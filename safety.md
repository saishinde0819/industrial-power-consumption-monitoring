# Electrical safety

- Never connect mains or industrial AC directly to an ESP32, breadboard, ACS712 hobby board, or unisolated voltage divider.
- Use certified metering equipment and appropriately rated isolated transducers/front-ends.
- Ensure voltage, current, transient, creepage, clearance, fuse and enclosure ratings are suitable for the installation category.
- Mains-side installation must be designed and performed by a qualified person.
- Keep the ESP32 on the isolated low-voltage side.
- Begin development using isolated, current-limited low-voltage signals.
- Disconnect all sources before changing wiring.
- This repository is not a certified industrial meter and must not be used for billing, protection, or safety decisions.
