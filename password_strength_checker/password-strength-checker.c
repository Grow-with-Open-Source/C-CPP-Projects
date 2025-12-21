#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_PASSWORD_LENGTH 100
#define MIN_PASSWORD_LENGTH 8

int main() {
    char password[MAX_PASSWORD_LENGTH];
    size_t length = 0;
    int upper = 0;
    int lower = 0;
    int digit = 0;
    int special = 0;

    printf("Enter your password: ");
    scanf("%99s", password); // Safe input, avoids buffer overflow

    length = strlen(password);

    for (size_t i = 0; password[i] != '\0'; i++) {
        if (isupper(password[i])) {
            upper = 1;
        } else if (islower(password[i])) {
            lower = 1;
        } else if (isdigit(password[i])) {
            digit = 1;
        } else {
            special = 1;
        }
    }

    int strength = upper + lower + digit + special + (length >= MIN_PASSWORD_LENGTH ? 1 : 0);

    printf("\nPassword Strength: ");
    if (strength <= 2) {
        printf("Weak\n");
    } else if (strength == 3 || strength == 4) {
        printf("Medium\n");
    } else {
        printf("Strong\n");
    }

    return 0;
}