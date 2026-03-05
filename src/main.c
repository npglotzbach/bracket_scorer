#include <stdio.h>
#include <string.h>
#include <stdint.h>

int main() {
    char file_path[64] = "data/brackets/";
    char file_name[50];
    FILE *brackets;
    uint8_t buffer[8];

    printf("Bracket file to score: data/brackets/");
    scanf(" %s", file_name);

    strcat(file_path, file_name);

    brackets = fopen(file_path, "rb");

    if (!brackets) {
        printf("Error opening file %s\n", file_path);
        return 1;
    }

    int count = 0;

    while (fread(buffer, 8, 1, brackets) > 0) {
        count++;
    }

    fclose(brackets);

    printf("%d read\n", count);

    return 0;
}
