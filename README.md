# 🚨 Lifeline: Autonomous Disaster Response & Community Alert Network

Lifeline is an end-to-end disaster response platform developed during a hackathon (FAR AWAY 2026) that coordinates dynamic logistics routing, resource allocation, operational fleet management, and hardware-based community alerting during emergency scenarios.

Instead of functioning solely as a passive monitoring dashboard, Lifeline evaluates active disaster conditions—such as floods, bridge collapses, and supply chain disruptions—to prioritize affected zones, recalculate blocked routes, assign emergency response agents, and broadcast last-mile alerts to physical hardware nodes.

# 🏗 System Architecture

~~~text
Disaster Event
       ↓
Autonomous Decision Engine (FastAPI + NetworkX)
       ↓
Dynamic Route Recalculation & Resource Prioritization
       ↓
Emergency Agent Coordination (Ambulances, Supply Trucks, Response Vehicles)
       ↓
Real-Time Command Dashboard (Next.js + TypeScript)
       ↓
ESP32 Hardware Alert Node (LED Status Indicators + ISD1820 Voice Alerts)
~~~

# 🚀 Core Features

## 🛣 Dynamic Route Recalculation
- Models road networks and infrastructure dependencies using graph algorithms (NetworkX).
- Detects blocked roads caused by floods or structural failures and automatically computes alternative logistics paths in real time.

## 🚑 Autonomous Resource Allocation & Agent Coordination
- Evaluates emergency demand, zone accessibility, and supply availability to rank affected locations.
- Models ambulances, supply trucks, and response vehicles as autonomous agents and dynamically dispatches optimal assignments.

## 📊 Real-Time Command Dashboard
- Live disaster simulation and map visualization
- Dynamic route monitoring and fleet tracking
- Resource inventory management and event logging
- Real-time status monitoring for connected hardware alert nodes

## 📢 Last-Mile Community Alert Node
- Ensures reliable local communication in regions with degraded or unavailable internet connectivity.
- Delivers immediate visual (multi-state LEDs) and audio (voice announcements via ISD1820) warnings directly to affected communities.

# 🔌 Hardware Prototype

**Components:**
- ESP32 Development Board
- ISD1820 Voice Playback Module
- Multi-Color Status LEDs
- Community Alert Speaker

**Alert States:**

| LED Indicator | Operational State |
| :--- | :--- |
| 🟢 **Green** | System Operational |
| 🟡 **Yellow** | Flood Alert |
| 🔴 **Red** | Supply Chain Failure Alert |
| 🔵 **Blue** | Bridge Collapse Alert |

# 🧠 Technology Stack

- **Backend:** Python, FastAPI, NetworkX
- **Frontend:** Next.js, React, TypeScript, Framer Motion
- **Hardware:** ESP32, ISD1820 Voice Module, KiCad (Custom Schematics)

# 🌐 Live Deployment

- **Frontend Dashboard:** [https://lifeline-frontend-9ajv.onrender.com](https://lifeline-frontend-9ajv.onrender.com)
- **Backend API:** [https://lifeline-backend-1p2l.onrender.com](https://lifeline-backend-1p2l.onrender.com)

# 📂 Repository Structure

~~~text
Lifeline/
├── lifeline-backend/          # FastAPI server, NetworkX routing, and allocation engine
├── lifeline-frontend/         # Next.js command dashboard and simulation UI
├── hardware/
│   └── Lifeline_Alert_Node/   # ESP32 firmware, KiCad schematics, and hardware docs
├── video.txt                  # System and hardware demonstration links
└── README.md
~~~

# ⚙️ Local Setup & Simulation

## 1. Clone the Repository
~~~bash
git clone https://github.com/Kushaagra05/Lifeline.git
cd Lifeline
~~~

## 2. Run the Backend
~~~bash
cd lifeline-backend
python -m venv venv

# Windows
venv\Scripts\activate
# macOS/Linux
source venv/bin/activate

pip install -r requirements.txt
uvicorn main:app --reload
~~~
- **API Base URL:** `http://127.0.0.1:8000`
- **Interactive API Docs:** `http://127.0.0.1:8000/docs`

## 3. Run the Frontend
Open a new terminal window:
~~~bash
cd lifeline-frontend
npm install
npm run dev
~~~
- **Dashboard URL:** `http://localhost:3000`

## 4. Trigger Disaster Simulations
1. Open the dashboard and select a disaster scenario (**Flood**, **Bridge Collapse**, or **Supply Failure**).
2. Observe real-time route recalculations, agent reassignments, updated resource allocations, and synchronized hardware alert state transitions.
