#include <stdio.h>
#include <stdlib.h>
#include "movie.h"
#include <string.h>

void addMovie() {
    FILE *fp = fopen("movies.dat", "ab");
    Movie m;

    printf("Enter ID: ");
    scanf("%d", &m.id);
    while (getchar() != '\n'); // CRITICAL: Clear buffer before fgets

    printf("Enter Title: ");
    fgets(m.title, 100, stdin);
    m.title[strcspn(m.title, "\n")] = 0; // Remove the "Enter" key character

    fwrite(&m, sizeof(Movie), 1, fp);
    fclose(fp);
    printf("Successfully added!\n");
}

void displayAll() {
    FILE *fp = fopen("movies.dat", "rb");
    if (fp == NULL) {
        printf("Error: No data found. Add some movies first!\n");
        return;
    }

    Movie m;
    printf("\n%-5s %-20s %-10s\n", "ID", "Title", "Rating"); // Header with formatting
    printf("---------------------------------------\n");

    while (fread(&m, sizeof(Movie), 1, fp)) {
        printf("%-5d %-20s %-10.1f\n", m.id, m.title, m.rating);
    }
    fclose(fp);
}

void searchMovie(int searchId) {
    FILE *fp = fopen("movies.dat", "rb");
    if (fp == NULL) return;

    Movie m;
    int found = 0;
    while (fread(&m, sizeof(Movie), 1, fp)) {
        if (m.id == searchId) {
            printf("\nMatch Found: %s | Rating: %.1f\n", m.title, m.rating);
            found = 1;
            break; 
        }
    }
    if (!found) printf("\nMovie ID %d not found.\n", searchId);
    fclose(fp);
}

void deleteMovie(int deleteId) {
    FILE *fp = fopen("movies.dat", "rb"); // Original file
    FILE *ft = fopen("temp.dat", "wb");   // Temporary "clean" file
    
    if (fp == NULL) {
        printf("Error: Database not found.\n");
        return;
    }

    Movie m;
    int found = 0;

    // Read every movie from the original
    while (fread(&m, sizeof(Movie), 1, fp)) {
        if (m.id == deleteId) {
            found = 1; // Skip this one, don't write it to temp
            printf("Deleting: %s\n", m.title);
        } else {
            fwrite(&m, sizeof(Movie), 1, ft); // Keep this one
        }
    }

    fclose(fp);
    fclose(ft);

    if (found) {
        remove("movies.dat");         // Delete the old messy file
        rename("temp.dat", "movies.dat"); // Make the clean file the main one
        printf("Record deleted successfully.\n");
    } else {
        remove("temp.dat"); // No changes needed, delete the empty temp
        printf("Movie ID %d not found.\n", deleteId);
    }
}
