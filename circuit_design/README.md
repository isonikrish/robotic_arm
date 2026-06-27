# 4DOF Robotic Arm Circuit Design

This document explains the basic circuit used to control a simple 4DOF robotic arm using Arduino Uno and 4 servo motors.

The circuit was first tested in Tinkercad before building the real hardware.

---

## 1. Project Goal

The goal of this circuit is to control 4 servo motors for a simple robotic arm.

Each servo controls one movement:

| Servo   | Arduino Pin | Robot Part         |
| ------- | ----------: | ------------------ |
| Servo 1 |         D13 | Base rotation      |
| Servo 2 |         D12 | Shoulder movement  |
| Servo 3 |         D11 | Elbow movement     |
| Servo 4 |         D10 | Gripper open/close |

---

## 2. Components Used

| Component                | Quantity | Purpose                         |
| ------------------------ | -------: | ------------------------------- |
| Arduino Uno              |        1 | Sends control signals to servos |
| Servo motors             |        4 | Move the robotic arm joints     |
| 840-pin breadboard       |        1 | Distributes power and ground    |
| External 5V power supply |        1 | Powers the servo motors         |
| Slide switch             |        1 | Turns servo power ON/OFF        |
| 1000µF capacitor         |        1 | Helps stabilize servo power     |
| Jumper wires             |     Many | Used for connections            |

---

## 3. Why External Power Is Used

Servo motors need more power than the Arduino can safely provide.

So we use:

```text
Arduino USB      → powers Arduino
External 5V      → powers servo motors
Arduino pins     → send control signals only
```

Important rule:

```text
Do not power 4 servos from Arduino 5V pin.
```

---

## 4. Breadboard Use

The breadboard is used like a power extension board.

It has two main power lines:

```text
+ rail = positive power line
- rail = ground line
```

The power supply connects to the breadboard, and the breadboard shares power with all 4 servos.

---

## 5. Main Circuit Connections

### Power Supply Connections

```text
Power supply + → slide switch → breadboard + rail
Power supply - → breadboard - rail
```

### Arduino Ground Connection

```text
Arduino GND → breadboard - rail
```

This is called common ground.

It is needed because Arduino sends signals, but the servos use external power.

---

## 6. Servo Connections

Each servo has 3 wires:

| Servo Wire         | Connect To         |
| ------------------ | ------------------ |
| Red wire           | Breadboard + rail  |
| Brown/Black wire   | Breadboard - rail  |
| Orange/Yellow wire | Arduino signal pin |

Servo signal pins:

```text
Servo 1 signal → Arduino D13
Servo 2 signal → Arduino D12
Servo 3 signal → Arduino D11
Servo 4 signal → Arduino D10
```

All servo red wires go to the same breadboard + rail.

All servo brown/black wires go to the same breadboard - rail.

---

## 7. Switch Explanation

The slide switch is placed between the power supply positive side and the breadboard positive rail.

```text
Power supply + → switch → breadboard + rail
```

When switch is ON:

```text
Power reaches the servos.
Servos can move.
```

When switch is OFF:

```text
Power does not reach the servos.
Servos stop getting power.
```

The switch controls only the servo power, not the Arduino signal wires.

---

## 8. Capacitor Explanation

A capacitor is added between the breadboard + rail and - rail.

```text
Capacitor + leg → breadboard + rail
Capacitor - leg → breadboard - rail
```

Use:

```text
1000µF, 10V or higher
```

Why it is used:

```text
When servos suddenly move, power can drop for a short moment.
The capacitor helps support the power during that moment.
```

It is not the main power source. It only helps make power more stable.

---

## 9. Full Power Flow

When the switch is ON, power flows like this:

```text
Power supply +
→ switch
→ breadboard + rail
→ servo red wire
→ servo motor
→ servo brown/black wire
→ breadboard - rail
→ power supply -
```

This same power flow happens for all 4 servos.

Power is not going from one servo to another servo.

Each servo gets power separately from the breadboard rails.

---

## 10. Circuit Image

Add the Tinkercad circuit screenshot here:

```markdown
![Tinkercad Circuit](images/tinkercad-circuit.png)
```

---

## 11. Test Code

This code tests all 4 servos.

```cpp
#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

void setup() {
  servo1.attach(13);
  servo2.attach(12);
  servo3.attach(11);
  servo4.attach(10);

  servo1.write(90);
  servo2.write(90);
  servo3.write(90);
  servo4.write(90);

  delay(1000);
}

void loop() {
  servo1.write(0);
  servo2.write(0);
  servo3.write(0);
  servo4.write(0);
  delay(1000);

  servo1.write(90);
  servo2.write(90);
  servo3.write(90);
  servo4.write(90);
  delay(1000);

  servo1.write(180);
  servo2.write(180);
  servo3.write(180);
  servo4.write(180);
  delay(1000);

  servo1.write(90);
  servo2.write(90);
  servo3.write(90);
  servo4.write(90);
  delay(1000);
}
```

---

## 12. What We Tested

We tested:

```text
Arduino can control 4 servos.
All servos can move together.
Each servo gets power from external power supply.
Breadboard can distribute power and ground.
Common ground is working.
Switch can control servo power.
Capacitor can be added for power stability.
```

---

## 13. Important Safety Notes

Before powering the real circuit:

```text
Check power supply voltage is 5V.
Do not connect 9V or 12V directly to small servos.
Do not power 4 servos from Arduino 5V pin.
Connect Arduino GND to power supply negative.
Check capacitor + and - before connecting.
Keep fingers away from moving servo arms.
```

---

## 14. Final Circuit Summary

```text
Arduino D13 → Servo 1 signal
Arduino D12 → Servo 2 signal
Arduino D11 → Servo 3 signal
Arduino D10 → Servo 4 signal

External 5V + → switch → breadboard + rail
External 5V - → breadboard - rail

All servo red wires → breadboard + rail
All servo brown/black wires → breadboard - rail

Arduino GND → breadboard - rail

Capacitor + → breadboard + rail
Capacitor - → breadboard - rail
```

---

## 15. Simple Understanding

```text
Arduino = brain
Power supply = energy source
Breadboard = power divider
Servo motors = muscles
Switch = power ON/OFF control
Capacitor = power stability helper
```

This completes the basic circuit design for the 4DOF robotic arm.
