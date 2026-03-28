#include <stdio.h>
#include "movie.h"

int main() {
    int choice, id;

    while(1){
        printf("\n--- Movie Manager (iitH Style) ---\n");
        printf("1. Add Movie\n");
        printf("2. Show All Movies\n");
        printf("3. Search by ID\n");
        printf("4. Delete a Movie\n");
        printf("5. Exit Program\n");
        printf("Choice: ");
    
    if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n'); 
            continue;
        }

        switch(choice) {
            case 1: 
                addMovie(); 
                break;
            case 2: 
                displayAll(); 
                break;
            case 3: 
                printf("Enter ID to search: ");
                scanf("%d", &id);
                searchMovie(id);
                break;
            case 4: 
                printf("Enter ID to delete: ");
                scanf("%d", &id);
                deleteMovie(id);
                break;
            case 5: 
                printf("Exiting... Happy coding!\n");
                return 0; // Standard exit code for "Success"
            default: 
                printf("Invalid choice! Please select 1-5.\n");
        }
    }
}