# Arduino EMG 'Telekinesis' Prototype

A rapid proof-of-concept hardware prototype that reads electrical signals from arm muscles (Electromyography / EMG) and uses them to activate an electromagnet—letting you pick up or move metal objects just by flexing.

## How It Works
1. **Signal Capture:** Surface electrodes on the forearm pick up tiny electrical spikes when muscles contract.
2. **Amplification:** An EMG sensor module (powered by a dual ±9V battery rail) amplifies and filters the raw muscle signal.
3. **Processing:** An Arduino Uno reads the analog signal, checks if it crosses a flexion threshold, and switches a digital output pin.
4. **Actuation:** When flexed, the Arduino triggers an electromagnet module to grab small metallic objects.

## Hardware Used
* Arduino Uno
* Analog EMG Muscle Sensor Module + Surface Electrodes
* 2x 9V Batteries (for dual power supply)
* 5V Electromagnet Module
* Jumper wires & breadboard

## Build Notes & Process
* **My Role:** Hardware wiring, power rail setup, threshold calibration, and physical testing.
* **Code:** C++ sketch written with AI assistance and tuned for my specific muscle baseline readings.

## Future Improvements (v2)
* Move off taped breadboard connections onto a soldered perfboard.
* Build a wearable 3D-printed wrist/forearm cuff to house the sensor and magnet.
* Add a smoothing filter in code so the magnet doesn't flicker on weak muscle twitches.
