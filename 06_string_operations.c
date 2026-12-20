/*
 * Experiment 6: String Operations Without Library Functions
 * Category  : Arrays & Strings
 * Complexity: Time O(n) per operation
 *
 * Compile : gcc -std=c11 -Wall -Wextra -o 06_string_operations 06_string_operations.c
 * Run     : ./06_string_operations
 */

#include <stdio.h>
#include <string.h>
#define SIZE 20

void strip_newline(char *s)
{
    s[strcspn(s, "\n")] = '\0';
}

int str_len(const char *s)
{
    int length = 0;
    while (s[length] != '\0')
        length++;
    return length;
}

void str_copy(char *dest, const char *src)
{
    int i = 0;
    while (src[i] != '\0' && i < SIZE - 1) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int str_concat(char *dest, size_t dest_size, const char *src)
{
    size_t len = strlen(dest);
    if (len >= dest_size)
        return 0;
    strncat(dest, src, dest_size - len - 1);
    return 1;
}

void str_reverse(char *s)
{
    int i = 0, j = str_len(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int str_compare(const char *a, const char *b)
{
    while (*a && *b && *a == *b) {
        a++;
        b++;
    }
    if (*a == *b) return 0;
    return (*a < *b) ? -1 : 1;
}

static void read_line(const char *prompt, char *buf, size_t n)
{
    printf("%s\n", prompt);
    if (fgets(buf, (int)n, stdin) == NULL)
        buf[0] = '\0';
    strip_newline(buf);
}

int main(void)
{
    char array[SIZE], array_2[SIZE];
    int choice;

    do {
        printf("\nWhich function do you want to use?\n");
        printf("1) str length\n2) str copy\n3) str concatenate\n4) str reverse\n5) str compare\n");
        printf("Enter choice. Enter 0 to terminate\n");
        if (scanf("%d", &choice) != 1) break;
        while (getchar() != '\n' && !feof(stdin)) {}

        switch (choice) {
        case 1:
            read_line("Enter the string", array, sizeof(array));
            printf("The length of the string is %d\n", str_len(array));
            break;
        case 2:
            read_line("Enter the first string", array, sizeof(array));
            read_line("Enter the string to copy into the first string", array_2, sizeof(array_2));
            str_copy(array, array_2);
            printf("The new string is %s\n", array);
            break;
        case 3:
            read_line("Enter the first string", array, sizeof(array));
            read_line("Enter the second string", array_2, sizeof(array_2));
            if (str_concat(array, sizeof(array), array_2))
                printf("The new string is %s\n", array);
            else
                printf("Concatenation exceeds buffer size.\n");
            break;
        case 4:
            read_line("Enter the string to be reversed", array, sizeof(array));
            str_reverse(array);
            printf("The final string is %s\n", array);
            break;
        case 5: {
            read_line("Enter the first string", array, sizeof(array));
            read_line("Enter the string to be compared to the first string", array_2, sizeof(array_2));
            int compare = str_compare(array, array_2);
            if (compare == 0)
                printf("The strings are equal.\n");
            else if (compare < 0)
                printf("String 1 is lexicographically smaller than string 2.\n");
            else
                printf("String 1 is lexicographically greater than string 2.\n");
            break;
        }
        case 0:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
