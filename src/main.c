#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include "scorer.h"
#include "utils.h"

#define MAX_ROUNDS 6

int main() {
    char file_path[64] = "data/brackets/";
    char file_name[50];
    FILE *brackets;
    uint64_t real_bracket;
    uint8_t rounds_to_score;
    uint8_t buffer[8];
    uint64_t scores[193] = { 0 };

    printf("Bracket file to score: data/brackets/");
    scanf("%s", file_name);

    printf("Real bracket: ");
    scanf("%zu", &real_bracket);

    printf("Rounds to score (0 for all): ");
    scanf("%hhu", &rounds_to_score);

    if (rounds_to_score == 0 || rounds_to_score > MAX_ROUNDS) {
        rounds_to_score = MAX_ROUNDS;
    }

    strcat(file_path, file_name);

    brackets = fopen(file_path, "rb");

    if (!brackets) {
        printf("Error opening file %s\n", file_path);
        return 1;
    }

    while (fread(buffer, 8, 1, brackets) > 0) {
        scores[get_bracket_score(get_bracket_from_buffer(buffer), real_bracket, rounds_to_score)] += 1;
    }

    fclose(brackets);

    for (int i = 0; i <= 32 * rounds_to_score; i++) {
        printf("%d points: %zu brackets\n", i * 10, scores[i]);
    }

    return 0;
}
