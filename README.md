# SKYNET Robotics & AI Development

**A home-built robotics research project exploring how far salvaged consumer electronics can be pushed before buying purpose-built hardware.**

The aim is one custom mobile robot with an independent stationary AI command center, using a Roborock vacuum as a donor, an ESP32 for embedded control, a PlayStation 4 Slim as a candidate local AI host, an Xbox controller for manual driving, and repurposed cameras and displays. The name is a science-fiction joke, not a description of the project's intended behavior.

## Development snapshot — December 13, 2026

| Subsystem | Demonstrated so far | Still under investigation |
|---|---|---|
| Roborock Q7 L5 (B01) | Authenticated cloud diagnostics, status and maintenance data, map metadata and live map exports | Local interfaces, raw LiDAR, wheel pinout and independent control |
| Digital night vision | USB camera output at 1080p30, automatic low-light/IR behavior, readable Novatek boot diagnostics over UART | Bidirectional UART, custom LCD graphics, independent IR control |
| ESP32 and Xbox controller | Physical ESP32 communication with a simulated differential-drive controller; stop, timeout and disconnect handling | Real motor drivers, physical movement and sensor interlocks |
| Command center | Dashboard and Python bridge developed; offline regression and mocked browser checks passed | Full live integration and on-device validation |
| PS4 Slim / Garlic AI | Candidate architecture and experimental integration work | Sustained local model performance and complete deployment |
| Fire TV | Experimental dashboard and worker software | Reliable production deployment |

This is an early-stage engineering project, not a finished autonomous robot. A simulation pass is not a physical motor test. A readable UART log is not proof of command execution.

## Intended architecture

```mermaid
flowchart TD
    A[Stationary command center / laptop or candidate PS4 host]
    B[ESP32 embedded controller]
    C[Xbox manual controller]
    D[Salvaged wheel and sensor hardware]
    E[Original night-vision imaging processor]
    F[Fire TV dashboard]
    C --> A
    A --> B
    B -. future integration .-> D
    E -. planned video integration .-> A
    A -. planned display integration .-> F
```

The diagram describes the target architecture, not a claim that every link already works.

## Explore the project

- [Technical findings and limitations](docs/TECHNICAL_FINDINGS.md)
- [Development roadmap and open research questions](docs/ROADMAP.md)
- [ESP32 simulation-only drive state machine](examples/SimDrive.h)

## Feedback welcome

Embedded systems, robotics, reverse engineering, computer vision and local AI experience are especially welcome. If you have worked with Novatek imaging processors, Roborock donor hardware, PS4 Linux/homebrew or practical safety interlocks, please share relevant documentation or lessons learned through GitHub Issues.

This public repository is a curated view of the development project. Selected source and technical findings are shared here; raw private logs, credentials, personal conversations and unreviewed historical files are not published. The project is source-visible, not open-source licensed. Copyright-protected project materials are reserved; commercial licensing inquiries are welcome. See [LICENSE](LICENSE) for details.
