#include <stdio.h>

int main() {
   
    char str[] = "Lam Tung Duong";
    int i = 0;
  
    while (str[i] != '\0') {
        i++;
    }
   
    printf("Chuoi ban dau: %s\n", str);
  
    printf("Chuoi dao nguoc: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", str[j]);
    }

    printf("\n");
    return 0;
}
