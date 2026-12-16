# Embedded Bare-Metal C (8051 & ARM7 LPC2148)

Bare-metal embedded C firmware, modular peripheral drivers, and hardware simulations for the **Intel 8051** and **NXP LPC2148 (ARM7TDMI)** microcontrollers.

All projects are written directly against hardware registers without vendor HALs, structured cleanly into `app/`, `src/`, `include/`, and `wsp/` (Keil µVision) directories.

---

## Repository Structure

```text
.
├── 8051/
│   ├── -- delay driver/       # Reusable software delay driver
│   ├── -- global/             # Bit-manipulation macros (Set_Bit, Clr_Bit, BIT0..BIT7)
│   ├── -- robot driver/       # Differential-drive dual-motor driver (Forward/Backward/Left/Right/Stop)
│   ├── 1. LED ON/             # Basic GPIO output via sbit
│   ├── 2. LED BLINK/          # Timed LED toggle loop
│   ├── 3. LED SWITCH/         # Active-low switch input polling
│   ├── 4. LED PATTERN/        # Bit-shifted 8-LED running pattern on Port 2
│   ├── 5. LED PUSH BUTTON/    # Software-debounced latching push-button toggle
│   ├── 6. DELAY DRIVER/       # Modular delay driver integration
│   ├── 7. LED_BLINK_NO_SBIT/  # Register-level GPIO bitmasking without sbit
│   ├── 8. DC MOTOR/           # Bidirectional H-bridge DC motor control
│   ├── 9. LIGHT AND FAN/      # Multi-switch stateful peripheral control
│   └── 10. ROBOT/             # 4-switch differential-drive robot controller
│
└── ARM and RTOS/
    └── 1. GPIO_LEDON/         # LPC2148 bare-metal GPIO bring-up, 60 MHz PLL0 init, & Proteus schematic
```

---

## Key Concepts Covered

- **Register-Level Bare-Metal C:** Direct SFR/GPIO port manipulation using custom bitwise macros (`Set_Bit`, `Clr_Bit`, `Is_Bit_Set`, `Is_Bit_Clr`) without external HAL dependencies.
- **Modular Driver Architecture:** Separation of application logic (`app/`), reusable driver implementations (`src/`), and hardware headers (`include/`).
- **8051 Peripherals & Control:** Active-low input polling, software switch debouncing, bit-shifted port patterns, H-bridge DC motor direction control, and differential-drive motor abstraction.
- **ARM7 (LPC2148) Bring-Up:** Pin Connect Block (`PINSEL0`) GPIO multiplexing, `IO0DIR`/`IO0SET`/`IO0CLR` register control, peripheral power gating (`PCONP`), 60 MHz `PLL0` clock configuration, and Proteus circuit simulation.

---

## Toolchain

- **IDE / Compilers:** Keil µVision (C51 for 8051, ARMCC for LPC2148)
- **Simulation:** Proteus Design Suite (`.pdsprj`)
- **Language:** C (Bare-Metal)

---

## Planned / In Progress

- **8051:** 16x2 LCD driver, Hardware Timers, External & Timer Interrupts (ISRs), UART serial communication
- **ARM7 (LPC2148) & RTOS:** Timers, VIC Interrupts, UART/SPI/I2C drivers, and RTOS multitasking (tasks, semaphores, queues)
