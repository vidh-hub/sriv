#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int snakesAndLadders(int position)
{
    switch(position)
    {
        case 16: return 6;   // snake
        case 47: return 26;  // snake
        case 49: return 11;  // snake
        case 56: return 53;  // snake
        case 62: return 19;  // snake
        case 64: return 60;  // snake
        case 87: return 24;  // snake
        case 93: return 73;  // snake
        case 95: return 75;  // snake
        case 98: return 78;  // snake

        case 1: return 38;   // ladder
        case 4: return 14;   // ladder
        case 9: return 31;   // ladder
        case 21: return 42;  // ladder
        case 28: return 84;  // ladder
        case 36: return 44;  // ladder
        case 51: return 67;  // ladder
        case 71: return 91;  // ladder
        case 80: return 100; // ladder

        default: return position;
    }
}

int main()
{
    int p1 = 0, p2 = 0, dice, turn = 0;
    srand(time(0));

    while(p1 < 100 && p2 < 100)
    {
        dice = rand() % 6 + 1;

        if(turn % 2 == 0)
        {
            printf("\nPlayer 1 rolled %d", dice);
            if(p1 + dice <= 100)
                p1 += dice;

            p1 = snakesAndLadders(p1);
            printf("\nPlayer 1 position: %d\n", p1);
        }
        else
        {
            printf("\nPlayer 2 rolled %d", dice);
            if(p2 + dice <= 100)
                p2 += dice;

            p2 = snakesAndLadders(p2);
            printf("\nPlayer 2 position: %d\n", p2);
        }

        turn++;
        printf("-------------------------\n");
    }

    if(p1 == 100)
        printf("\n🎉 Player 1 Wins!\n");
    else
        printf("\n🎉 Player 2 Wins!\n");

    return 0;
}
