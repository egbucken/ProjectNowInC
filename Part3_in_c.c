#include <stdio.h>
#include <string.h>

char askForHex() {
    char hex;
    printf("Please enter your hex character: \n");
    scanf(" %c", &hex);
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
    char hex;
    while (1) {
        hex = askForHex();
        if (hex == 'Q') break; // Q for quit of course, HAS TO BE UPPERCASE!
        int value = translateToDecimal(hex);
        printf("Your hex charachter in decimal is: %d\n", value); 
        for (int i = 3; i >= 0; i--) {
            if (value & (1 << i)) {
                printf("%d", 1);
            } else {
                printf("%d", 0);
            }
        }
        printf("\n");
    }
    return 0;
}
