import serial
import time

ESP32_PORT = "COM13"      # change if needed
BAUD_RATE = 115200

ser = None

def connect_hardware():
    global ser

    try:
        ser = serial.Serial(
            ESP32_PORT,
            BAUD_RATE,
            timeout=1
        )

        time.sleep(2)

        print("ESP32 connected")

    except Exception as e:
        print("Hardware not connected:", e)


def send_alert(alert_type: str):

    global ser

    if ser is None:
        print("SERIAL IS NONE")
        return False

    try:
        print(f"SENDING: {alert_type}")

        ser.write((alert_type + "\n").encode())

        ser.flush()

        print("SENT SUCCESSFULLY")

        return True

    except Exception as e:
        print("SEND ERROR:", e)

        return False