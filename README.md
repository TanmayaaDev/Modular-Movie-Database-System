# Movie Manager (IITH Curriculum Style)

A modular C application for managing a movie database using binary file I/O. This project follows the foundational programming principles taught in the IIT Hyderabad B.Tech AI 1st-year 1st-semester curriculum.

## Features
* **Add Movie:** Saves movie details (ID, Title, Rating) to a persistent binary file.
* **Show All:** Displays all records in a formatted table.
* **Search:** Quickly find a movie by its unique ID.
* **Delete:** Uses a temporary file buffer to safely remove records.
* **Exit:** Gracefully closes the program.

## Project Structure
- `movie.h`: Header file containing the `Movie` struct and function prototypes.
- `movie.c`: Implementation file with the core logic.
- `main.c`: Driver file with the user menu.

## How to Compile
Use the following command in your terminal:
```bash
gcc movie.c main.c -o movie_app
./movie_app

## Output
![program text](output_movie_manager.png)
