# Resources for learning low-level with Arduino Leo (ATmega32u4)

I wanted to follow some online resources for breaking out of the "pre-packaged
library" ecosystem and to implement micro-controller programs using the raw 
data-sheets and board features to run programs.

I found a couple YouTube playlists and videos that discuss this approach from
a few years ago, but I should also think of some better projects:

[Low Level: Baremetal Arduino](https://youtu.be/j4xw8QomkXs)
[Mitch Davis: Baremetal MCU Playlist](://youtu.be/tBq3sO1Z-7o)

## Arduino project idea:
connect to spare wifi card,
sensors for fish tank: buffer array of data blocks with
    timestamp, temp, water level, and ... something else
^cyclic buffer of that data, stop when polling and "nextWrite" index reaches
    "startBuff"...
when buffer reaches threshold, try push to RPi on local, which has a simple
    server and postgres instance (or just sqlite for now).
eventually some simple "presentation layer" that pulls the data into a web view
    or some graph idk.
