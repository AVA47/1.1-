#include <stdio.h>

int main() {
    int a, b, c;
    int temp;
    
    printf("Введите три целых числа: ");
    scanf("%d %d %d", &a, &b, &c);
    
    // Сортировка методом пузырька для трех чисел
    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    if (a > b) { temp = a; a = b; b = temp; }
    
    printf("Числа в порядке возрастания: %d %d %d\n", a, b, c);
    
    return 0;
}