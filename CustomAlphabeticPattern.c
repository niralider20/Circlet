#include <stdio.h>

int main() {
    int i, j;
    int height = 5;
    int width = 5;

    for (i = 1; i <= height; i++) {
        for (j = 1; j <= width; j++) {
           
            if (j == 1) {
                printf("*");
            }
           
            else if (i == 1 && j <= width) {
                printf("*");
            }
    
            else if (i == (height+1)/2 && j <= width) {
                printf("*");
            }
    
            else if (j == width && i < (height+1)/2 && i != 1) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}