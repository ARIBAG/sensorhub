# SensorHub

Firmware for an environmental-monitoring board, written in C11, that grows into a Linux daemon reading a real sensor.

> **Status: work in progress (2027).** The project is built milestone by milestone; the table below shows what's done.

## What it is
**Phase 1 · Firmware.** A temperature sensor on a 12-bit ADC, status LEDs on a GPIO port, a radio sending 32-bit frames with a CRC-8, and a text console. The hardware is simulated so it runs on a PC, but the code is written like real firmware: fixed-size buffers, integer math, memory-mapped registers, no hidden allocations.

**Phase 2 · Linux daemon.** The same codebase becomes `sensorhubd`: a single-threaded, event-driven service (epoll, timerfd, signalfd) that samples a sensor through the Linux IIO interface and serves any number of clients over a Unix socket, under systemd. On a Raspberry Pi, it reads a BME280 sensor through a kernel driver I'm writing alongside it.

## Milestones
| # | Milestone | Status |
|---|---|---|
| M1 | Sensor math: ADC → millivolts → temperature | ☐ |
| M2 | Sample statistics | ☐ |
| M3 | Ring buffer | ☐ |
| M4 | Command parser | ☐ |
| M5 | Macros and logging | ☐ |
| M6 | Build system (Makefile) | ☐ |
| M7 | Sensor registry and command table | ☐ |
| M8 | Dynamic memory | ☐ |
| M9 | GPIO driver on memory-mapped registers, CRC-8 radio frames | ☐ |
| M10 | Persistence: CSV and binary formats | ☐ |
| M11 | Integration: the SensorHub shell | ☐ |
| M12 | Event loop: epoll, timerfd, signalfd | ☐ |
| M13 | Unix socket server: many clients, one thread | ☐ |
| M14 | Real sensors through Linux IIO | ☐ |
| M15 | sensorhubd: the Linux daemon and its systemd unit | ☐ |

## Build and run
```bash
make                 # builds ./sensorhub (needs gcc and make)
./sensorhub          # the console: try "push 235", "stats", "temp 931", "led 5 on", "quit"
./sensorhub --daemon --help
```

## Quality
Every module is unit-tested and built with `-Wall -Wextra` plus AddressSanitizer and UndefinedBehaviorSanitizer. CI, coverage, static analysis and a Debian package come with v1.0.

## License
[MIT](LICENSE)
