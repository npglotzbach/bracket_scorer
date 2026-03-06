#ifndef UTILS_H
#define UTILS_H

#include <stdint.h>

uint64_t get_bracket_from_buffer(uint8_t* buffer);

uint64_t get_odd_bits(uint64_t x);

uint64_t get_even_bits(uint64_t x);

#endif
