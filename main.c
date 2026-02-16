#include <stdio.h>
#include <string.h>

int main() {
    // Initialize the 3D array for hotel bookings
    // hotel[floor][room][day] where 1=booked, 0=available
    int hotel[3][4][7] = {
        {   // Floor 0
            {1, 0, 1, 0, 0, 1, 1},  // Room 0
            {0, 1, 0, 0, 1, 1, 0},  // Room 1  n
            {1, 1, 0, 0, 0, 1, 0},  // Room 2
            {1, 0, 1, 0, 0, 1, 1}   // Room 3
        },
        {   // Floor 1
            {1, 1, 1, 0, 1, 1, 1},  // Room 0
            {1, 1, 1, 0, 1, 1, 1},  // Room 1
            {0, 0, 0, 0, 0, 0, 0},  // Room 2
            {1, 0, 0, 0, 0, 0, 0}   // Room 3
        },
        {   // Floor 2
            {1, 1, 1, 0, 1, 0, 0},  // Room 0
            {1, 0, 1, 0, 1, 0, 1},  // Room 1
            {1, 0, 1, 0, 0, 1, 1},  // Room 2
            {1, 0, 1, 0, 0, 1, 1}   // Room 3
        }
    };
    
    // Array of day names
    char days[7][20] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    
    printf("=== Hotel Booking Management System ===\n\n");
    
    // Display current booking status
    printf("Current Booking Status:\n");
    printf("(1 = Booked, 0 = Available)\n\n");
    
    for(int floor = 0; floor < 3; floor++) {
        printf("Floor %d:\n", floor);
        printf("Room\\Day");
        for(int day = 0; day < 7; day++) {
            printf("  %-3.3s", days[day]);
        }
        printf("\n");
        
        for(int room = 0; room < 4; room++) {
            printf("  %d     ", room);
            for(int day = 0; day < 7; day++) {
                printf("   %d  ", hotel[floor][room][day]);
            }
            printf("\n");
        }
        printf("\n");
    }
    
    // Bonus: Find available room for a specific day
    char inputDay[20];
    printf("\nEnter a day to find available room (e.g., Friday): ");
    scanf("%s", inputDay);
    
    int dayIndex = -1;
    
    // Convert input to lowercase for case-insensitive comparison
    char inputLower[20];
    for(int i = 0; inputDay[i]; i++) {
        if(inputDay[i] >= 'A' && inputDay[i] <= 'Z') {
            inputLower[i] = inputDay[i] + 32; // Convert to lowercase
        } else {
            inputLower[i] = inputDay[i];
        }
        inputLower[i+1] = '\0';
    }
    
    // Find the day index
    for(int i = 0; i < 7; i++) {
        char dayLower[20];
        // Convert day name to lowercase
        for(int j = 0; days[i][j]; j++) {
            if(days[i][j] >= 'A' && days[i][j] <= 'Z') {
                dayLower[j] = days[i][j] + 32;
            } else {
                dayLower[j] = days[i][j];
            }
            dayLower[j+1] = '\0';
        }
        
        // Compare strings
        int match = 1;
        for(int k = 0; inputLower[k] != '\0' || dayLower[k] != '\0'; k++) {
            if(inputLower[k] != dayLower[k]) {
                match = 0;
                break;
            }
        }
        if(match) {
            dayIndex = i;
            break;
        }
    }
    
    if(dayIndex == -1) {
        printf("Invalid day entered!\n");
        printf("Please enter a valid day (Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday)\n");
        return 1;
    }
    
    // Search for first available room
    int roomFound = 0;
    printf("\nSearching for available room on %s...\n", days[dayIndex]);
    
    for(int floor = 0; floor < 3; floor++) {
        for(int room = 0; room < 4; room++) {
            if(hotel[floor][room][dayIndex] == 0) {
                printf("✓ Room Found!\n");
                printf("  Floor: %d\n", floor);
                printf("  Room: %d\n", room);
                printf("  Status: Available on %s\n", days[dayIndex]);
                roomFound = 1;
                break;
            }
        }
        if(roomFound) {
            break;
        }
    }
    
    if(!roomFound) {
        printf("✗ No available rooms found for %s.\n", days[dayIndex]);
        printf("All rooms are booked on that day.\n");
    }
    
    // Show all available rooms for that day
    printf("\nAll Available Rooms on %s:\n", days[dayIndex]);
    int availableCount = 0;
    
    for(int floor = 0; floor < 3; floor++) {
        for(int room = 0; room < 4; room++) {
            if(hotel[floor][room][dayIndex] == 0) {
                printf("  Floor %d, Room %d\n", floor, room);
                availableCount++;
            }
        }
    }
    
    if(availableCount == 0) {
        printf("  No available rooms.\n");
    } else {
        printf("Total available: %d rooms\n", availableCount);
    }
    
    // Additional: Show booking statistics
    printf("\n=== Booking Statistics ===\n");
    for(int day = 0; day < 7; day++) {
        int bookedCount = 0;
        for(int floor = 0; floor < 3; floor++) {
            for(int room = 0; room < 4; room++) {
                if(hotel[floor][room][day] == 1) {
                    bookedCount++;
                }
            }
        }
        printf("%s: %d/%d rooms booked\n", days[day], bookedCount, 12);
    }
    
    return 0;
}

