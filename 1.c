#include <stdio.h>

int main() {
    int a, b, c;
    int count = 0;
    
    printf("Введите три целых числа: ");
    scanf("%d %d %d", &a, &b, &c);
    
    if (a % 2 == 0) count++;
    if (b % 2 == 0) count++;
    if (c % 2 == 0) count++;
    
    if (count == 1) {
        printf("истина\n");
    } else {
        printf("ложь\n");
    }
    
    return 0;
}