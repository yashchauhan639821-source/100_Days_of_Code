/*Create an enum for months and print how many days each month has.*/
#include <stdio.h>

enum Month { JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER };

int main() {
    enum Month month;
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    for (month = JANUARY; month <= DECEMBER; month++) {
        printf("Month %d: %d days\n", month + 1, daysInMonth[month]);
    }

    return 0;
}