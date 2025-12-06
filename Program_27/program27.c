// Program 27: Time Conversion
// Get time in hours, minutes, seconds and convert to total seconds

#include <stdio.h>

int main() {
    int hours, minutes, seconds;
    
    printf("enter time:\n");
    printf("hours: ");
    scanf("%d", &hours);
    printf("minutes: ");
    scanf("%d", &minutes);
    printf("seconds: ");
    scanf("%d", &seconds);
    
    int totalSeconds = hours * 3600 + minutes * 60 + seconds;
    
    printf("total seconds: %d\n", totalSeconds);
    
    return 0;
}
