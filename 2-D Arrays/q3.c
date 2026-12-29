#include <stdio.h>

int main() {
    int s, total_temp, avg_temp, max_temp=0, min_temp=10000, critical=0, warning=0;
    printf("Enter number of sensors\n");
    scanf("%d", &s);
int temp[s][24];
    for(int i=0;i<s;s++){
        for(int j=0;j<24;j++){
            printf("Enter temperature reading/n");
            scanf("%d", &temp[i][j]);
            total_temp=total_temp+temp[i][j];
            if (max_temp<temp[i][j]){
                max_temp=temp[i][j];
            }
           if (min_temp>temp[i][j]){
                min_temp=temp[i][j];
            } 
            if(temp[i][j]>=40){
                critical=critical+1;
            }
            if (temp[i][j]>35 && temp[i][j]<39) {  
                warning=warning+1;}
        }
        printf("Readings of sensor %d\n", i+1);
         printf("Total of all temperature; %d\n", total_temp);
    avg_temp=total_temp/24;
    printf("Average temperature is: %d\n", avg_temp);
     printf("Maximum temperature is: %d\n", max_temp);
     printf("Minimum temperature is: %d\n", min_temp);
         printf("Number of critical temperature is: %d\n", critical);
          printf("Warnings: %d\n", warning);
    }
   
    
}