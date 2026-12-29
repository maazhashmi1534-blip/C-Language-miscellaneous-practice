#include <stdio.h>
int main() {

    int matrix[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0; i<3; i++){
        printf("\n");
        for(int j=0; j<3; j++){
            for(int k=0; k<3; k++){
                printf("%d\t",matrix[i][j]);
                
            }
        }
    }
    printf("\ntranspose");
    for(int i=0; i<3; i++){
        printf("\n");
        for(int j=0; j<3; j++){
            for(int k=0; k<3; k++){
                printf("%d\t",matrix[j][i]);
                
            }
        }
    }
int determinant = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1])
                - matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0])
                + matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);
    printf("\n determinent\n%d", determinant);

    // Pre-mapping elements to variables for readable formulas:
int a = matrix[0][0], b = matrix[0][1], c = matrix[0][2];
int d = matrix[1][0], e = matrix[1][1], f = matrix[1][2];
int g = matrix[2][0], h = matrix[2][1], i = matrix[2][2];

int cofactor[3][3];

// Row 0
cofactor[0][0] =  (e * i - f * h);
cofactor[0][1] = -(d * i - f * g);
cofactor[0][2] =  (d * h - e * g);

// Row 1
cofactor[1][0] = -(b * i - c * h);
cofactor[1][1] =  (a * i - c * g);
cofactor[1][2] = -(a * h - b * g);

// Row 2
cofactor[2][0] =  (b * f - c * e);
cofactor[2][1] = -(a * f - c * d);
cofactor[2][2] =  (a * e - b * d);
  printf("\n cofactor\n");
   for(int i=0; i<3; i++){
       for(int j=0; j<3; j++){
           printf("%d",cofactor[i][j]);
       }
   } 
    
return 0;}