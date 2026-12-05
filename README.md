# Inductance-Meter-Custom-Hardware (Transient Response Method)
Development and modification of an inductance measurement instrument, including schematic redesign, custom PCB layout, fabrication, and experimental testing.

A custom DIY inductance meter built using a CNC-milled PCB, designed to measure inductance directly via transient current pulses and oscilloscope waveform analysis, inspired by classic discrete measurement techniques.

---

## 🛠️ Inspirations & References

This project is built upon foundational concepts and schematics adapted from classic discrete designs. The hardware merges elements from both sources, customized and optimized with original modifications:
* **[Ludens.cl - Power inductor tester](https://ludens.cl/Electron/lmeter/lmeter.html)** 
* **[Hyperspace Pirate - Inductor Tester YouTube Build](https://www.youtube.com/watch?v=IRRF1FadkFw)**

---

## ⚡ Principle of Operation ($V = L \frac{di}{dt}$)

Unlike resonant LC tank meters that calculate inductance based on ringing frequency, this device operates on the fundamental voltage-current relationship of an inductor:

$$V(t) = L \frac{di}{dt}$$

1. **Current Pulse Generation:** The circuit applies a controlled, short-duration current transient through the test inductor.
2. **Waveform Capture:** An oscilloscope captures the resulting voltage and current waveforms across the inductor.
3. **Calculation:** Using the supplied voltage and the rate of change of current ($\frac{di}{dt}$), the inductance ($L$) is derived directly from the transient response curve.

---

## 📸 Process & Hardware Gallery

### 1. Measurement in Progress
<a href="docs/test/test_in_action.jpg" target="_blank">
  <img src="images/test/test_in_action.jpg" alt="Live measurement in progress on the bench" width="300px" />
</a>

### 2. Device Under Test (DUT)
<a href="docs/test/inductor_test.jpg" alt="Sample inductor used for testing">
  <img src="images/test/inductor_test.jpg" alt="Sample inductor used for testing" width="300px" />
</a>

### 3. Oscilloscope Waveform Capture
<a href="docs/waves/wave_2.jpg" target="_blank">
  <img src="images/waves/wave_2.jpg" alt="Transient voltage and current waveform capture" width="300px" />
</a>

### 4. Schematic description (you need to use the serial from the arduino to control discharge time, always start with very short t_on e.g. 5(us))
<a href="images/instructions/schematicv3.png" target="_blank">
  <img src="images/instructions/schematicv3.png" alt="Here is how i implemented my setup" width="1000px" />
</a>

---


## 📂 Repository Structure

```text
├── images/           # Photos of CNC milling, assembled PCB, and oscilloscope waveforms 
├── kicad/            # KiCad project files
└── firmware/         # MCU code for reading
