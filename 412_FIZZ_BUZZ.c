
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;

    char** answer = (char**)malloc((size_t)n * sizeof(char*));

    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        int idx = i - 1;

        if (i % 3 == 0 && i % 5 == 0) {
            answer[idx] = (char*)malloc(9 * sizeof(char));
            strcpy(answer[idx], "FizzBuzz");

        } else if (i % 3 == 0) {
            answer[idx] = (char*)malloc(5 * sizeof(char));
            strcpy(answer[idx], "Fizz");

        } else if (i % 5 == 0) {
            answer[idx] = (char*)malloc(5 * sizeof(char));
            strcpy(answer[idx], "Buzz");

        } else {
            answer[idx] = (char*)malloc(12 * sizeof(char));
            snprintf(answer[idx], 12, "%d", i);
        }
    }

    return answer;
}
