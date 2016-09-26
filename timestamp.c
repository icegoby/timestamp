#include <stdio.h>
#include <time.h>
#include <sys/time.h>

#define BUF_LEN 256

int
main()
{
    char buf[BUF_LEN];
    struct timeval tv;
    struct tm *tms;

    while (fgets(buf, BUF_LEN, stdin)) {
        gettimeofday(&tv, NULL);
        tms = localtime(&tv.tv_sec);
        printf("%4d/%02d/%02d %02d:%02d:%02d.%06lu %s", tms->tm_year + 1900, tms->tm_mon + 1, tms->tm_mday, tms->tm_hour, tms->tm_min, tms->tm_sec, tv.tv_usec, buf);
        fflush(stdout);
    }
}
