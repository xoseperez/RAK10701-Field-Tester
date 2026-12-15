.PHONY: build

init:
	
	# Board
	arduino-cli config init &2>/dev/null
	sleep 1
	
	# Core
	arduino-cli config add board_manager.additional_urls https://raw.githubusercontent.com/RAKWireless/RAKwireless-Arduino-BSP-Index/main/package_rakwireless_com_rui_index.json
	arduino-cli update
	# 4.2.3 is known to build this version; the 3.5.x cores lack some of the BLE calls it makes
	arduino-cli core install rak_rui:nrf52@4.2.3
	
	# Libraries: all but the GNSS one are bundled under Src/libraries
	arduino-cli lib install "SparkFun u-blox GNSS Arduino Library@2.0.7"

	# hack for linux/mac machines
	[ ! -d src ] && ln -s Src src

build:
	arduino-cli compile -e -b rak_rui:nrf52:WisCoreRAK4631Board .

upload:
	arduino-cli upload -p /dev/ttyACM0 -b rak_rui:nrf52:WisCoreRAK4631Board .

