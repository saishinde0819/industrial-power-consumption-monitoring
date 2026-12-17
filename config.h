#pragma once

// Example ESP32 ADC pins. Confirm availability on your exact ESP32 board.
#define VOLTAGE_ADC_PIN 34
#define CURRENT_ADC_PIN 35

// Example ADC configuration; calibrate against your board and front-end.
const float ADC_REFERENCE_V = 3.3f;
const float ADC_MAX_COUNT = 4095.0f;
const unsigned long SAMPLE_INTERVAL_MS = 1000;

// Replace these with calibration values for your exact isolated sensor front-end.
// These example values do not represent a verified voltage/current transducer.
const float VOLTAGE_SENSOR_SCALE = 1.0f;
const float CURRENT_SENSOR_SCALE = 1.0f;

// For AC measurement, determine and subtract the sensor's zero-current/zero-voltage
// offset using calibration. Example midpoint values are not universally valid.
const float VOLTAGE_OFFSET_V = 1.65f;
const float CURRENT_OFFSET_V = 1.65f;
