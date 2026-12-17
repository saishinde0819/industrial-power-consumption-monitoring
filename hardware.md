# Hardware architecture

## Functional blocks
1. Voltage sensing front-end
2. Current sensing front-end
3. ESP32 data acquisition and calculations
4. Serial output / optional Wi-Fi or dashboard layer
5. Regulated isolated low-voltage supply

## Example signal mapping
| Signal | ESP32 pin | Notes |
|---|---|---|
| Conditioned voltage signal | GPIO34 / ADC1 | Must be isolated and within ADC limits |
| Conditioned current signal | GPIO35 / ADC1 | Must be isolated and within ADC limits |
| Ground/reference | GND | Only on the safe, isolated low-voltage side |

The exact transducer, pin mapping, voltage range and current range must be set from the actual hardware design. Do not treat this example as a wiring instruction for mains voltage.
