#include <stdio.h>
#include <stdlib.h>

int main() {
    char ip[50];

    printf("Enter an IP address or hostname: ");
    scanf("%49s", ip);

    printf("\nChecking network connection to %s...\n\n", ip);

    char command[100];
    sprintf(command, "ping -c 4 %s", ip);

    system(command);

    return 0;
}