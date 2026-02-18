#include <stdio.h>

int main() {
    int num, original, reversed = 0, digit;

    printf("Enter the book code: ");
    scanf("%d", &num);

    original = num;

    while (num > 0) {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num = num / 10;
    }

    if (original == reversed) {
        printf("The book code is a palindrome.\n");
    } else {
        printf("The book code is not a palindrome.\n");
    }

    return 0;
}
