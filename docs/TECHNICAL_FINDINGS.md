# Technical findings

Snapshot: 2026-12-13. Results are from project test records and reported hardware observations, not independent reproduction by another laboratory.

## Roborock Q7 L5 (B01)

Authenticated diagnostics returned status, maintenance information, settings, navigation and map metadata. Three live-map listener tests reported 21 distinct positions/images at approximately ten-second intervals. Source age was not established. Later packet audits identified protocol 102 path-related fields and protocol 301 complete maps, but the path encoding remains unresolved. A subsequent V8.2 hardware capture decoded eight protocol 102 packets and six map frames without finding path fields.

The original locate announcement was observed. Arbitrary speech, raw LiDAR, cliff and bumper interfaces and independent motor control are not established. Donor-board physical testing is paused; motor control remains disabled. Preliminary resistance and continuity observations do not constitute a verified wheel pinout.

## Novatek digital night vision

Board marking: R2-N72-MAIN-V1.3. Processor: NT96675MBG. Flash marking: XT25F32F (4 MB). Boot output identifies eCos and GC2053-related sensor parameters. The camera operated as a USB PC camera at 1080p30; automatic low-light behavior was observed.

Readable UART output was obtained at 115200 baud from a single board contact. Captures reported 7421 bytes without SD, 2497 with SD, and 309 during a button test. Two separate attempts on another contact yielded no bytes. That negative result does not identify the contact.

Selected non-personal boot output:
```text
disp = 360/640@30
gDispDataPort[0][]    = 2/0
ERR:idec_setOsdWinAttrEx() Vertical Scaling down ratio over 2!  window height(640), buffer height(240)
```

This suggests an existing on-screen-display subsystem worth investigating, not an established custom graphics interface.

The ESP32 UART loopback and software command gate were tested successfully. A 3.3 V idle output was measured while disconnected from the target. No byte has been sent to the Novatek in the V5 experiment. Candidate input function and tolerance remain unknown. Physical testing is paused until stable connections and electrical compatibility are established. No firmware dump or modification has been completed.

## ESP32 / Xbox simulation

The physical ESP32 received commands for simulated left and right targets. Controller tests reported directional and diagonal mixing, a stop command, disarming on controller disconnect and roughly 22–43 ms latency. The archived simulation state machine uses a 500 ms command timeout and zeros targets on connection loss or invalid commands. It does not actuate motors, and its software checks alone are not a hardware safety system.

## Command center

Offline V4.5 validation reported successful calculator restrictions, watchdog and drive-logic checks, syntax checks, and simulated Chromium dashboard interactions. Mock fetch and in-memory HTML were used for browser tests. The Windows installer, real microphone and speech functions, USB discovery, PS4 API, SDK and tunnel still required on-device validation in that test report.

## PS4 and display experiments

The PS4 Slim is a proposed stationary AI compute host. Experimental bridges, dashboards and worker programs exist. Full local deployment, sustained inference throughput and simultaneous workload performance have not been established.

## Evidence policy

We distinguish verified observations, failed tests, blocked experiments and untested hypotheses. This public summary omits raw private diagnostic material and is not a step-by-step electrical modification guide.
