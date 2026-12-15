# Development roadmap

## Current phase: preserve and verify

Consolidate source history and experimental evidence. Hardware experiments are paused while the development record is reconciled. No schedule or completion date is promised.

## Near-term research questions

- Novatek: identify documented diagnostic interfaces, verify electrical characteristics, and investigate whether the existing graphics subsystem can display custom telemetry without sacrificing camera operation.
- Infrared: identify the original illumination circuit and supported control interface before attempting independent control.
- Roborock: investigate read-only sensor interfaces, local communications and reliable wheel identification. Restore safe hardware conditions before considering powered tests.
- ESP32: develop hardware-independent control tests and evaluate suitable motor drivers and fail-safe mechanisms before physical actuation.
- Command center: unify telemetry, device discovery, camera input and controller status, with clear connection and failure indicators.
- PS4 Slim: investigate practical Linux/homebrew compute capabilities and benchmark local inference before assigning it a primary computing role.

## Longer-term objectives

Build a purpose-designed mobile body with smooth driving, useful salvaged sensors and camera modules, a stationary command center and local AI capabilities. Add autonomy only after reliable manual control, independent stop mechanisms and sensor validation.

## Community input

Useful contributions include documented component interfaces, repeatable test methods, experience with low-cost embedded control, and realistic compute benchmarks. Please label speculation and distinguish simulation from physical measurements. Avoid instructions that bypass safety checks or expose account credentials.
