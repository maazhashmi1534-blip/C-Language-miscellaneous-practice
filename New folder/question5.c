#include<stdio.h>
int main(){
int arr[3][3][3]={{{1,2,3},{4,5,6},{7,8,9}},
{{10,11,12},{13,14,15},{16,17,18}},
{{19,20,21},{22,23,24},{25,26,27}}};
for(int i=0; i<3; i++){
    int max=0;
    int min=10000;
   for(int j=0; j<3; j++){
   for(int k=0; k<3; k++){
printf("%3d",   arr[i][j][k]);
if(max<arr[i][j][k]){max=arr[i][j][k];}
if(min>arr[i][j][k]){min=arr[i][j][k];}
   }
printf("\n");
   } 
    printf("\nmax num of layher %d is:%d ",i+1, max);
printf("\nmin num of layher %d is:%d ",i+1, min);
   printf("\n========================\n");
}

}