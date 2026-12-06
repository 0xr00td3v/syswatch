#include <stdio.h>
#include "../include/config.h"
#include "../include/state.h"

    int totalOperations = 0;
    int SystemInfoRequests = 0;
    int MemoryRequests = 0;
    int CPUrequest = 0;
    int StatisticsRequests = 0;
    int AboutRequests = 0;
    int InvalidInputs = 0;

    void display_states(void) {

    printf("========================== %s", OTHERLINE);
    printf("=== SESSION STATISTICS === %s", OTHERLINE);
    printf("========================== %s", OTHERLINE);

    printf("%s: %d %s%s: %d %s%s: %d %s%s: %d %s%s: %d %s%s: %d %s%s: %d %s %s",
        "total operations", totalOperations, OTHERLINE,
        "system info requests", SystemInfoRequests, OTHERLINE,
        "memory requests", MemoryRequests, OTHERLINE,
        "cpu requests", CPUrequest, OTHERLINE,
        "statistics requests", StatisticsRequests, OTHERLINE,
        "about requests", AboutRequests, OTHERLINE,
        "invalid inputs", InvalidInputs, OTHERLINE,
        OTHERLINE
    );
}

int display_state()
{
    display_states();

    return 0;
}
