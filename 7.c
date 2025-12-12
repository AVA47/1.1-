#include <stdio.h>

int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int getDaysInMonth(int month, int year) {
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28;
        default:
            return 0;
    }
}

int main() {
    int day, month, year;
    
    printf("Введите дату (день месяц год): ");
    scanf("%d %d %d", &day, &month, &year);
    
    // Проверка корректности даты
    if (year < 1 || month < 1 || month > 12 || day < 1 || 
        day > getDaysInMonth(month, year)) {
        printf("Введена некорректная дата\n");
        return 1;
    }
    
    // Вычисление следующего дня
    day++;
    
    if (day > getDaysInMonth(month, year)) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
    
    printf("Дата следующего дня: %02d.%02d.%04d\n", day, month, year);
    
    return 0;
}