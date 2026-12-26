#include <stdio.h>

int main(void) {
    
    int number = 5; 
    int guess = 0;

    // keep prompting until user guesses the number
    while (guess != number) {
        printf("Enter a number between 1-10: ");
        scanf("%d", &guess);
        
        // tell the user to try and guess again
        if (guess != number)
            printf("Try again!\n\n");
    }
    printf("Congratulations! You win!\n");

    return 0;
}
