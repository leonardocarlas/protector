# Protector

The main goal for this project is to capture images, apply edge detection to detect chinese hornets attacks and activate the proper actuators to defend the hive.
System is on during the day (when hornets attack) and off during the night (when both bees and hornets are inactive).

![Foto](imgs/1.jpg)

## Target Hardware

- Raspberry Pi
- Rasberry Pi Camera Module
- Sim Module

## Processes

The output of this project are two main processes:
  - Scouter Process, responsible of acquiring images used to train the model
  - Protector Process, the actual detector that is responsible of recognize an attack and activate the actuators 

## Scouter Process Threads
- Image acquisition task
- Saving images to an SdCard

## Procector Process Threads
- Image acquisition task
- Canny Image Elaboration
- SVM or Rule Based Classifier 
- Actuators activation
- Sending an aknowledgement
- Saving images to an SdCard

## Software Emulation with VirtualBox
https://www.raspberrypi.com/software/operating-systems/#raspberry-pi-desktop

## Dev dependencies
```
sudo apt install libcamera-dev
sudo apt install libopencv-dev
```
## Commands
```
make        # builds and tests
make build  # just builds
make test   # just runs tests
make clean  # removes build artifacts
make run
```



