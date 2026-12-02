#include <Arduino.h>
#include "BLEKeyboard.h"

// --- Example usage ---
void setup()
{
    Serial.begin(115200);
    delay(500);
    ble_kb.begin();
}

void loop()
{
    ble_kb.loop();

    char c;
    KeyEvent ev;
    while (ble_kb.readChar(c))
    {
        Serial.print(c);
    }
    while (ble_kb.readEvent(ev))
    {
        switch (ev)
        {

        case KeyEvent::Up:
            Serial.println("Up");
            break;
        case KeyEvent::Down:
            Serial.println("Down");
            break;
        case KeyEvent::Left:
            Serial.println("Left");
            break;
        case KeyEvent::Right:
            Serial.println("Right");
            break;
        case KeyEvent::Delete:
            Serial.println("Delete");
            break;
        case KeyEvent::Home:
            Serial.println("Home");
            break;
        case KeyEvent::End:
            Serial.println("End");
            break;
        case KeyEvent::PageUp:
            Serial.println("PgUp");
            break;
        case KeyEvent::PageDown:
            Serial.println("PgDn");
            break;
        case KeyEvent::Escape:
            Serial.println("Escape");
            break;
        }
    }

    delay(10);
}