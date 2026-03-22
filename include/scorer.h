#ifndef SCORER_H
#define SCORER_H

#include <stdint.h>

uint8_t get_bracket_score(uint64_t bracket, uint64_t real_bracket, uint8_t rounds_to_score);

#endif
