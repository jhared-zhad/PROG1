#include <stdio.h>

int main() {
    int size=0;
    char word[100];

        printf("\nEnter a word:");
        scanf("%99s", word);

    for (size = 0; word[size] != '\0'; size++);
    

    printf("\nOriginal = %s", word);

    printf("\nReverse  = ");
    for (int i = size - 1; i >= 0; i--) {
        printf("%c", word[i]);
    }

    int tail = size - 1;
    int isPalindrome = 1;
    for (int head = 0; head < size / 2; head++) {
        char a = word[head];
        char b = word[tail];

        if (a >= 'A' && a <= 'Z') {
            a = a + 32;
        }
        if (b >= 'A' && b <= 'Z') {
            b = b + 32;
        }

        if (a != b) {
            isPalindrome = 0;
            break;
        }
        tail--;
    }
    if (isPalindrome){
        printf("\nPalindrome: Yes");
    }else{
        printf("\nPalindrome: No");
    }
    
    return 1;
}
