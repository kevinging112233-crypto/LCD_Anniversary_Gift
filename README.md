# Anniversary Gift Music Box
## Overview

This is a custom music box designed as an anniversary gift.

When the box opens:

A magnetic sensor detects the lid

The system turns on automatically

LEDs light up in sync with the music

An LCD displays the song lyrics

A speaker plays the chosen music

The project is fully self-contained using a small power bank.

## Features

Automatic lid detection using a magnetic sensor

Music playback with synchronized LED effects

Lyrics display on LCD

Portable design powered by a power bank

Compact embedded system for all electronics inside the box

## Hardware Components

Arduino or microcontroller board

Magnetic sensor (reed switch)

Speaker

LCD display

LEDs (RGB or single-color)

Power bank

Wires, resistors, and small enclosure

## System Design

Magnetic sensor acts as a switch: 0 when closed, 1 when open

Microcontroller reads sensor input

When box opens, it triggers:

Music playback

LED sequence matching the music

Lyrics scrolling on LCD

Power comes from a portable power bank to avoid external wiring

Challenges & Solutions

No external power: Solved by using a compact power bank

Automatic activation: Used magnetic sensor and logic in code to start the sequence when lid opens

Synchronized LED and music: Programmed timing delays and loops to match LED pulses to music beats

Skills Demonstrated

Embedded systems design

Input detection with sensors

Audio playback control

LCD display programming

LED effects programming

Portable power management
