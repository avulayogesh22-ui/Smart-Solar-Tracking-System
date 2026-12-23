# Smart Solar Tracking System

Two light sensors guide a servo toward brighter light. The panel holds its angle when both readings balance.

**Documented design** · Arduino · LDR · Servo · ADC concept

![Smart Solar Tracking System concept](docs/concept.webp)

*Concept illustration for the engineering portfolio.*

## How it works

1. Sense relative brightness on two LDRs.
2. Compare sensor readings and command panel angle.
3. Stop or hold when light is balanced.

The design uses threshold-driven end positions. Continuous tracking and energy gains have not been measured.

## Run the C example

[solar.c](src/solar.c) isolates the decision logic so you can test it without a board. This educational example runs on a computer and does not include hardware drivers or the original board firmware.

```sh
gcc -std=c11 -DTEST src/solar.c -o check
./check
```

The program exits silently when all assertions pass. Hardware behavior requires separate validation.

## Next iteration

Implement proportional dual-axis control, calibrate sensors and measure energy against a fixed reference panel.

[View the project on my portfolio](https://avula-yogesh.dearpause16.chatgpt.site/projects/solar) · Avula Yogesh
