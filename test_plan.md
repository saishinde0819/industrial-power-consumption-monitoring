# Test plan

| Test | Procedure | Expected evidence |
|---|---|---|
| Firmware build | Compile for the selected ESP32 board | Build log |
| ADC input range | Apply safe isolated low-voltage signal | ADC values stay within range |
| Voltage calibration | Compare with reference meter | Error table |
| Current calibration | Compare with reference current measurement | Error table |
| Power calculation | Apply known resistive low-voltage load | Calculated power comparison |
| Energy accumulation | Run a known load for a measured duration | Wh comparison |
| Fault handling | Disconnect sensor / apply out-of-range safe signal | Defined fault response |

Only mark tests as passed after physically performing them.
