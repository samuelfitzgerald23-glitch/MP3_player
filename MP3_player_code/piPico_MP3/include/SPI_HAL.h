#ifndef SPI_HAL_H
#define SPI_HAL_H

#include <SPI.h>
#include "bus_locking.h"

#define SCL_PIN 2
#define TX_PIN 3    //MOSI
#define RX_PIN 4    //MISO

//for SD card
#define SD_CS_PIN 5

//for OLED screen
#define OLED_RESET_PIN 6
#define OLED_DC_PIN 7
#define OLED_CS_PIN 8

void SPI_init(); 

#endif // SPI_HAL_H
