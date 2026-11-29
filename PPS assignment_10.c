#include <stdio.h>

int main() {
    int year, day, month, daysInMonth;
    char *months[] = {"January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December"};
    int monthDays[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    printf("Enter year: ");
    scanf("%d", &year);

    // Check leap year
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        monthDays[1] = 29;

    // Starting day of Jan 1 (0 = Sun, 1 = Mon, ..., 6 = Sat)
    int y = year - 1;
    day = (y + y / 4 - y / 100 + y / 400 + 1) % 7;

    for (month = 0; month < 12; month++) {
        printf("\n\n  ------------%s-------------\n", months[month]);
        printf("  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n");

        for (int space = 0; space < day; space++)
            printf("     ");

        for (daysInMonth = 1; daysInMonth <= monthDays[month]; daysInMonth++) {
            printf("%5d", daysInMonth);
            if (++day > 6) {
                day = 0;
                printf("\n");
            }
        }
    }
    printf("\n");
    return 0;
}