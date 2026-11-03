//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/
#include <stdio.h>
#include <string.h>
enum TrafficLight
{
    RED,
    YELLOW,
    GREEN
};
int main()
{
    char light[10];
    scanf("%s", light);
    if (strcasecmp(light, "RED") == 0)
        printf("Stop");
    else if (strcasecmp(light, "YELLOW") == 0)
        printf("Wait");
    else if (strcasecmp(light, "GREEN") == 0)
        printf("Go");
    return 0;
}