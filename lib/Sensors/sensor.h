#ifndef AGRINET_SENSOR_H
#define AGRINET_SENSOR_H

#include <vector>
#include <Arduino.h>

class Sensor {
public:
    struct V_BME280 {
        bool success;
        float temperature;
        float humidity;
        float pressure;
    };

    struct V_BH1750 {
        bool success;
        float brightness;
    };
    struct V_DS18B20 {
        bool success;
        float temperature;
    };

    struct V_Soil {
        bool success;
        int raw_soil;
        float soil_moisture_percent;
    };

    struct V_TDS {
        bool success;
        int raw_tds;
    };

    struct V_Battery {
        bool success;
        float voltage_battery;
    };

    // I2Cバス上の全デバイスのアドレスをスキャンして返す関数
    static std::vector<uint8_t> getAllI2CDevice();

    // BME280 (温湿度・気圧センサー)
    static V_BME280 getBME280Value(byte address);

    // BH1750 (照度センサー)
    static V_BH1750 getBH1750Value(byte address);

    // DS18B20 (温度センサー)
    static V_DS18B20 getDS18B20Value(uint8_t pin);

    // 12bitコンバータ実装時のために計算をする関数に変更
    static V_Soil calcSoilMoisture(int raw_adc, float cal_dry, float cal_wet);

    // TDSセンサーの生値を返す関数
    static V_TDS getTDSValue(int raw_adc);

    // 電圧計算関数（ADCの生値を電圧に変換）
    static V_Battery calcBatteryVoltage(int raw_adc, float ref_voltage, float divider_ratio, float AnalogMaxValue);

};

#endif //AGRINET_SENSOR_H
