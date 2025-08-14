# Protector

The main goal for this projet is to capture images, apply edge detection to detect a chinese hornets attacks and activate the proper actuators to defend the hive.

## Target Hardware

- Raspberry Pi
- Rasberry Pi Camera Module
- Sim Module

## Scouter
- Image acquisition task
- Saving images to an SdCard

## Actual Procector
- Image acquisition task
- Canny Image Elaboration
- SVM or Rule Based Classifier 
- Actuators activation
- Sending an aknowledgement
- Saving images to an SdCard

# QEMU Emulation
To install qemu: https://azeria-labs.com/emulate-raspberry-pi-with-qemu/

# Commands
make        # builds and tests
make build  # just builds
make test   # just runs tests
make clean  # removes build artifacts
make run




