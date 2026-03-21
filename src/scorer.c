#include <stdint.h>
#include "scorer.h"
#include "utils.h"

uint8_t get_bracket_score(uint64_t bracket, uint64_t real_bracket, uint8_t rounds_to_score) {
    uint64_t result = (bracket ^ real_bracket) & 0xFFFFFFFF;
    uint8_t score = 32 - __builtin_popcount(result);

    const int bit_shifts[] = {48, 56, 60, 62, 63};
    uint64_t odd_bits, even_bits, prediction_bits, real_bits;

    for (int i = 0; i < rounds_to_score - 1; i++) {
        odd_bits = get_odd_bits(result);
        even_bits = get_even_bits(result);
        prediction_bits = (bracket << (64 - bit_shifts[i])) >> bit_shifts[i];
        real_bits = (real_bracket << (64 - bit_shifts[i])) >> bit_shifts[i];

        result = ~((~odd_bits & prediction_bits & real_bits) | (~even_bits & ~prediction_bits & ~real_bits));
        score += 32 - __builtin_popcount(result) * (1 << (i + 1));
    }

    return score;
}
