#include <stdio.h>
#include "../include/config.h"

#define OSTYPE "/proc/sys/kernel/ostyp"
#define OSRELEASE "/proc/sys/kernel/osrelease"
#define HOSTNAME "/proc/sys/kernel/hostname"
#define UPTIME "/proc/uptime"

static void get_proc(const char *archive)
{
    FILE *fp;
    int c;

    fp = fopen(archive, "r");

    if(fp == NULL) {
        perror(archive);
        return;
    }

    while((c = fgetc(fp)) != EOF)
        printf("%c", c);

    if (ferror(fp) != 0) {
        perror(archive);
    }
    fclose(fp);
}

void display_system(void) {

}

int main(void)
{


    get_proc(OSTYPE);
    get_proc(OSRELEASE);
    get_proc(HOSTNAME);
    get_proc(UPTIME);
}
