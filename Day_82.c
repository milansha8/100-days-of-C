/*
 * Day 82 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 82 | Q132 (Enum)
// Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
// ============================================================================
#include <stdio.h>

enum TrafficLight {RED, YELLOW, GREEN};

int main() {
    enum TrafficLight signal = RED;
    if(signal == RED) printf("Stop");
    else if(signal == YELLOW) printf("Wait");
    else if(signal == GREEN) printf("Go");
    return 0;
}
