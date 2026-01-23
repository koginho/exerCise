#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// -= global constants =-
#define MAX_BOOKS 50
#define TAM_STRING 100

// -= struct =-

struct book
{
    char name[TAM_STRING], author[TAM_STRING], publisher[TAM_STRING];
    int edition;
};

// -= clear the input buffer =-

void clearBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// -= main function =-

int main()
{
    struct book library[MAX_BOOKS];
    int allBooks = 0;
    int options;

    do
    {
        // menu options
        printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
        printf("-= 1. Register a book.\n");
        printf("-= 2. List of all books.\n");
        printf("-= 3. Clear the library.\n");
        printf("-= 4. Exit.\n");

        // read the user option
        printf("Chose an option: ");
        scanf("%d", &options);
        clearBuffer();

        // processing the chosed option
        switch (options)
        {
        case 1:
            /* register a book */
            if (allBooks < MAX_BOOKS)
            {
                printf("Book name: ");
                fgets(library[allBooks].name, TAM_STRING, stdin);

                printf("Author: ");
                fgets(library[allBooks].author, TAM_STRING, stdin);

                printf("Publisher: ");
                fgets(library[allBooks].publisher, TAM_STRING, stdin);

                library[allBooks].name[strcspn(library[allBooks].name, "\n")] = 0;
                library[allBooks].author[strcspn(library[allBooks].author, "\n")] = 0;
                library[allBooks].publisher[strcspn(library[allBooks].publisher, "\n")] = 0;

                printf("Edition: ");
                scanf("%d", &library[allBooks].edition);

                clearBuffer();

                // showing the registred book
                printf("The book '%s' has been successfully added.\n", library[allBooks].name);

                allBooks++;

                printf("Press enter to continue...");
                getchar();
                
            } else {
                printf("The library is full...\n");
                printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
            }

            break;
        case 2:
            /* list all the books */
            if (allBooks == 0)
            {
                printf("No books found... You can register a book in the option '1'.\n");
                printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");

                printf("Press enter to continue...");
                getchar();
            }
            else
            {
                for (int i = 0; i < allBooks; i++)
                {
                    printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                    printf("Book: %d\n", i + 1);
                    printf("Name: %s\n", library[i].name);
                    printf("Author: %s\n", library[i].author);
                    printf("Publisher: %s\n", library[i].publisher);
                    printf("Edition: %d\n", library[i].edition);
                }
                printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                printf("Press enter to continue...");
                getchar();
            }

            break;
        case 3:
            /* clear the library */
            int confirmation;
            printf("Are you sure? This will remove all books registered in the library.\n");
            printf("To confirm type '1'\n");
            printf("To leave type '2'\n");
            printf("Chose an option: ");
            scanf("%d", &confirmation);

            switch (confirmation)
            {
            case 1:
                /* yes */
                memset(library, 0, sizeof(library));
                printf("The library is now empty.\n");
                printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                printf("Press enter to continue...");
                getchar();

                break;
            case 2:
                /* no */
                printf("Leaving...");

                break;
            default:
                printf("Invalid option...");

                break;
            }
            break;
        case 4:
            /* Exit */
            printf("See you in the next time...\n");
            break;
        default:
            printf("That's not an option...\n");

            printf("Press enter to continue...");
            getchar();

            break;
        }
    } while (options != 4);
}
