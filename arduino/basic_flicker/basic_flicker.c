/** 
 * getting the library for the microcontroller on arduino leonardo, which is
 * what I have.
 *
 * MC = ATmega32u4
 */

#include <avr/io.h>

//16MHz CPU
#define F_CPU 16000000000UL
//#define BLINK_DELAY_MS 1000
#define LED_PORT 13

//delay backward compatible skips the builtin function that's failing and
//uses a more wide-spread standard
#define __DELAY_BACKWARD_COMPATIBLE__
//avr delay functions, which do division and loops based on cPU timing
#include <util/delay.h>

/**
 * setup function to initialize ports and their read/write
 */
void setup() {
  //ARDUINO EQUIVALENT
  //pinMode(LED_PORT, OUTPUT);

  //make port an output directional register (set DDR b bit 1)
  //DDRB comes from avr/io which sources the given /usr/avr/include/..
  DDRB = DDRB | (1 << DDB5);
}

/**
 * repeated loop function
 */
void loop() {
  //ARDUINO EQUIVALENT
  // digitalWrite(LED_PIN, HIGH);
  // delay(BLINK_DELAY_MS);
  // digitalWrite(LED_PIN, LOW);
  // delay(BLINK_DELAY_MS);
  
  //now that DDRB5 set port for output, can write digital high to portB at 5
  PORTB = PORTB | (1 << PORTB5);
  _delay_ms(1000);

  //now set it low with &0 at that bit, bitwise invert
  PORTB = PORTB & ~(1 << PORTB5);
  _delay_ms(1000);
}

int main (void) {

  setup();

  while (1) {
    loop();
  }
}
