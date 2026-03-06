#include <stdint.h>
#include "utils.h"

uint64_t get_bracket_from_buffer(uint8_t* buffer) {
    uint64_t bracket = 0;

    for (int i = 7; i >= 0; i--) {
        bracket <<= 8;
        bracket |= buffer[i];
    }

    return bracket;
}

uint64_t get_odd_bits(uint64_t x) {
    uint64_t result = 0;

    for (int i = 0; i < 32; i++) {
        result |= ((x >> i) & (1 << i));
    }

    return result;
}

uint64_t get_even_bits(uint64_t x) {
    return get_odd_bits(x >> 1);
}
