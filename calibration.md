# Calibration procedure

1. Identify the exact voltage and current sensor model and its output range.
2. Confirm galvanic isolation and the safe-side output limits.
3. Apply known isolated low-voltage test signals.
4. Compare voltage and current against trusted reference instruments.
5. Determine sensor offsets and scale factors across the intended range.
6. For AC, validate RMS, real power, energy and phase response using a suitable reference meter.
7. Record calibration date, equipment, range, load, uncertainty and measured error.
8. Update `config.h` only after the calibration data is reviewed.

Do not use the example constants as real calibration values.
