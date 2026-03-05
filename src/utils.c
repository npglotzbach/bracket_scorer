#include <stdint.h>
#include "utils.h"

uint64_t get_bracket_from_buffer(uint8_t* buffer) {
    uint64_t bracket = 0;

    for (int i = 7; i >= 0; i--) {
        bracket = bracket << 8;
        bracket |= buffer[i];
    }

    return bracket;
}
