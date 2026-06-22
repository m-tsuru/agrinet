# agrinet

田んぼの環境データをLoRaWANで収集する実証実験

## Sensors

- BME280
- BH1750
- DS18B20
- Soil Moisture
- TDS

## Directory Structure

| ディレクトリ           | 内容             |
| ---------------------- | ---------------- |
| `lib/Sensors/`         | センサライブラリ |
| `src/tests/sensor.cpp` | センサ動作確認   |
| `src/tests/node_a.cpp` | 省電力子機テスト |

## Hardware

- Wio-E5 Dev Board
