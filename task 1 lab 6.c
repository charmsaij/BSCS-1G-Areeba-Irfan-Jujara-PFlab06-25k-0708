#include <stdio.h>

int main() {
    int num, original, rnum = 0, digit;
    printf("Enter an integer: ");
    scanf("%d", &num);
    original = num;

    while (num != 0) {
    	
        digit = num % 10;
        rnum = rnum * 10 + digit;
        num /= 10;
    }

    if (original == rnum)
        printf("It is a palindrome number.\n");
    else
        printf("It is not a palindrome number.\n");

    return 0;
}
