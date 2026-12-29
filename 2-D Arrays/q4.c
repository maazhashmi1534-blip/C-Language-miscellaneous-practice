#include <stdio.h>

int main() {
    int days, orders, total_sales=0, max_sales=0, max_day;
    float total=0, average;
     printf("Enter number of days of festival\n");
         scanf("%d", &days);
    while (days<1 || days>7) {
        printf("Enter number of days of festival\n");
         scanf("%d", &days);
       
    }
for(int i=0;i<days;i++){
    printf("• Input the number of customer orders received.\n");
    scanf("%d", orders);
    int amount[orders];
    for(int j=0; j<orders;j++){
        printf("Enter the amount of %d order\n", i+1);
        scanf("%d", &amount[orders]);
         total=total+amount[orders];
       
       }
    
    printf("Festival %d day Sales Summary\n", i+1);
     printf("Total is %2f\n", total);
    average = total/orders;
    printf("Average is %2f\n", average);
    total_sales=total_sales+total;
    if(max_sales<total){total=max_sales;
                        max_day=i+1;
        }
        }
    printf("Total sales summary\n");
    printf("Total sales of event are %d", total_sales);
  printf("Day %d had the highest number of sales", max_day);
    
}