#include <stdio.h>

int main() {
    // Step 1: Create the 2D grid (4x4)
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };
   int i,j;
    for ( i = 0; i < 4; i++) {
        for ( j = 0; j < 4; j++) {

            int current = temp[i][j];
            int cspot = 1; 

            
            if (i > 0 && temp[i-1][j] <= current)
                cspot = 0;

            
            if (i < 4-1 && temp[i+1][j] <= current)
                cspot = 0;

            
            if (j > 0 && temp[i][j-1] <= current)
               cspot = 0;

            
            if (j < 4-1 && temp[i][j+1] <= current)
            cspot = 0;

            
            if (cspot)
                printf("Cold Spot found at (Row %d, Col %d) = %d°c\n", i+1, j+1, current);
        }
    }

    return 0;
}

