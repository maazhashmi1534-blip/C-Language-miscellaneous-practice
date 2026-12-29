#include <stdio.h>
int main() {
   
    int array3D[3][3][3] = {{{1,  2,  3},{4,  5,  6},{7,  8,  9}},{{10, 11, 12},{13, 14, 15},{16, 17, 18}},{{19, 20, 21},{22, 23, 24},
{25, 26, 27}}};

   
    int grandTotal = 0;
    int globalMin = 100000;
    int globalMax = 0;
    int totalElements = LAYERS * ROWS * COLS;

    printf("=== 3D Array Analysis Report ===\n\n");

   
    for (int i = 0; i < LAYERS; i++) {
        int layerSum = 0;
        int layerMin = 1000;
        int layerMax = 0;

        printf("--- Analysis for Layer %d ---\n", i + 1);
        printf("Data Matrix:\n");

        for (int j = 0; j < ROWS; j++) {
            printf("  ");
            for (int k = 0; k < COLS; k++) {
                int currentVal = array3D[i][j][k];
                printf("%3d ", currentVal);

                
                layerSum += currentVal;
                grandTotal += currentVal;

                
                if (currentVal < layerMin) layerMin = currentVal;
                if (currentVal > layerMax) layerMax = currentVal;

                
                if (currentVal < globalMin) globalMin = currentVal;
                if (currentVal > globalMax) globalMax = currentVal;
            }
            printf("\n");
        }

       
        double layerAvg = (double)layerSum / (ROWS * COLS);

       
        printf("Layer %d Total   : %d\n", i + 1, layerSum);
        printf("Layer %d Average : %.2f\n", i + 1, layerAvg);
        
        printf("\n");
    }


    double grandAverage = (double)grandTotal / totalElements;

    
    printf("Grand Total     : %d\n", grandTotal);
    printf("Grand Average   : %.2f\n", grandAverage);
    printf("Global Minimum  : %d\n", globalMin);
    printf("Global Maximum  : %d\n", globalMax);
    

    return 0;
}

