# OLED System 2

STM32 OLED menu system project for learning ADC display, voltage calculation, PWM LED control, key menu switching, watchdog refresh, and UART PWM tuning.

## Features

- OLED home page and multiple menu pages
- ADC raw value display
- Voltage display
- PWM LED brightness control
- Potentiometer-controlled PWM mode
- Manual PWM setting through UART command
- Key scan and menu state machine
- Independent watchdog refresh

## UART Command

Send a command with newline:

```text
pwm 50
```

The value range is 0 to 100. After receiving the command, the system switches to manual PWM mode.

## Hardware

- STM32F103 series board
- 0.96 inch OLED display
- Potentiometer
- LED or PWM output load
- Buttons
- USB serial adapter or Bluetooth serial module

## Development Environment

- STM32CubeMX
- CLion
- STM32 HAL
- CMake

## Status

Menu interaction version with UART PWM tuning page.
