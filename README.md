# 🚨 Lifeline: Autonomous Disaster Response & Community Alert Network

## Problem Statement

During disasters, roads become inaccessible, communication channels fail, emergency resources are delayed, and affected communities often receive critical information too late.

Most disaster management systems focus on monitoring events.

**Lifeline focuses on autonomous response.**

Instead of only identifying problems, Lifeline autonomously evaluates disaster conditions, prioritizes affected locations, reallocates available resources, recalculates logistics routes, and generates operational response recommendations.

---

# 🌍 What is Lifeline?

Lifeline is an autonomous disaster response network that coordinates routing, resource allocation, operational monitoring, and community alerting during disaster scenarios.

The system can:

* Detect disaster scenarios
* Recalculate logistics routes
* Prioritize affected locations
* Generate resource deployment assignments
* Coordinate emergency response agents
* Alert affected communities through physical alert nodes

The system combines software intelligence with hardware-based community alerting to create an end-to-end disaster response ecosystem.

---

# ✨ Key Innovation

Traditional systems answer:

> "What is happening?"

Lifeline answers:

> "What should we do next?"

By integrating autonomous routing, resource allocation, operational prioritization, and last-mile public alerting, Lifeline transforms disaster intelligence into disaster action.

---

# 🏗 System Architecture

```text
Disaster Event
       ↓
Autonomous Decision Engine
       ↓
Route Recalculation
       ↓
Resource Allocation
       ↓
Agent Coordination
       ↓
Command Dashboard
       ↓
ESP32 Alert Node
       ↓
LED + Voice Alerts
```

---

# 🚀 Core Features

## 🛣 Dynamic Route Recalculation

Road blockages caused by floods, infrastructure failures, or disasters trigger automatic route recalculation.

Alternative paths are generated without manual intervention.

---

## 🚑 Autonomous Resource Allocation

Lifeline prioritizes camps and affected regions based on:

* Demand
* Accessibility
* Resource availability

This enables more effective deployment of limited emergency resources.

---

## 🤖 Agent-Based Decision Engine

Emergency resources are modeled as operational agents:

* Vehicles
* Ambulances
* Supply Trucks

Each agent receives dynamically generated actions based on current operational priorities.

---

## 📊 Real-Time Command Dashboard

The dashboard provides:

* Live disaster visualization
* Route monitoring
* Resource tracking
* Fleet management
* Event logging
* Hardware node monitoring
* Operational status indicators

---

## 📢 Last-Mile Community Alert Node

Internet connectivity and dashboard access cannot always be assumed in disaster-hit regions.

Lifeline therefore includes an ESP32-powered alert node that acts as the final communication layer between the response system and affected communities.

The node provides:

* Visual LED alerts
* Voice-based emergency announcements
* Local warning notifications

This provides a local visual and audio alerting mechanism that can continue operating when dashboard access is unavailable.

---

# 🔌 Hardware Prototype

## Components

* ESP32 Development Board
* ISD1820 Voice Playback Module
* Status LEDs
* Breadboard Prototype
* Community Alert Speaker

---

## Current Prototype Status

* Functional breadboard prototype completed
* ESP32 integration implemented
* LED alert states operational
* Voice alert playback implemented through ISD1820
* Hardware status monitoring integrated into dashboard

---

## Alert States

| LED       | Meaning                    |
| --------- | -------------------------- |
| 🟢 Green  | System Operational         |
| 🟡 Yellow | Flood Alert                |
| 🔴 Red    | Supply Chain Failure Alert |
| 🔵 Blue   | Bridge Collapse Alert      |

---

# 🧠 Technology Stack

## Backend

* Python
* FastAPI
* NetworkX

## Frontend

* Next.js
* React
* TypeScript
* Framer Motion

## Hardware

* ESP32
* ISD1820 Voice Module

---

# 🌐 Live Deployment

Lifeline is publicly deployed and accessible for evaluation.

### Frontend

Hosted on Render

```text
https://lifeline-frontend-9ajv.onrender.com
```

### Backend API

Hosted on Render

```text
https://lifeline-backend-1p2l.onrender.com
```

The deployed environment allows judges and reviewers to explore the dashboard, trigger disaster simulations, and observe system behavior without local installation.

---

# 🎥 Demo Resources

For convenience, additional demonstration resources are included in the repository.

```text
video.txt
```

Contents include:

* Dashboard demonstration video
* Hardware demonstration video
* Backup access links
* Presentation support material

This ensures project demonstrations remain accessible even if embedded presentation media is unavailable.

---

# 📂 Repository Structure

```text
lifeline/
│
├── lifeline-backend/
│
├── lifeline-frontend/
│
├── hardware/
│   └── Lifeline_Alert_Node/
│
├── video.txt
│
└── README.md
```

---

# ✅ Repository Highlights

This repository includes:

* Complete frontend source code
* Backend routing and allocation engine
* Hardware firmware
* Custom KiCad schematics
* Deployment configuration
* Documentation and setup instructions
* Demo resources

---

# ⚙️ Running the Project

## 1. Clone Repository

```bash
git clone https://github.com/RailVision-Team/lifeline
cd lifeline
```

---

## 2. Run Backend

Navigate to backend:

```bash
cd lifeline-backend
```

Create virtual environment:

### Windows

```bash
python -m venv venv
venv\Scripts\activate
```

Install dependencies:

```bash
pip install -r requirements.txt
```

Run backend server:

```bash
uvicorn main:app --reload
```

Backend API:

```text
http://127.0.0.1:8000
```

Swagger Documentation:

```text
http://127.0.0.1:8000/docs
```

---

## 3. Run Frontend

Open a new terminal:

```bash
cd lifeline-frontend
```

Install dependencies:

```bash
npm install
```

Run frontend:

```bash
npm run dev
```

Frontend:

```text
http://localhost:3000
```

---

## 4. Test Disaster Response Simulation

1. Launch backend
2. Launch frontend
3. Open dashboard
4. Trigger disaster scenarios:

* Flood
* Bridge Collapse
* Supply Failure

5. Observe:

* Route recalculation
* Agent reassignment
* Resource allocation updates
* Event log generation
* Dashboard state changes
* Hardware status updates

---

# 📑 Hardware Documentation

Hardware files are available in:

```text
hardware/Lifeline_Alert_Node/
```

Contents:

* Custom KiCad Project
* Schematic Files
* Hardware PDF Documentation
* Firmware Source Code

---

# 🔮 Future Roadmap

## Phase 1 – Operational Visualization

Enhance situational awareness and operational transparency within the command dashboard.

* Animated vehicle movement across the city map
* Live mission progress indicators
* Dynamic disaster impact overlays
* Enhanced route visualization and tracking
* Real-time fleet status monitoring

---

## Phase 2 – Advanced Alert Infrastructure

Expand the physical alerting layer beyond a single hardware node.

* Multi-node ESP32 alert network
* Zone-based emergency alerting
* Distributed alert synchronization
* Regional alert propagation
* Hardware redundancy for critical deployments

---

## Phase 3 – Offline Resilience

Improve reliability in degraded communication environments.

* LoRa mesh communication
* Offline node-to-node coordination
* Offline-first alert firmware
* Store-and-forward message delivery
* Satellite communication integration research

---

## Phase 4 – Regional Response Network

Scale Lifeline beyond single-city deployments.

* Multi-city disaster coordination
* Cross-region resource allocation
* Regional emergency command integration
* Shared disaster-response infrastructure
* Federated emergency operations dashboard

---

## Long-Term Vision

Future versions of Lifeline may support:

* GPS-enabled fleet tracking
* Drone-assisted supply delivery
* Predictive disaster analytics
* Multi-agency coordination platforms
* National-scale emergency response infrastructure

The roadmap focuses on transforming Lifeline from a working disaster-response prototype into a resilient operational platform capable of supporting real-world emergency coordination.

---

# 🌟 Impact

Lifeline bridges the gap between disaster intelligence and disaster action.

By combining autonomous routing, resource optimization, route adaptation, operational monitoring, and last-mile community alerting, Lifeline helps ensure that critical assistance and life-saving information reach affected populations as quickly as possible.

---

# FAR AWAY 2026 Submission Notes

Lifeline is a working engineering prototype developed for FAR AWAY 2026.

The project demonstrates:

* Autonomous routing and allocation logic
* Real-time operational visualization
* Hardware-software integration
* Public deployment
* Reproducible source code and documentation

The system is intended as an operational proof-of-concept and research platform for future disaster-response infrastructure.

---

## Team kushagramishra0501

Building resilient, adaptive, and community-centric disaster response systems.
