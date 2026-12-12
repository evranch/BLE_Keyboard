## BLE Keyboard Client for Arduino

This is a library for Espressif and NRF52 platforms supporting BLE Central pairing (Device as CLIENT). It uses NimBLE on ESP platforms and uses Nordic's built in SoftDevice on NRF52.

This is an early alpha version but should be usable with a few caveats.

I've tried to unify the platforms but on NRF52 you MUST:
- call BLEKeyboard.registerServices(); before anything else
- call Bluefruit.begin() before BLEKeyboard.begin(), with the appropriate counts for central and peripheral interfaces
  - This is because SoftDevice will crash if re-initialized, and otherwise this library can't be dropped into existing BLE code.

### Usage

Provides a singleton BLEKeyboard instance, ble_kb

examples/main.cpp will compile on ESP32 and shows pretty clearly how to initialize the keyboard and consume characters and events
- after BLEKeyboard.begin(), hold the pairing button on your keyboard, and everything is automatic
  - keyboard can be paired and unpaired at will 
- BLEKeyboard.connected() can be used to determine connection state
- ringbuffer holds 32 characters and 32 events, discarding when full

Known issues:
- crashes if you press a media key or other weird key. There are so many of these I haven't got into why this happens yet
- currently no option to enable and disable pairing, the device is always listening until a keyboard is paired

#### AI usage disclosure

I'm an "old head" embedded guy who likes to write code myself. However, some use of AI can speed up painful tasks, especially with cumbersome frameworks like Bluetooth. As such:

- Claude was used to help research and sort out the BLE characteristics and pairing issues
- Local Qwen3.8 instance was used to generate boilerplate such as the ringbuffer class, character tables and for final code review
- any generated code has been tested and reviewed by hand, nothing is "vibe coded"
