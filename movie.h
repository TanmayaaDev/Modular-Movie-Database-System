#ifndef MOVIE_H
#define MOVIE_H

typedef struct{
    int id;
    char title[100];
    float rating;
} Movie;

void addMovie();
void displayAll();
void searchMovie(int searchId);
void deleteMovie(int deleteId);

#endif // MOVIE_H