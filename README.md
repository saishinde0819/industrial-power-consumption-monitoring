# Firmware notes

The included sketch is a basic acquisition and energy-accumulation scaffold. It is not a complete AC power-quality or industrial metering implementation.

For accurate AC measurements, use a suitable metering IC/module or implement synchronized waveform sampling with:
- correct isolated voltage and current transducers,
- sensor phase calibration,
- offset removal,
- RMS voltage and current over integer cycles,
- real power as the average of instantaneous v(t) × i(t),
- frequency and power-factor calculations where required.

Update all scale factors from calibration measurements. The ESP32 ADC is not a precision metrology input.
