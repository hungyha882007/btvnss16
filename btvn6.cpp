#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "Lam Tung Duong";
    int countChar = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {   
            countChar++;
        }
    }

    printf("So ky tu la chu cai: %d\n", countChar);
    return 0;
}
