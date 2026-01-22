#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret_number, guess, attempts = 0;

    // 1. Seed the random number generator using the current time
    srand(time(0)); 
    secret_number = (rand() % 100) + 1; // Generates a number between 1 and 100

    printf("--- Welcome to the Guessing Game! ---\n");
    printf("I have picked a number between 1 and 100.\n");

    // 2. The Game Loop
    do {
        printf("Enter your guess: ");
        
        // Check if the user entered a valid number
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while(getchar() != '\n'); // Clear the input buffer
            continue;
        }

        attempts++;

        // 3. The Logic
        if (guess > secret_number) {
            printf("Too high! Try again.\n");
        } else if (guess < secret_number) {
            printf("Too low! Try again.\n");
<!DOCTYPE html>
<html>
<head>
    <title>My First Webpage</title>
</head>
<body>

    <h1>Welcome</h1>
    <p>This webpage was created using an Android phone.</p>

</body>
</html>        } else {
            printf("\nCONGRATULATIONS! You found it in %d attempts.\n", attempts);
        }

    } while (guess != secret_number);

    return 0;
}
    