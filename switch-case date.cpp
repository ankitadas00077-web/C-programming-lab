/*write a c program using switch-case statements to accept a date(day/month/year)from
the user and determine the corresponding day of week. The program should leap year also.*/

#include <stdio.h>

int main(){
    int day, month, year;
    int daysInMonth, leap;
    int monthOffset[] = {0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4};
    int y, weekday;

    printf("Enter a date (day/month/year): ");
    if (scanf("%d/%d/%d", &day, &month, &year) != 3 || year < 1) {
        printf("Invalid input.\n");
        return 1;
    }

    leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            daysInMonth = 31;
            break;
        case 4: case 6: case 9: case 11:
            daysInMonth = 30;
            break;
        case 2:
            daysInMonth = leap ? 29 : 28;
            break;
        default:
            printf("Invalid month.\n");
            return 1;
    }

    if (day < 1 || day > daysInMonth) {
        printf("Invalid day for the given month and year.\n");
        return 1;
    }

    /* Sakamoto's algorithm: 0 = Sunday, 1 = Monday, ..., 6 = Saturday */
    y = year;
    if (month < 3)
        y--;

    weekday = (y + y / 4 - y / 100 + y / 400
               + monthOffset[month - 1] + day) % 7;

    printf("Day of the week: ");
    switch (weekday) {
        case 0: printf("Sunday\n");    break;
        case 1: printf("Monday\n");    break;
        case 2: printf("Tuesday\n");   break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n");  break;
        case 5: printf("Friday\n");    break;
        case 6: printf("Saturday\n");  break;
    }

    return 0;
}
