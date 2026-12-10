# Custom Keyboard

A custom gasket-style mechanical keyboard, but not completely gasket-mounted.

This is a gasket-style keyboard with some amazing features. It has its own computer running inside it and a small display just enough to show titles, time, date and small images.

It has a Raspberry Pi Zero 2 W to run Linux, and it's a modular keyboard with two parts.

The first part is the main keyboard, which has all the keys and the ESP32 as its main controller.

The second part is a detachable modular section. It has 5 keys, 3 rotary encoders and a small display. The main brain of this module is the Raspberry Pi Zero 2 W, which will run Linux and allow me to do small tasks. Writing and coding will probably be the biggest tasks I'll use it for.

The modular section is detachable, so I can connect and disconnect it whenever I want. Both parts will communicate through pogo pins, which will also be used for charging the module.

The whole idea is to make a keyboard that is not just a keyboard, but also has its own small computer and can do some extra stuff on its own.


## screenshots 

![Keyboard](images/image16.png)
![Keyboard](images/image17.png)
![Modulor](images/image19.png)
![Modulor](images/image20.png)

Didn't want to make it congested, so all the Schematics and PCB images are in /images folder.

## Bill of Materials (BOM)

| Item | Description | Qty | Unit Price (₹) | Total (₹) | Link |
|---|---|---:|---:|---:|---|
| Blank DSA 1U Keycaps (Pack of 10) | 1U Keycaps | 6 Packs | 100 | 600 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/blank/blank-dsa-keycaps-1u/) |
| Blank DSA 6.25U Spacebar | Spacebar Keycap | 1 | 150 | 150 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/blank/blank-dsa-modifiers/) |
| Blank DSA Modifier Keycaps (2U) | Modifier Keycaps | 2 | 100 | 200 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/blank/blank-dsa-modifiers/) |
| Blank DSA Modifier Keycaps (1.5U) | Modifier Keycaps | 2 | 60 | 120 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/blank/blank-dsa-modifiers/) |
| Blank DSA Modifier Keycaps (1.25U) | Modifier Keycaps | 2 | 40 | 80 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/keycaps/blank/blank-dsa-modifiers/) |
| Gateron G Pro 3.0 Switches | Pack of 10 | 8 Packs | 275 | 2,200 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/key-switches/gateron-g-pro-3-0-switch/) |
| Kailh Hot-Swap Sockets | Pack of 10 | 8 Packs (80 Sockets) | 80 | 640 | [Product](https://meckeys.com/shop/accessories/keyboard-accessories/key-switches/kailh-hot-swap-socket/) |
| ESP32-C3 Mini Development Board | Unsoldered | 1 | 250 | 250 | [Product](https://robocraze.com/products/esp32-c3-mini-development-board-unsoldered) |
| PCB Manufacturing | Robo – PCB manufacturing | 1 | 4,500 + 1,700 | 6,200 | [Quote](https://www.lioncircuits.com/quote?layers=2&units=5&dimensionX=50&dimensionY=40) |
| 3D Printed Case | Custom Case | 1 | 2,000 | 2,000 | — |
| 4-Pin Pogo Magnetic Connector | Magnetic connector pair | 2 Pieces | 210 | 420 | [Product](https://www.flyrobo.in/4pin-pogo-magnetic-connector-pair) |
| LiPo Battery (10000mAh) | Main keyboard battery | 1 | 400 | 400 | [Product](https://makerbazar.in/products/single-cell-3-7v-10000mah-lipo-battery) |
| LiPo Battery (1000mAh) | Modular section battery | 1 | 200 | 200 | [Product](https://makerbazar.in/products/kp-523450-lipo-battery-single-cell-3-7-v-1000mah-lithium-polymer-battery) |
| Raspberry Pi Zero 2 W | Modular section computer | 1 | 2,100 | 2,100 | [Product](https://robu.in/product/raspberry-pi-zero-2-w/) |
| | | | **Grand Total** | **₹15,560** | |

**Note:** PCB manufacturing cost includes ₹4,500 + ₹1,700.



## Why I made this?
This is my first time making a keyboard, so I wanted to build a custom keyboard that actually fits my demands.

I wanted to add a Linux system to it so I can code anywhere I want. I don't need to carry my whole system with me everywhere. I can just use the Raspberry Pi Zero 2 W, write code and commit directly from it.

I also added a modular detachable section to the keyboard, which makes it more handy to use. I can detach and reconnect it whenever I want.

The main idea was to make a keyboard that is not just for typing but also lets me do some small tasks and coding without needing my main PC all the time.
