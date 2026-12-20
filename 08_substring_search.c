/*
 * Experiment 8: Substring Search
 * Category  : Arrays & Strings
 * Complexity: Time O(n*m), Space O(1)
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 08_substring_search 08_substring_search.c
 * Run     : ./08_substring_search
 */

#include <stdio.h>
#include <string.h>
#define SIZE 20

void substring_func(const char *str, const char *sub)
{
    size_t n = strlen(str), m = strlen(sub);

    if (m == 0) {
        printf("Substring is found starting from position 1\n");
        return;
    }
    if (m > n) {
        printf("Substring too long\n");
        return;
    }

    for (size_t i = 0; i <= n - m; i++) {
        size_t j = 0;
        while (j < m && str[i + j] == sub[j])
            j++;
        if (j == m) {
            printf("Substring is found starting from position %zu\n", i + 1);
            return;
        }
    }
    printf("Substring not found\n");
}

int main(void)
{
    char array[SIZE], substring[SIZE];

    printf("Input the string\n");
    if (fgets(array, sizeof(array), stdin) == NULL) return 1;
    array[strcspn(array, "\n")] = '\0';

    printf("Enter the substring to be searched for\n");
    if (fgets(substring, sizeof(substring), stdin) == NULL) return 1;
    substring[strcspn(substring, "\n")] = '\0';

    substring_func(array, substring);
    return 0;
}
