#include <stdio.h>

int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int day, month, year;
    
    printf("Введите дату (день месяц год): ");
    scanf("%d %d %d", &day, &month, &year);
    
    // Проверка базовых условий
    if (year < 1 || month < 1 || month > 12 || day < 1) {
        printf("Дата некорректна\n");
        return 0;
    }
    
    // Проверка количества дней в месяце
    int daysInMonth;
    
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            daysInMonth = 31;
            break;
        case 4: case 6: case 9: case 11:
            daysInMonth = 30;
            break;
        case 2:
            daysInMonth = isLeapYear(year) ? 29 : 28;
            break;
    }
    
    if (day > daysInMonth) {
        printf("Дата некорректна\n");
    } else {
        printf("Дата корректна\n");
    }
    
    return 0;
}