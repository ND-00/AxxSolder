#include "version.h"

uint8_t fw_version_major =  3;
uint8_t fw_version_minor =  9;
uint8_t fw_version_patch =  0;

uint8_t get_hw_version(void){
    return 0; /* The DC board has no hardware revision straps. */
}
