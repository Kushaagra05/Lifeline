🚨 Lifeline: Autonomous Disaster Response & Community Alert Network

Lifeline is an end-to-end disaster response platform that coordinates dynamic logistics routing, resource allocation, operational fleet management, and hardware-based community alerting during emergency scenarios.

Instead of functioning solely as a passive monitoring dashboard, Lifeline evaluates active disaster conditions—such as floods, bridge collapses, and supply chain disruptions—to prioritize affected zones, recalculate blocked routes, assign emergency response agents, and broadcast last-mile alerts to physical hardware nodes.

🏗 System Architecture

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


🚀 Core Features

🛣 Dynamic Route Recalculation

Models road networks and infrastructure dependencies using graph algorithms (NetworkX).

Detects blocked roads caused by floods or structural failures and automatically computes alternative logistics paths in real time.

🚑 Autonomous Resource Allocation & Agent Coordination

Evaluates affected camps and regions based on demand, accessibility, and resource availability.

Models emergency assets (ambulances, supply trucks, and response vehicles) as operational agents and dynamically generates deployment assignments.

📊 Real-Time Command Dashboard

Interactive operational dashboard providing live disaster simulation triggers, route monitoring, resource tracking, fleet status, event logging, and hardware node telemetry.

📢 Last-Mile Community Alert Node (Hardware)

Built around an ESP32 microcontroller paired with an ISD1820 Voice Playback Module and visual status LEDs to deliver offline-resilient community warnings when internet or dashboard access is degraded.

Alert States:

🟢 Green: System Operational

🟡 Yellow: Flood Alert

🔴 Red: Supply Chain Failure Alert

🔵 Blue: Bridge Collapse Alert

🧠 Technology Stack

Backend: Python, FastAPI, NetworkX

Frontend: Next.js, React, TypeScript, Framer Motion

Hardware & Embedded: ESP32, ISD1820 Voice Module, KiCad (Custom Schematics)

Deployment: Render

🌐 Live Deployment

Command Dashboard: https://lifeline-frontend-9ajv.onrender.com

Backend API: https://lifeline-backend-1p2l.onrender.com

📂 Repository Structure

lifeline/
├── lifeline-backend/          # FastAPI server, NetworkX routing & resource allocation engine
├── lifeline-frontend/         # Next.js & TypeScript real-time command dashboard
├── hardware/
│   └── Lifeline_Alert_Node/   # ESP32 firmware, KiCad schematics, and hardware documentation
├── video.txt                  # System and hardware demonstration links
└── README.md


⚙️ Local Setup & Usage

1. Clone the Repository

git clone https://github.com/Kushaagra05/lifeline.git
cd lifeline


2. Start the Backend Server

cd lifeline-backend
python -m venv venv
# Windows: venv\Scripts\activate | macOS/Linux: source venv/bin/activate
pip install -r requirements.txt
uvicorn main:app --reload


API Base URL: http://127.0.0.1:8000

Interactive API Docs: http://127.0.0.1:8000/docs

3. Start the Frontend Dashboard

Open a new terminal window:

cd lifeline-frontend
npm install
npm run dev


Dashboard URL: http://localhost:3000

4. Running Disaster Simulations

Open the command dashboard with both servers running.

Trigger a scenario (Flood, Bridge Collapse, or Supply Failure).

Observe automated route recalculation, agent reassignment, event log updates, and hardware alert state transitions.
