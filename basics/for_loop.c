// For Loop - Repeat something a fixed number of times

// Hardware: None (terminal / standard output)

// How it works:
// 1. A for loop has three parts: start value, condition, and increment
// 2. for (int counter = 0; counter <= 9; counter++) means:
//    - Start at 0, keep going while <= 9, add 1 each time
// 3. Prints numbers 0 through 9, then stops

#include <stdio.h>

int main(void) {
    for (int counter = 0; counter <= 9; counter++) {
        printf("Count: %d\n", counter);
    }
    return 0;
}
