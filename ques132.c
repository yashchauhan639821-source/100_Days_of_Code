/*Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.*/
#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main() {
    enum TrafficLight light;
    char *lightNames[] = { "Stop", "Wait", "Go" };
    char *colors[] ={"RED", "YELLOW", "GREEN"};

    for (light = RED; light <= GREEN; light++) {
        printf("Traffic Light : %s-%s\n",colors[light], lightNames[light]);
    }

    return 0;
}