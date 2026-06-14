# Lifeline Alert Node

## Purpose

The Lifeline Alert Node acts as a last-mile communication layer between the autonomous disaster response engine and affected communities.

Internet connectivity and dashboard access cannot be assumed in disaster-hit regions. The alert node provides visual and audio alerts even when centralized communication infrastructure is unavailable.

## Components

* ESP32 DevKit V1
* ISD1820 Voice Recording Module
* Speaker
* Green Status LED
* Yellow Disaster LED
* Blue Connectivity LED
* Red Critical Alert LED

## Pin Mapping

D14 → ISD1820 PLAYE

D13 → Green LED
D25 → Yellow LED
D26 → Blue LED
D27 → Red LED

## Alert Logic

Blue LED:
Network connectivity established.

Yellow LED:
Disaster mode active.

Green LED:
Response operation currently active.

Red LED:
Critical emergency alert.

Speaker:
Broadcasts emergency warning messages to nearby communities.

## Use Case

When the autonomous routing engine detects a disaster event, the ESP32 alert node immediately broadcasts a voice warning and visual indicators to inform affected communities and responders.
