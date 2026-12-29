#include <stdio.h>
int main() {
    int row, column;
    printf("Input the number of rows\n");
    scanf("%d", &row);
    printf("the number of seats per row\n");
    scanf("%d", &column);
char seats[row][column];
    printf("Try clicking the Run button.\n");
for(int i=0; i<row; i++){
    for(int j=0; j<column; j++){
        printf("Does seat of row %d seat number %d is vaccant?\n", i+1,j+1);
        scanf("%c", &seats[i][j]);
    }
}
      int num;
    printf("Enter the number of customers who want to sit together");
    scanf("%d", &num);
    int count=0, total_count=0;
 for(int i=0; i<row; i++){
     printf("\n");
    for(int j=0; j<column; j++){
       if(seats[i][j]==0){printf("%t_");}
        else {printf("%tX");}
        if(seats[i][j]==0){count++;
                          total_count++; }
        
    }
     printf("Free seats in row %d are:%d", i+1, count);
     if(count==num){
         printf("%d consecutive available seats in the row %d.", num,i=1);
     }
}   printf("Total number of free seats are: %d");

    
    return 0;
}