#include <stdio.h>
#include <stdlib.h>
#include "../include/config.h"
#include "../include/menu.h"
#include "../include/state.h"
#include "../include/system.h"
#include "../include/memory.h"

static void menu_display(void) {
    printf("[1] System Information %s", OTHERLINE);
    printf("[2] Memory Monitor %s", OTHERLINE);
    printf("[3] CPU Monitor %s", OTHERLINE);
    printf("[4] Session Statistics %s", OTHERLINE);
    printf("[5] About %s", OTHERLINE);
    printf("[0] Exit %s", OTHERLINE);
}

static int menu_read_option(void) {
    char option[32];
    char *fin;
    long number;

    printf("Select option: ");

    if (fgets(option, sizeof option, stdin) == NULL) {
        return 0;
    }

    number = strtol(option, &fin, 10);

    if(number > 5 || number < 0) {
        return -1;
    }

    if (fin == option) {
        return -1;
    }

    if (*fin != '\n' && *fin != '\0') {
        return -1;
    }

    return (int)number;
}

static void menu_handle_option(int option) {
    switch (option) {
        case 1:
            totalOperations++;
            SystemInfoRequests++;
            interface_system();
            break;
        case 2:
            totalOperations++;
            MemoryRequests++;
            display_memory();
            break;
        case 3:
            totalOperations++;
            CPUrequest++;
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 4:
            totalOperations++;
            StatisticsRequests++;
            display_states();
            break;
        case 5:
            totalOperations++;
            AboutRequests++;
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 0:
            printf("bye bye!");
            break;

        default:
            InvalidInputs++;
            printf("============= invalid input ============= %s", OTHERLINE);
            break;
    }
}

void menu_run(void) {
    int option;

    do {
        menu_display();
        option = menu_read_option();
        menu_handle_option(option);
    } while (option != 0);
}
