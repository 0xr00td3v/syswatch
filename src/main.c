#include <stdio.h>
#include "../include/config.h"

int main(void)
{
    printf("========================================%s", OTHERLINE);
    printf("%s %s %s", APP_NAME, APP_VERSION, OTHERLINE);
    printf("%s %s", APP_DESCRIPTION, OTHERLINE);
    printf("========================================%s", OTHERLINE);

    return 0;
}
