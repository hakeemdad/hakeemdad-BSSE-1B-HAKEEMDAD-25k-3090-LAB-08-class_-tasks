#include <stdio.h>

int main() {
    int image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };

    int inverted[4][4];
    int i, j, whiteCount = 0;


    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (image[i][j] == 1) {
                inverted[i][j] = 0;
                whiteCount++;
            } else {
                inverted[i][j] = 1;
            }
        }
    }


    printf("Original Image (4x4):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
        }
        printf("\n");
    }

    printf("\nInverted Image (4x4):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }
    
    printf("\nOriginal and Inverted Images Side by Side:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
        }
        printf("\t");
        for (j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }


    printf("\nTotal number of white pixels in the original image: %d\n", whiteCount);

    return 0;
}

