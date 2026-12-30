#include "grains.h"

uint64_t square(uint8_t index) {
    if (index <= 0 || index > 64) {
        return 0;
    }
    uint64_t out = 1;
    return out << (index - 1);
}

uint64_t total(void) {
    uint8_t cells = 64;
    uint64_t total = 0;
    
    while (cells > 0){
        total += square(cells);
        --cells;
    }
    return total;
}