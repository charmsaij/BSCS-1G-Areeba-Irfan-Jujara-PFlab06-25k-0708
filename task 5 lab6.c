#include<stdio.h>
int main(){
    float final=0, avg, consistency;
    int daysMetGoal=0, daysOver45=0, today=0;
    int longest=0, shortest=1000; 
int day;
    for ( day=1; day<=7; day++){
        printf("Enter reading time for day %d (in minutes): ", day);
        scanf("%d", &today);
        final += today;

        if (today >= 20) daysMetGoal++;
        if (today > 45) daysOver45++;
        if (today > longest) longest = today;
        if (today < shortest) shortest = today;
    }
    avg = final / 7;
    consistency = (daysMetGoal / 7.0) * 100;
    printf("\nTotal reading time for the week: %d hours and %d minutes\n", (int)final/60, (int)final%60);
    printf("Average daily reading time: %.2f minutes\n", avg);
    printf("Longest reading session: %d minutes\n", longest);
    printf("Shortest reading session: %d minutes\n", shortest);
    printf("Number of days met 20-minute goal: %d\n", daysMetGoal);
    printf("Number of days read more than 45 minutes: %d\n", daysOver45);
    printf("Reading consistency percentage: %.2f%%\n", consistency);
    if (daysMetGoal == 7){
        printf("Excellent! You met your reading goal every day!\n");
    } else if (daysMetGoal >= 5){
        printf("Great job! Keep up the good reading habit!\n");
    } else if (daysMetGoal >= 3){
        printf("Good effort! Try to read a bit more consistently.\n");
    } else {
        printf("Let's aim to read more next week!\n");
    }
return 0;
}
