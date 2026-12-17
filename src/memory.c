#include <memory.h>
#include <stdio.h>
#include "../include/config.h"
#include "../include/memory.h"

#define PATH_MEMINFO "/proc/meminfo"

void interface_memory(void) {
    printf("========================== %s", OTHERLINE);
    printf("=== MEMORY MONITOR === %s", OTHERLINE);
    printf("========================== %s", OTHERLINE);
}

int display_memory_f(void) {
    FILE *fp = fopen(PATH_MEMINFO, "r");
    if (fp == NULL) {
        perror("fopen failed");
        return 1;
    }

    char line[256];
    double mem_total = 0, mem_available = 0;

    while (fgets(line, sizeof line, fp) != NULL) {
        sscanf(line, "MemTotal: %lf", &mem_total);
        sscanf(line, "MemAvailable: %lf", &mem_available);
    }
    fclose(fp);

    double used = mem_total - mem_available;
    double kb_to_gib = 1024.0 * 1024.0;

    interface_memory();
    printf("Total:      %.2f GiB\n", mem_total / kb_to_gib);
    printf("Disponible: %.2f GiB\n", mem_available / kb_to_gib);
    if (mem_total > 0)
        printf("En uso:     %.2f GiB (%.1f%%)\n",
               used / kb_to_gib, used * 100.0 / mem_total);

    return 0;
}

void display_memory (void) {
    interface_memory();
    display_memory_f();
}