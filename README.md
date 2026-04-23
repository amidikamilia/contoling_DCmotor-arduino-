 DC Motor Controller with Potentiometer (Arduino) :

This project is a simple DC motor control system using Arduino.
The idea is to control both the **speed and direction** of the motor using a single potentiometer, with the help of an L293D motor driver.

I built this to better understand how PWM works and how to control motors in embedded systems.



 What it does :

* Controls the **speed** of a DC motor using a potentiometer
* Allows **bidirectional rotation** (forward / reverse)
* Includes a **dead zone** in the middle to stop the motor بسهولة
* Uses **PWM (Pulse Width Modulation)** for smooth speed control

 Hardware used:

* Arduino (Uno, Nano, etc.)
* DC motor
* L293D motor driver
* Potentiometer (10kΩ recommended)
* Jumper wires
* External power supply (for better motor performance)

 Pin connections :

* L293D EN1,2 → D9 (PWM)
* L293D IN1 → D7
* L293D IN2 → D8
* Potentiometer → A0



 How to run it :

1. Download or clone the project:

bash : git clone https://github.com/YOUR_USERNAME/DC-Motor-Controller.git


2. Open the `.ino` file in Arduino IDE

3. Connect all components as shown above

4. Select your board and port

5. Upload the code

 How it works :

* When the potentiometer is in the **center**, the motor stops (dead zone)
* Turning it to one side → motor rotates in one direction
* Turning it to the other side → motor rotates in the opposite direction
* The more you turn → the faster it goes

You can also see the values (potentiometer + PWM) in the Serial Monitor.

 Why I made this :

This project helped me understand:

* PWM control
* Motor drivers (L293D)
* Analog input processing
* Basic control logic

It’s a small but important step before building bigger systems like robots or automation projects.

 Notes :

* If the motor is weak, use an external power supply
* You can improve this by adding:

  * LCD display 📟
  * Buttons for mode selection
  * Speed feedback (encoder)

 Contribution:

If you have ideas or improvements, feel free to open an issue or PR.

License :

MIT License — free to use and modify.
