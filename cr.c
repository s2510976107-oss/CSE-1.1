#include <stdio.h>

// Define an enum for the days of the week
enum Day {
    SUNDAY,    // Automatically assigned the value 0
    MONDAY,    // Automatically assigned the value 1
    TUESDAY,   // Automatically assigned the value 2
    WEDNESDAY, // Automatically assigned the value 3
    THURSDAY,  // Automatically assigned the value 4
    FRIDAY,    // Automatically assigned the value 5
    SATURDAY   // Automatically assigned the value 6
};

int main() {
    // Declare a variable of type enum Day
    enum Day today;
    
    int dayNumber;
    
    // Get input from user
    printf("Enter a day number (0-6 where 0=Sunday, 6=Saturday): ");
    scanf("%d", &dayNumber);
    
    // Assign the input value to enum variable
    today = dayNumber;
    
    // Use a switch statement to print the day of the week
    switch (today) {
        case SUNDAY:
            printf("Today is Sunday.\n");
            break;
        case MONDAY:
            printf("Today is Monday.\n");
            break;
        case TUESDAY:
            printf("Today is Tuesday.\n");
            break;
        case WEDNESDAY:
            printf("Today is Wednesday.\n");
            break;
        case THURSDAY:
            printf("Today is Thursday.\n");
            break;
        case FRIDAY:
            printf("Today is Friday.\n");
            break;
        case SATURDAY:
            printf("Today is Saturday.\n");
            break;
        default:
            printf("Invalid day.\n");
            break;
    }
    
    return 0;
}
