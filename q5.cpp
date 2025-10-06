#include <stdio.h>

int main() 
{
    int day, time, total = 0, goalDays = 0, over45Days = 0;
    int longest, shortest, longestDay = 1, shortestDay = 1;

    for(day = 1; day <= 7; day++) {
        printf("Enter reading time for day %d: ", day);
        scanf("%d", &time);
        total += time;

        if(time >= 20){
		 goalDays++;}
        if(time > 45){
		 over45Days++;}
        
        if(day == 1) { 
            longest = shortest = time; 
        }

        if(time > longest) { 
            longest = time; 
            longestDay = day; 
        }
        if(time < shortest) { 
            shortest = time; 
            shortestDay = day; 
        }
    }

    float average = total / 7.0;
    int hours = total / 60, minutes = total % 60;

    printf("Total reading time: %d hours %d minutes\n", hours, minutes);
    printf("Average daily reading: %.2f minutes\n", average);
    printf("Longest session: %d minutes (Day %d)\n", longest, longestDay);
    printf("Shortest session: %d minutes (Day %d)\n", shortest, shortestDay);
    printf("Days goal (20 min) met: %d\n", goalDays);
    printf("Days >45 minutes: %d\n", over45Days);

    float consistency = (goalDays / 7.0) * 100;
    printf("Consistency: %.2f%%\n", consistency);

    if(average >= 45) printf("Excellent! You are very consistent.\n");
    else if(average >= 20) printf("Good job! Keep improving.\n");
    else printf("Try to read more regularly.\n");

    return 0;
}

