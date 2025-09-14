#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[50];
    char author[50];
};

int main() {
    struct Book library[100];
    int choice, count = 0, i, searchId;

    while (1) {
        printf("\n---- Library Management System ----\n");
        printf("1. Add Book\n");
        printf("2. Display All Books\n");
        printf("3. Search Book by ID\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &library[count].id);
                printf("Enter Book Title: ");
                scanf(" %[^\n]", library[count].title);
                printf("Enter Author Name: ");
                scanf(" %[^\n]", library[count].author);
                count++;
                printf("Book Added Successfully!\n");
                break;

            case 2:
                printf("\n--- All Books ---\n");
                for (i = 0; i < count; i++) {
                    printf("ID: %d, Title: %s, Author: %s\n",
                           library[i].id,
                           library[i].title,
                           library[i].author);
                }
                break;

            case 3:
                printf("Enter Book ID to search: ");
                scanf("%d", &searchId);
                for (i = 0; i < count; i++) {
                    if (library[i].id == searchId) {
                        printf("Book Found! Title: %s, Author: %s\n",
                               library[i].title,
                               library[i].author);
                        break;
                    }
                }
                if (i == count) {
                    printf("Book Not Found!\n");
                }
                break;

            case 4:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}
