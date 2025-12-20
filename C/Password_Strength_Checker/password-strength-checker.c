#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length = 0, upper=0, lower=0, digit=0, special=0;

    printf("Enter your password: ");
    scanf("%s", password);

    length = strlen(password);

    for(int i=0; password[i] != '\0'; i++) {
        if(isupper(password[i])) upper = 1;
        else if(islower(password[i])) lower = 1;
        else if(isdigit(password[i])) digit = 1;
        else special = 1;
    }

    int strength = upper + lower + digit + special + (length >= 8 ? 1 : 0);

    printf("\nPassword Strength: ");
    if(strength <= 2) printf("Weak\n");
    else if(strength == 3 || strength == 4) printf("Medium\n");
    else printf("Strong\n");

    return 0;
}