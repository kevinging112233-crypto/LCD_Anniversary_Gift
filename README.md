# Anniversary Gift Music Box
Project running:https://youtube.com/shorts/ob-p_WGPGPs 

![Image](IMG_4236.jpeg)

## Overview

This project is a gift box that plays a song and displays synchronized lyrics when opened. An Arduino controls a DFPlayer Mini MP3 module over UART, which outputs audio through a PAM8403 class-D amplifier driving a pair of small speakers. A magnetic reed switch detects when the box is opened and triggers playback. As the song plays, an I2C 1602 LCD displays timed lyrics synchronized to the audio, while an LED fades in and out using non-blocking animation timing (no delay() calls, so the display and audio stay responsive throughout). The project required coordinating multiple peripherals — UART audio, I2C display, digital sensing, and PWM-based LED control — all running concurrently on a single microcontroller.

## Features

Lid detection using a reed switch

Automatic start when the box is opened

Music playback via DFPlayer Mini

Lyrics display on LCD

LED fading effects synchronized with music

Portable and self-powered using a power bank

## Hardware Components

Arduino board 

DFPlayer Mini MP3 module

Magnetic reed switch

Speaker

LCD I2C display (16x2)

LED (RGB or single-color)

Small power bank for portable operation

Wires, resistors, and enclosure

## System Design

Reed switch detects lid open/close

When the lid opens, Arduino triggers startShow()

Plays MP3 file using DFPlayer Mini

LCD scrolls the song lyrics timed using lyricTime[]

LED fades continuously with music using PWM (fadeLEDsStep())

Loop ensures the sequence stops when lid closes

## Software Overview

Uses SoftwareSerial to communicate with DFPlayer Mini

LiquidCrystal_I2C library for LCD control

Arrays store lyrics and corresponding display time (lyrics[] and lyricTime[])

Function playSongWithLyrics() handles displaying lyrics while fading LEDs

fadeLEDsStep() performs smooth LED brightness changes using PWM

## Challenges & Solutions

No external power: Used a small power bank for portability

Automatic activation: Reed switch triggers full sequence when lid opens

LED & music sync: Timed loops with lyricTime[] and PWM provide continuous fade effects

Compact design: All electronics fit inside a single box

## Skills Demonstrated

Embedded systems programming

Input detection with sensors

Audio playback with DFPlayer Mini

LCD programming

LED PWM effects and animation

Portable, self-contained system design

