#include <stdio.h>

int main() {
    char str[] = "Lam Tung Duong";
    char n;
    int count = 0;
    int i = 0;
    
    printf("Chuoi dang xet: %s\n", str);
    
    printf("Nhap mot ky tu bat ky: ");
    scanf("%c", &n);

    while (str[i] != '\0') {
        if (str[i] == n) {
            count++;
        }
        i++;
    }
 
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", n, count);

    return 0;
}
