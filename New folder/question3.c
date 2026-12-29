#include<stdio.h>
int main(){
     int r_a, c_a;
    
       do {
        printf("Enter number of rows for matrix a:\n");
        scanf("%d", &r_a);
    } while (r_a < 4 || r_a >= 0);

    do {
        printf("Enter number of columns for matrix a:\n");
        scanf("%d", &c_a); 
    } while (c_a <4 || c_a >= 0);
int r_b,c_b;
    do{
        printf("number of rows in matrix b");
        scanf("%d", &r_b);
    } while(r_b<4 || r_b>=0);
    do{
       printf("number of rows in matrix b");
        scanf("%d", &c_b); 
    } while(c_b<4 || c_b>=0);
    int matrix_a[r_a][c_a] , matrix_b[r_b][c_b];
    for(int i=0; i<r_a; i++){
        for(int j=0; j<c_a; j++){
            printf("enter the integer of row %d and column %d", i+1,j+1);
            scanf("%d", &matrix_a[i][j]);
        }
    }
    for(int i=0; i<r_b; i++){
        for(int j=0; j<c_b; j++){
            printf("enter the integer of row %d and column %d", i+1,j+1);
            scanf("%d", &matrix_b[i][j]);
        }
    }
    int result[r_a][c_b];
    if (c_a!=r_b){
        printf("multiplication is not possible");
    } else {
        
        for (int i = 0; i < r_a; ++i) {
        for (int j = 0; j < c_b; ++j) {
            for (int k = 0; k < c_a; ++k) {
                result[i][j] += matrix_a[i][k] * matrix_b[k][j];
            }
        }
    }

   
    printf("\nResultant Matrix:\n");
    for (int i = 0; i < r_a; ++i) {
        for (int j = 0; j < c_b; ++j) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }
    }
}