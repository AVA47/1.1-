#include <stdio.h>

int main() {
    int num;
    
    printf("Введите число от 1 до 999: ");
    scanf("%d", &num);
    
    if (num < 1 || num > 999) {
        printf("Число должно быть от 1 до 999\n");
        return 1;
    }
    
    // Определение последних двух цифр для правильного склонения
    int lastTwo = num % 100;
    int lastOne = num % 10;
    
    // Правила склонения:
    // 1,21,31...91 - рубль
    // 2-4,22-24...92-94 - рубля
    // остальные - рублей
    // Исключение: 11-14 рублей
    
    printf("%d ", num);
    
    if (lastTwo >= 11 && lastTwo <= 14) {
        printf("рублей\n");
    } else {
        switch (lastOne) {
            case 1:
                printf("рубль\n");
                break;
            case 2: case 3: case 4:
                printf("рубля\n");
                break;
            default:
                printf("рублей\n");
                break;
        }
    }
    
    return 0;
}