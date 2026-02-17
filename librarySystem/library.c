#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// -= global constants =-
#define MAX_BOOKS 50
#define TAM_STRING 100
#define MAX_LOAN 50

// -= structs =-

struct book
{
    char name[TAM_STRING], author[TAM_STRING], publisher[TAM_STRING];
    int edition, available;
};

struct loanSys
{
    int bookId;
    char userName[TAM_STRING];
};

// -= clear the input buffer =-

void clearBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

void continues()
{
    printf("Press ENTER to continue...");
    getchar();
}

// -= main function =-

int main()
{
    struct book *library;
    struct loanSys *loan;

    // memory allocation using calloc and malloc.

    library = (struct book *)calloc(MAX_BOOKS, sizeof(struct book));

    loan = (struct loanSys *)malloc(MAX_LOAN * sizeof(struct loanSys));

    if (library == NULL || loan == NULL)
    {
        printf("Error: Memory allocation failure");
        return 1;
    }

    int allLoan = 0;
    int allBooks = 0;
    int options;

    do
    {
        // menu options
        printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
        printf("-= 1. Register a book.\n");
        printf("-= 2. List of all books.\n");
        printf("-= 3. Take out a loan.\n");
        printf("-= 4. Loan books\n");
        printf("-= 5. Exit.\n");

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

                library[allBooks].available = 1;

                clearBuffer();

                // showing the registred book
                printf("The book '%s' has been successfully added.\n", library[allBooks].name);

                allBooks++;

                continues();
            }
            else
            {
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

                continues();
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
                continues();
            }

            break;
        case 3:
            // loan
            printf("-= Take out a loan =-\n");

            if (allLoan >= MAX_LOAN)
            {
                printf("maximum loans already reached...\n");
                continues();
            }
            else
            {
                int availables = 0;

                printf("Available books:\n");
                for (int i = 0; i < allBooks; i++)
                {
                    if (library[i].available != 0)
                    {
                        printf("%d - %s\n", i + 1, library[i].name);
                        availables++;
                    }

                    if (availables == 0)
                    {
                        printf("no books to lend\n");
                        continues();
                    }
                }

                if (availables != 0)
                {
                    int numBook;

                    printf("Book index: ");
                    scanf("%d", &numBook);

                    clearBuffer();

                    int index = numBook - 1;

                    // user choise
                    if (index >= 0 && index < allBooks && library[index].available)
                    {
                        printf("Your name: ");
                        fgets(loan[allLoan].userName, TAM_STRING, stdin);

                        loan[allLoan].bookId = index;

                        library[index].available = 0;

                        allLoan++;
                        printf("loan granted.\n");
                    }
                }

                continues();
            }

            break;
        case 4:
            // see the loan books
            if (allLoan == 0)
            {
                printf("No books have been borrow\n");
                continues();
            }
            else
            {
                for (int i = 0; i < allLoan; i++)
                {
                    int indexBook;
                    printf("-=-=-=-=-=-=-=-=-=-=-\n");
                    printf("LOAN: %d\n", i + 1);
                    printf("Book: %s\n", library[indexBook].name);
                    printf("User: %s\n", loan[i].userName);
                }
                printf("-=-=-=-=-=-=-==-=-\n");
                continues();
            }
            break;
        case 5:
            /* Exit */
            printf("See you in the next time...\n");
            break;
        default:
            printf("That's not an option...\n");

            continues();

            break;
        }
    } while (options != 5);

    free(library);
    free(loan);

    return 0;
}

/* int confirmation;
            printf("Are you sure? This will remove all the data from registred books in the library.\n");
            printf("To confirm type '1'\n");
            printf("To leave type '2'\n");
            printf("Chose an option: ");
            scanf("%d", &confirmation);

            switch (confirmation)
            {
            case 1:
                // yes
                memset(library, 0, sizeof(library));
                allBooks = 0;
                printf("The library is now empty.\n");
                printf("-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n");
                printf("Press enter to continue...");
                getchar();
                getchar();

                break;
            case 2:
                // no
                printf("Leaving...");

                break;
            default:
                printf("Invalid option...");

                break;
            }
            break; */
