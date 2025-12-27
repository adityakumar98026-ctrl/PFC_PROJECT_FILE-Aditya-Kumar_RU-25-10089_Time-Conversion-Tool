// Functionality: Converts seconds into HH:MM:SS format
// Time Conversion Tool	Seconds to HH:MM:SS
/*Take total seconds as input. Calculate hours using division. Find 
remaining minutes using modulus. Remaining seconds are printed directly.*/
                        /*Name - Aditya kumar ERP- 10089 */
#include<stdio.h>
int main(){
    int toatalSecond, hours, minutes, seconds;
    printf("Enter total second:");
    scanf("%d",&toatalSecond);
    hours = toatalSecond/3600;
    toatalSecond = toatalSecond%3600;

    minutes=toatalSecond/60;
    seconds=toatalSecond%60;
    printf("Time =%02d: %02d: %02d\n",hours,minutes,seconds);
    return 0;
}
//         Output -
// Enter total second:4520
// Time =01: 15: 20