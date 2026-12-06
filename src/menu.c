#include <stdio.h>
#include "../include/config.h"


static void menu_display(void) {
    printf("[1] System Information %s", OTHERLINE);
    printf("[2] Memory Monitor %s", OTHERLINE);
    printf("[3] CPU Monitor %s", OTHERLINE);
    printf("[4] Session Statistics %s", OTHERLINE);
    printf("[5] About %s", OTHERLINE);
    printf("[0] Exit %s", OTHERLINE);
}

static int menu_read_option(void) {
    int option;
    int c;

    printf("selected an option: ");

    if(scanf("%d", &option) != 1) {
        while ((c = getchar()) != '\n' && c != EOF) {
        }
        if(c == EOF){
            option = 0;
        } else {
            option = -1;
        }
    }

    return option;
}

static void menu_handle_option(int option) {
    switch (option) {
        case 1:
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 2:
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 3:
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 4:
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 5:
            printf("Not implemented yet %s", OTHERLINE);
            break;
        case 0:
            printf("bye bye!");
            break;

        default:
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
