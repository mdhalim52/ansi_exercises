
#include <stdio.h>
#include <time.h>

int main()
{
    time_t current_time;
    struct tm *local_time;

    time(&current_time);

    local_time = localtime(&current_time);

    printf("Current Date: %02d-%02d-%d\n",
           local_time->tm_mday,
           local_time->tm_mon + 1,
           local_time->tm_year + 1900);

    printf("Current Time: %02d:%02d:%02d\n",
           local_time->tm_hour,
           local_time->tm_min,
           local_time->tm_sec);

    return 0;
}
