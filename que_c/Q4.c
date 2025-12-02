#include <stdio.h>

enum Day { MON, TUE, WED, THU, FRI, SAT, SUN };

int main() {
    int n;
 printf("Enter a number: ");
 scanf("%d", &n);

if(0>n>6) {
 printf("Invalid num\n");
   return 0;
    }

enum Day day = n;

    switch(day) {
case MON: printf("Mon\n");
 break;

 case TUE: printf("Tue\n");
  break;

 case WED: printf("Wed\n");
  break;

 case THU: printf("Thu\n"); 
 break;

 case FRI: printf("Fri\n");
  break;

 case SAT: printf("Sat\n"); 
 break;

 case SUN: printf("Sun\n");
  break;

    }


    return 0;
}

