# Makefile for the C variant of the ino
# We'll be using the avr-gcc instead of standard gcc/clang, because
# it includes some specific libraries.

default: 
	#avr-gcc -Os -mmcu=atmega32u4 -S -o build/basic_flicker.S basic_flicker.c
	#avr-gcc -c -o build/basic_flicker.o build/basic_flicker.S
	avr-gcc -Os -mmcu=atmega32u4 -c -o build/basic_flicker.o basic_flicker.c
	avr-gcc -o build/basic_flicker.bin build/basic_flicker.o
	#IDK what this step does yet.
	avr-objcopy -O ihex -R .eeprom build/basic_flicker.bin build/basic_flicker.hex
	# put it to the device... don't have it plugged in yet.
	# sudo avrdude -F -V -c arduino -p ATMEGA32U4 -P /dev/####### \
	# -b 115200 -U flash:w:basic_flicker.hex

clean:
	rm build/*
