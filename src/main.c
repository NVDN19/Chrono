#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
//declare values & get input from usr
  int hours, minutes; 
  char ampm;

    printf("Set hour (0-12)\n ");
    scanf("%d", &hours); 
    printf("Set minutes (0-720)\n");
    scanf("%d", &minutes);

// ask if PM or AM 
    printf("AM or PM?\n");
    scanf(" %c", &ampm);
    printf("Alarm set for %d:%02d %cM\n", hours, minutes, ampm);
  
  // start timer
while(1) {
time_t now = time(NULL);
    struct tm*t = localtime(&now);
    
  if (t->tm_hour == hours && t->tm_min == minutes) {
    system("notify-send 'Alarm Over' -u critical");
    break;
    }
 
     sleep(1); 
  }

// loose ends 
  if (ampm == 'p' == 'P');
  if (ampm == 'a' == 'A');

  if (scanf("%d", &hours) !=1)  {
     printf("Invalid Input, try again.\n");
    return 1;
  }
  return 0;
}

//to do list
// alarm doesn't end when it should fix this
