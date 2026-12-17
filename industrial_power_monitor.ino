#include "config.h"

double accumulatedEnergyWh = 0.0;
unsigned long previousMillis = 0;

float readAdcVolts(uint8_t pin) {
  uint32_t raw = analogRead(pin);
  return (raw / ADC_MAX_COUNT) * ADC_REFERENCE_V;
}

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  previousMillis = millis();
  Serial.println("timestamp_ms,voltage_rms_v,current_rms_a,real_power_w,energy_wh");
  Serial.println("# Example ADC scaffold only; calibrate and validate sensor front-end.");
}

void loop() {
  const unsigned long now = millis();
  const unsigned long elapsed = now - previousMillis;
  if (elapsed < SAMPLE_INTERVAL_MS) return;
  previousMillis = now;

  // Illustrative DC/slow-signal scaling only. For AC RMS and real power,
  // acquire many synchronized voltage/current samples over complete cycles,
  // remove offsets, and calculate RMS and mean instantaneous power.
  float voltage = (readAdcVolts(VOLTAGE_ADC_PIN) - VOLTAGE_OFFSET_V)
                  * VOLTAGE_SENSOR_SCALE;
  float current = (readAdcVolts(CURRENT_ADC_PIN) - CURRENT_OFFSET_V)
                  * CURRENT_SENSOR_SCALE;

  if (voltage < 0) voltage = 0;
  if (current < 0) current = 0;

  float power = voltage * current;
  accumulatedEnergyWh += power * (elapsed / 3600000.0f);

  Serial.print(now);
  Serial.print(",");
  Serial.print(voltage, 3);
  Serial.print(",");
  Serial.print(current, 3);
  Serial.print(",");
  Serial.print(power, 3);
  Serial.print(",");
  Serial.println(accumulatedEnergyWh, 4);
}
