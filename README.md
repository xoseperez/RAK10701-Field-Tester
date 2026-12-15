# RAK10701 Field Tester

| <center><img src="./assets/rakstar.jpg" alt="RAKstar" width=50%></center>  | <center><img src="./assets/RAK-Whirls.png" alt="RAKWireless" width=50%></center> | <center><img src="./assets/WisBlock.png" alt="WisBlock" width=50%></center> | <center><img src="./assets/Field-Tester.png" alt="WisBlock" width=50%></center> | <center><img src="./assets/RUI3.png" alt="RUI3"></center>  |
| -- | -- | -- | -- | -- |

----

The RAK10701-P Field Tester for LoRaWAN is a ready-to-use WisNode for evaluating deployed LoRaWAN network, which comes in a hard case and two different antenna types. It has a GNSS and a touchscreen LCD for the user interface, which displays the number of gateways the device can reach and other parameters like approximate distance, RSSI, and SNR. It is powered by a rechargeable battery and can be charged via USB Type-C interface.

----

When deploying LoRaWAN Gateways, it is crucial to know whether they are far enough away from each other and if the area that should be covered by the gateways is in range at any location. It is important to locate the dead spots in your LoRaWAN network coverage.

When deploying LoRaWAN sensor nodes, it is crucial to know whether all sensor nodes are in the range of a gateway or hotspot.

With a LoRaWAN Field Tester , it is now easy to investigate whether the required area of sensor nodes is covered by gateways or if there are blind spots in which the sensor data cannot reach any gateway.

----

## _Important_

### :exclamation: _**PlatformIO installs the RUI3 version this source code needs by itself (see [Building with PlatformIO](#building-with-platformio)). To build it with the Arduino IDE instead, see the [README file for the sources](./RAK10701-P-L.v1.1.2/RAK10701-P-L.v1.1.2/README.md).**_
### If you need to compile the source code with an older RUI3 version, the branch [RAK10701-P-L.v1.0.6](https://github.com/RAKWireless/RAK10701-Field-Tester/tree/RAK10701-P-L.v1.0.6) is compatible with RUI3 versions 4.1.0 and older. :exclamation:

### :collision: _**Some libraries used in this application are changed to work with RUI3. To make compilation easier, the required libraries are included in the source code in the folder `Src/libraries`. This way it is not required to install the libraries manually, except the SparkFun u-blox GNSS library: PlatformIO installs it by itself, and in the Arduino IDE it comes from the Library Manager.**_ :collision:

:exclamation: If using VSC & ArduinoCLI, the arduino.json file and a post-compilation Python script will copy the resulted files into the _**Firmware**_ folder.

----

## Content of the repository

### RAK10701-P-L.v1.1.2

This folder has the source files

----

## Building with PlatformIO

The firmware builds with [PlatformIO](https://platformio.org) and RAKwireless's [RUI3 platform](https://github.com/RAKWireless/platform-rakwireless-rui3), from the `platformio.ini` at the top of this repository. The first build downloads the platform, the RUI3 BSP and the GNSS library; there is nothing else to install.

```bash
pio run                  # build
pio run -t upload        # build and upload over the Field Tester's USB port
pio device monitor       # serial console at 115200 baud
```

The images are written to `.pio/build/rak4631/`: `firmware.hex`, and `firmware.zip`, the package for Nordic serial DFU updates.

----

# Documentation

You can find more information in the [README file for the sources](./RAK10701-P-L.v1.1.2//RAK10701-P-L.v1.1.2/README.md) 

Documentation for the usage and replacing the end-point required can be found in the [RAKwireless Documentation Center](https://docs.rakwireless.com/Product-Categories/WisNode/RAK10701-P/Overview)

## Button function 

| Button usage | Function                                                       |
| ------------ | -------------------------------------------------------------- |
| Long Press   | Shutdown the device for power saving                           |
| Double Click | Force uplinks                                                  |
| Single Click | Switch screen on <br> Lock/unlock touch screen if screen is on |
