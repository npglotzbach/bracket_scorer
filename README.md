# Bracket Scorer

Parse March Madness brackets represented by 64 bits from a binary file and score them against an input bracket.

## How to use

Binary file of encoded bracket data must be placed in data/brackets/ within the project directory. The program will prompt for the bracket file name, a 64 bit unsigned integer representing the bracket to score against, and the number of rounds to be scored (useful for tracking performance while a tournament is ongoing).

### Encoded bracket specification

Excluding the First Four, the tournament consists of 63 games, and because the structure of the bracket determines which matchups may occur at each round given the initial set of teams, a full bracket may be fully defined by 63 bits. The following definition uses details from the 2025 men's tournament for ease of explanation:

- The least significant bit, bit 0, represents game 0 between seed 1 and seed 16 from the East region
- Bit 1 represents game 1 between seed 8 and seed 9 from the East region
- Bit 2 represents game 2 between seed 5 and seed 12 from the East region
- ...and so on up to bit 7 to complete the East region games from top to bottom
- Bits 8-15 represent the first round games for the Midwest region
- Bits 16-23 represent the first round games for the South region
- Bits 24-31 represent the first round games for the West region
- Bit 32 represents the second round game between the winner of game 0 and the winner of game 1
- Bits 33-35 represent the remaining second round games in the East
- ...and so on for the Midwest, South, then West through bit 47
- Bits 48-55 represent Sweet 16 games, again starting with the East and cycling through regions in the same order
- Bits 56-59 likewise represent Elite Eight games
- Bits 60 and 61 represent the Final Four games
- Bit 62 represents the Championship game
- The most significant bit, bit 63, is not used and should always be set to 0

In every case, the bit is set to 1 if the "top" team in the matchup wins and 0 if the "bottom" team in the matchup wins, as viewed on a typical bracket. Bit 0 is 1 if East seed 1 wins and 0 if East seed 16 wins.

### Examples (decimal representation)

- 2025 Men's tournament: 1140984199939750909
- 2025 Women's tournament: 1690313523881574333

## Why to use

Maybe you generated a billion brackets and need a way to see if any of them are perfect.
