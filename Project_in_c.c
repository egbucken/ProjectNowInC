#include <stdio.h>
#include <string.h>
#include <math.h>

// This project was created by Eli Bucken and Caleb Wilson

int translateToDecimal(char hex) {
    int decimal = 0;
    for (int counter = 0; counter < 4; counter++) {
        int tempInt = hex & 0b1;
        tempInt = tempInt << counter;
        decimal += tempInt;
        hex = hex >> 1;
    }
    return decimal;
}

int main() {
    int hex;
    printf("please enter a hex digit(or any non hex digit to quit): \n");
    while (1) {
        if (scanf("%x", &hex) != 1) break;
        
        int value = translateToDecimal(hex);
        for (int i = 3; i >= 0; i--) {
            if (value & (1 << i)) {
                printf("%d", 1);
            } else {
                printf("%d", 0);
            }
        }
        printf("\n\n");
        printf("please enter a hex digit(or any non hex digit to quit): \n");
    }
    printf("Quitting...\n");
    return 0;
}
