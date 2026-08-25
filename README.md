# 🤖 Obstacle Avoiding Robot

<p align="center">
  <b>Detect • Decide • Navigate • Automate</b>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Arduino-Embedded-00979D?style=for-the-badge&logo=arduino" alt="Arduino">
  <img src="https://img.shields.io/badge/Robotics-Autonomous-orange?style=for-the-badge" alt="Robotics">
  <img src="https://img.shields.io/badge/Sensors-Obstacle%20Detection-red?style=for-the-badge" alt="Sensors">
  <img src="https://img.shields.io/badge/Embedded-Systems-blue?style=for-the-badge" alt="Embedded Systems">
</p>

<p align="center">
  <b>An autonomous robotic vehicle designed to detect obstacles and navigate around them using sensor-based control.</b>
</p>

<p align="center">
  <a href="#-overview">Overview</a> •
  <a href="#-features">Features</a> •
  <a href="#-how-it-works">How It Works</a> •
  <a href="#-setup">Setup</a> •
  <a href="#-future-improvements">Future</a>
</p>

---

## 📌 Overview

The **Obstacle Avoiding Robot** is an embedded robotics project that combines sensors, a microcontroller, motor control, and programmed decision-making to create an autonomous mobile robot.

The robot continuously monitors the area in front of it for obstacles. When an obstacle is detected, the controller processes the sensor information and changes the motor movement to avoid a collision.

The project demonstrates practical integration of **sensors, microcontrollers, embedded programming, motor control, and autonomous navigation**.

---

## 🎯 Project Highlights

| ⚡ Area         | 🧩 Implementation                        |
| -------------- | ---------------------------------------- |
| 🧠 Controller  | Microcontroller                          |
| 🚧 Detection   | Obstacle sensor input                    |
| ⚙️ Movement    | Motor-driver control                     |
| 🧠 Decision    | Programmed navigation logic              |
| 🎯 Application | Autonomous robotics                      |
| 🌐 Domain      | Robotics • Automation • Embedded Systems |

---

## ✨ Features

* 🚧 Automated obstacle detection
* 🧠 Microcontroller-based processing
* ⚡ Automated navigation response
* 🔎 Real-time distance monitoring
* 🚗 Autonomous movement
* ↩️ Direction changing to avoid obstacles
* 🔌 Hardware-software integration
* 🤖 Autonomous robotics concept
* 🚀 Expandable architecture

---

## 🧭 How It Works

The robot follows a continuous detect-and-decide workflow:

**🚧 Sensor → 🧠 Microcontroller → 🔍 Distance Check → ⚡ Decision → ⚙️ Motor Control → 🤖 Movement**

When an obstacle is detected within the programmed distance threshold, the controller evaluates the sensor reading and changes the motor commands so the robot can move away from the obstacle.

---

## 🏗️ System Architecture

```text
             🤖 ROBOT
                  │
                  ▼
          🚧 DISTANCE SENSOR
                  │
                  ▼
          ┌────────────────┐
          │ MICROCONTROLLER│
          └───────┬────────┘
                  │
                  ▼
          ┌────────────────┐
          │ DECISION LOGIC │
          └───────┬────────┘
                  │
                  ▼
          ┌────────────────┐
          │  MOTOR DRIVER  │
          └───────┬────────┘
                  │
                  ▼
          ┌────────────────┐
          │  ⚙️ DC MOTORS  │
          └───────┬────────┘
                  │
                  ▼
             🤖 MOVEMENT
```

---

## 🔄 Navigation Workflow

### 1️⃣ Sense

The sensor continuously measures the area in front of the robot.

### 2️⃣ Measure

The microcontroller receives the sensor reading and determines the distance to the detected object.

### 3️⃣ Decide

If the obstacle is outside the programmed threshold, the robot continues moving. If an obstacle is too close, an avoidance action is selected.

### 4️⃣ Avoid

The motor commands are changed to steer the robot away from the obstacle.

### 5️⃣ Continue

After avoiding the obstacle, the robot resumes monitoring its surroundings.

```text
🚧 Detect
   ↓
📏 Measure Distance
   ↓
🧠 Process Reading
   ↓
🔍 Check Threshold
   ↓
⚙️ Change Movement
```

---

## 🧰 Hardware Components

| Component          | Purpose                                        |
| ------------------ | ---------------------------------------------- |
| 🧠 Microcontroller | Processes sensor input and controls the system |
| 🚧 Distance Sensor | Detects obstacles in the robot's path          |
| ⚙️ Motor Driver    | Controls motor direction and operation         |
| 🚗 DC Motors       | Provides robot movement                        |
| 🛞 Robot Chassis   | Mechanical platform                            |
| 🔌 Jumper Wires    | Hardware connections                           |
| 🔋 Power Supply    | Powers the system                              |

> Add the exact sensor model and motor-driver model used by your project when documenting the final hardware configuration.

---

## 💻 Technologies

### Hardware

* Microcontroller
* Distance/obstacle sensor
* Motor driver
* DC motors
* Robot chassis
* Embedded electronics

### Software

* Embedded C/C++
* Arduino development environment
* Sensor-processing logic
* Autonomous navigation control

---

## 📁 Project Structure

```text
Obstacle-Avoiding-Robot/
│
├── 📄 README.md
│
├── 💻 source/
│   └── obstacle_avoiding_robot_code
│
├── 📁 images/
│   ├── robot.jpg
│   ├── circuit.jpg
│   └── project-setup.jpg
│
└── 📁 docs/
    └── circuit-diagram.png
```

> Modify the structure above to match your actual project files.

---

## 🚀 Setup

### 1️⃣ Clone the repository

```bash
git clone https://github.com/allen200776/Obstacle-Avoiding-Robot.git
```

### 2️⃣ Open the project

Open the project in your preferred development environment.

### 3️⃣ Configure the hardware

Connect the obstacle sensor, microcontroller, motor driver, motors, and power supply according to the circuit configuration used by the project.

### 4️⃣ Upload the embedded code

Open the appropriate source file in the Arduino IDE or development environment and upload it to the microcontroller.

### 5️⃣ Power the robot

Power the system using the appropriate supply for the connected hardware.

### 6️⃣ Test obstacle avoidance

Place an obstacle in front of the robot and verify that the sensor detects it and the programmed motor response changes the robot's direction.

---

## 📊 Navigation Monitoring

The robot continuously monitors its environment through the connected distance sensor.

The main control logic can be represented as:

```text
┌────────────────────────────────────────┐
│       🤖 OBSTACLE AVOIDANCE            │
├────────────────────────────────────────┤
│                                        │
│ 🚧 Obstacle detected?                  │
│                                        │
│       NO ───────► Move Forward         │
│                                        │
│       YES                              │
│        │                               │
│        ▼                               │
│   Change Direction                     │
│        │                               │
│        ▼                               │
│   Continue Navigation                  │
│                                        │
└────────────────────────────────────────┘
```

This simple feedback loop allows the robot to react to obstacles without continuous human control.

---

## 📸 Project Showcase

A good GitHub repository should include real images of the project.

### Recommended images

**1. 🤖 Complete Robot**

Show the completed robot and its main components.

**2. 🚧 Sensor Setup**

Show the distance sensor and its connection to the controller.

**3. 🔌 Circuit Setup**

Show the actual wiring and electronic components.

**4. ⚡ Working Demonstration**

Show the robot detecting an obstacle and changing direction.

Example:

```markdown
![Obstacle Avoiding Robot](images/robot.jpg)
```

---

## 🎥 Demo

Add a demonstration video here when available:

```text
🎬 Obstacle Avoiding Robot Demo — Coming Soon
```

The demo can show:

```text
Obstacle
    ↓
Distance Detection
    ↓
Decision Processing
    ↓
Motor Direction Change
    ↓
Obstacle Avoided
```

---

## 🛡️ Safety Considerations

For reliable robotic operation, additional safety and control features can be introduced through:

* 🛑 Emergency stop control
* 🔋 Battery monitoring
* ⚡ Motor protection
* 🚧 Multiple obstacle sensors
* 📏 Improved distance thresholds
* 🧭 Safer navigation logic

---

## 🔮 Future Improvements

The robot can be expanded into a more advanced autonomous robotics platform:

* 📷 Camera integration
* 🧭 Advanced autonomous navigation
* 📡 Wireless monitoring
* 🗺️ Path planning
* 🧠 AI-based object detection
* 🔋 Battery monitoring
* 📍 GPS integration
* 🌐 IoT connectivity
* 🚧 Multiple ultrasonic sensors
* 📊 Real-time telemetry

---

## 🧪 Possible Advanced Architecture

```text
                 🚧 Sensors
                    │
                    ▼
              🧠 Controller
                    │
                    ▼
             🔍 Navigation Logic
                    │
          ┌─────────┴─────────┐
          ▼                   ▼
     ⚙️ Motor Control    📷 Camera
          │                   │
          └─────────┬─────────┘
                    ▼
             🤖 Autonomous Robot
                    │
          ┌─────────┼─────────┐
          ▼         ▼         ▼
       🧭 Path    🚧 Avoid   📊 Telemetry
```

This architecture can turn the project into a more capable **autonomous robotics platform**.

---

## 📚 Learning Outcomes

This project provides practical experience in:

* Embedded systems
* Microcontroller programming
* Sensor interfacing
* Hardware-software integration
* Motor control
* Autonomous navigation
* Obstacle detection
* Robotics concepts
* System architecture
* Real-world automation

---

## 💡 Why This Project?

Manually controlled robotic vehicles require continuous human input. An obstacle-avoiding robot introduces autonomous decision-making by allowing the vehicle to react to its surroundings.

This project provides a practical foundation for learning how sensors, embedded controllers, and motors can work together to create autonomous machines.

---

## 👨‍💻 Author

### Allen Joseph

**Engineering | Embedded Systems | Robotics | AI & Software Development**

Building practical projects that combine:

**⚙️ Hardware + 💻 Software + 🤖 AI + 🚀 Automation**

---

## ⭐ Support

If you find this project interesting, consider giving the repository a ⭐ **Star**.

Explore the other projects in my portfolio for more work in **AI, robotics, embedded systems, and automation**.

---

<p align="center">
  <b>🚧 Detect • 🧠 Decide • 🤖 Navigate • 🚀 Improve</b>
</p>

<p align="center">
  <i>Built as an embedded systems and automation project.</i>
</p>
