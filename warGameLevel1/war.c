#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// -= global constants-=
#define MAX_STRING 50
#define MAX_NATION 5

// sctruct for the cards

struct nation
{
    char name[MAX_STRING], color[MAX_STRING];
    int soldiers;
};

// -= clear the input buffer =-

void clearBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

// main function

int main()
{
    struct nation cards[MAX_STRING];

    int options, allCards = 0;

    // menu

    do
    {
        printf("-= Welcome to War =-\n");
        printf("-= 1. Register the nations.\n");
        printf("-= 2. See all the nations.\n");
        printf("-= 3.Clear the cards\n");
        printf("-= 4. Exit.\n");

        printf("Chose an option: ");
        scanf("%d", &options);

        clearBuffer();

        switch (options)
        {
        case 1:
            /* register the nations */

            if (allCards < MAX_NATION)
            {
                for (int i = 0; i < MAX_NATION; i++)
                {
                    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                    printf("Card number: %d\n", i + 1);
                    printf("Name: ");
                    fgets(cards[allCards].name, MAX_STRING, stdin);

                    printf("Color: ");
                    fgets(cards[allCards].color, MAX_STRING, stdin);

                    cards[allCards].name[strcspn(cards[allCards].name, "\n")] = 0;
                    cards[allCards].color[strcspn(cards[allCards].color, "\n")] = 0;

                    printf("Soldiers: ");
                    scanf("%d", &cards[allCards].soldiers);

                    printf("-= The card: '%s' have been added.\n", cards[allCards].name);

                    allCards++;

                    printf("Press enter to continue...");
                    getchar();
                    getchar();
                }
            }

            break;
        case 2:
            /* see the nations */
            if (allCards == 0)
            {
                printf("There is no cards to see here. to register a card chose the option: '1'\n");
                printf("Press enter to continue...");
                getchar();
            }
            else
            {
                for (int i = 0; i < allCards; i++)
                {
                    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                    printf("Card: %d\n", i + 1);
                    printf("Name: %s.\n", cards[i].name);
                    printf("Color: %s.\n", cards[i].color);
                    printf("Soldiers: %d.\n", cards[i].soldiers);
                }

                printf("Press enter to continue...");
                getchar();
            }
            break;
        case 3:
            printf("Are you sure? this will erase all the data from the cards...\n");
            printf("To confirm type '1'\n");
            int opt;
            if (opt == 1)
            {
                /* yes*/
                memset(cards, 0, cards[allCards]);
                allCards = 0;
                printf("")
            }
            
            break;
        case 4:
            /* Leave the game */
            printf("I'll see you another time...\n");
        default:
            printf("Option not available...");
            break;
        }

    } while (options != 4);

    return 0;
}
