# Embedded Learning

My path from C fundamentals to embedded firmware development.

I'm a telecom engineer with 10+ years in RF systems and multilayer PCB design, now learning embedded programming to understand the full hardware–firmware picture of IoT products.

## Current stage: C fundamentals

Working through every example and programming project in **K. N. King, *C Programming: A Modern Approach*, 2nd Edition**.

| Chapter | Topic | Status |
| --- | --- | --- |
| 2 | C Fundamentals | ✅ Done |
| 3 | Formatted Input/Output | ✅ Done |
| 4 | Expressions | ⏳ Next  |
| 5 | Selection Statements | |
| 6 | Loops | |
| 7 | Basic Types | |
| 8 | Arrays | |
| 9 | Functions | |

## Toolchain

- **Compiler:** GCC 16.2 (MSYS2 UCRT64)
- **Debugger:** GDB 18.1
- **Editor:** Visual Studio Code
- **Version control:** Git

## Build and run

Each program is a single `.c` file. From the chapter's folder:

```
gcc -Wall -Wextra -g ProgProject01.c -o ProgProject01.exe
./ProgProject01.exe
```

All programs compile with no warnings under `-Wall -Wextra`.

## Repository layout

```
Chap2Examples/   Chapter 2 book examples and programming projects 1–8
Chap3Examples/   Chapter 3 book examples, exercises 1–6 and programming projects 1–6
```

## Roadmap

1. C fundamentals (K. N. King)
2. Bare-metal ARM Cortex-M (STM32): registers, startup code, clocks
3. Peripherals: GPIO, timers, interrupts, ADC, DMA
4. Communication protocols: UART, SPI, I2C, CAN
5. FreeRTOS
6. IoT firmware on ESP32: Wi-Fi, MQTT, low power