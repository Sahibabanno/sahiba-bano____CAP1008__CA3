// Print numbers from 1 to n. Print Fizz for multiples of 3, Buzz for multiples of 5, and FizzBuzz for multiples of both.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    if (!answer) return NULL;

    for (int i = 1; i <= n; i++) {
        char* item = NULL;
        if (i % 15 == 0) {
            item = (char*)malloc(9);
            strcpy(item, "FizzBuzz");
        } else if (i % 3 == 0) {
            item = (char*)malloc(5);
            strcpy(item, "Fizz");
        } else if (i % 5 == 0) {
            item = (char*)malloc(5);
            strcpy(item, "Buzz");
        } else {
            item = (char*)malloc(16);
            snprintf(item, 16, "%d", i);
        }
        answer[i - 1] = item;
    }
    return answer;
}