// While Loop - Repeat something as long as a condition is true

// Hardware: None (terminal / standard output)

// How it works:
// 1. Start with i = 10
// 2. While i is greater than 0, print it and subtract 1
// 3. Counts down from 10 to 1, then stops

#include <stdio.h>

int main(void) {
    int i = 10;
    while (i > 0) {
        printf("%d\n", i);
        i--; // Subtract 1 from i each time
    }
    return 0;
}
