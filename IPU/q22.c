#include <stdio.h>

int is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int get_days_in_month(int month, int year) {
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && is_leap_year(year)) {
        return 29;
    }
    return days[month];
}

int is_valid_date(int day, int month, int year) {
    if (year < 1 || month < 1 || month > 12 || day < 1) {
        return 0;
    }
    if (day > get_days_in_month(month, year)) {
        return 0;
    }
    return 1;
}

int main() {
    int day, month, year;

    printf("Enter date (DD/MM/YYYY): ");
    if (scanf("%d/%d/%d", &day, &month, &year) != 3) {
        printf("Invalid input format.\n");
        return 1;
    }

    if (!is_valid_date(day, month, year)) {
        printf("The entered date is invalid.\n");
    } else {
        printf("The entered date is valid.\n");

        day++;
        if (day > get_days_in_month(month, year)) {
            day = 1;
            month++;
            if (month > 12) {
                month = 1;
                year++;
            }
        }

        printf("Incremented date: %02d/%02d/%04d\n", day, month, year);
    }

    return 0;
}
