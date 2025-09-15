
/*
 * Program: Guess the Number Game
 * Description:
 *   This program generates a random number between 1 and 100.
 *   The user tries to guess the number, and the program gives hints:
 *   "Too high" or "Too low". The game continues until the user
 *   guesses the correct number. The total number of attempts is displayed.
 *
 * Author: Kajetan Żelech-Alatarvas
 * Date: 15/09/2025
 * Language: C (C11 standard)
 * Libraries used: <stdio.h>, <stdlib.h>, <time.h>
 */

#include <stdio.h>
#include <stdlib.h>  // rand(), srand()
#include <time.h>    // time()

int main()
{

   srand(time(NULL)); // initialize the random number generator with the current time as the seed

int random = rand() % 100; //Random number between 0 and 100
int guess;             // Initial Value of Guess

  while (guess != random){          // Creating while condition

  printf("Guess the number\n");     // Asking the user to guess a randomize number
  scanf("%d", &guess);

    if(guess > random){             // Condition if too high
    printf("Too High!\n");
    }

    if(guess < random){              // Condition if too low
    printf("Too Low!\n");
    }

    if(guess == random){            // Condition if match
    printf("You are correct!\n");
    }
  }

    return 0;
}
