#include <stdio.h>
#include <string.h>

char askForHex() {
    char hex;
    printf("Please enter your hex character: \n");
    scanf("%c", &hex);
    return hex;
}

int translateToDecimal(char hex) {
    int counter = 0;
    char counterInHex[20];
    for (int counter = 0; counter < 16; counter++) {
        sprintf(counterInHex, "%X", counter);
        if (strcmp(counterInHex, &hex) == 0) return counter;
    }
}

int main() {
    char hex = askForHex();
    printf("Your hex charachter in decimal is: %d\n", translateToDecimal(hex)); 
    return 0;
}