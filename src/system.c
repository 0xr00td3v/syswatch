#include <stdio.h>
#include <limits.h>
#include <math.h>
#include "../include/config.h"

#define OSTYPE    "/proc/sys/kernel/ostype"
#define OSRELEASE "/proc/sys/kernel/osrelease"
#define HOSTNAME  "/proc/sys/kernel/hostname"
#define UPTIME    "/proc/uptime"

#define SECONDS_PER_DAY    86400L
#define SECONDS_PER_HOUR   3600L
#define SECONDS_PER_MINUTE 60L

static void get_proc(const char *archive)
{
    FILE *fp;
    int c;

    fp = fopen(archive, "r");

    if (fp == NULL) {
        perror(archive);
        return;
    }

    while ((c = fgetc(fp)) != EOF) {
        putchar(c);
    }

    if (ferror(fp)) {
        perror(archive);
    }

    if (fclose(fp) == EOF) {
        perror(archive);
    }
}

static double get_uptime(void)
{
    FILE *fp;
    double uptime;

    fp = fopen(UPTIME, "r");

    if (fp == NULL) {
        perror(UPTIME);
        return -1.0;
    }

    if (fscanf(fp, "%lf", &uptime) != 1) {
        if (ferror(fp)) {
            perror(UPTIME);
        } else {
            fprintf(stderr, "%s: Invalid uptime format\n", UPTIME);
        }

        fclose(fp);
        return -1.0;
    }

    if (fclose(fp) == EOF) {
        perror(UPTIME);
        return -1.0;
    }

    if (!isfinite(uptime) || uptime < 0.0 ||
        uptime >= (double)LONG_MAX) {
        fprintf(stderr, "%s: Invalid uptime value\n", UPTIME);
        return -1.0;
    }

    return uptime;
}

static void show_uptime(double uptime)
{
    long seconds;
    long days;
    long hours;
    long minutes;
    long remaining_seconds;
    long remainder;

    seconds = (long)uptime;

    days = seconds / SECONDS_PER_DAY;
    remainder = seconds % SECONDS_PER_DAY;

    hours = remainder / SECONDS_PER_HOUR;
    remainder = remainder % SECONDS_PER_HOUR;

    minutes = remainder / SECONDS_PER_MINUTE;
    remaining_seconds = remainder % SECONDS_PER_MINUTE;

    printf("%ld days, %ld hours, %ld minutes, %ld seconds\n",
           days, hours, minutes, remaining_seconds);
}

void interface_system(void)
{
    double uptime;

    printf("========================================%s", OTHERLINE);
    printf("           SYSTEM INFORMATION           %s", OTHERLINE);
    printf("========================================%s", OTHERLINE);

    printf("Operating system : ");
    get_proc(OSTYPE);

    printf("Kernel version   : ");
    get_proc(OSRELEASE);

    printf("Hostname         : ");
    get_proc(HOSTNAME);

    printf("Uptime           : ");

    uptime = get_uptime();

    if (uptime >= 0.0) {
        show_uptime(uptime);
    } else {
        printf("Unavailable\n");
    }

    printf("========================================%s", OTHERLINE);
}
