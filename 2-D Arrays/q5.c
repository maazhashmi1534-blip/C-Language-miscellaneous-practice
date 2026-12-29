#include <stdio.h>

int main() {
    int std_id, book_id, days=0, book[3]={001,002,003}, choice;
    char name[50];
    char membership;
  int found;
      printf("1. Member Registration\n");
        printf("2. Display Available Books\n");
        printf("3. Borrow a Book\n");
        printf("4. Return a Book\n");
        printf("5. Display Member Record\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): \n");
    switch (choice) {
            case 1:
   printf("Enter student id\n");
    scanf("%d", &std_id);
printf("Enter your first name: \n");
    scanf("%s", &name); 
    printf("Enter S for student or F for faculty\n");
    scanf("%c", &membership);
    
    if(membership=='S'){
    printf("Enter the number of days they want to keep the book\n");
    scanf("%d", &days);
        while(days<=0 || days>14){
            printf("Enter the number of days they want to keep the book\n");
    scanf("%d", &days);
        }}
        else{
         printf("Enter the number of days they want to keep the book\n");
    scanf("%d", &days);
        while(days<=0 || days>30){
            printf("Enter the number of days they want to keep the book\n");
        }
    }
                break;
                case2:
                break;
                case3:
    printf("Enter book id\n");
    scanf("%d", &book_id);
    for(int i=0;i<3;i++){
        if (book_id==book[i]){
            found=1;
        } else {
            found=0;
            printf("Book not found\n");
        }
    }
    int book;
    printf("Enter the number of books you want to borrow\n");
    scanf("%d", book);
    if (book<4 && book>0){
        printf("Book borrowed\n");
    } else {
        printf("You can borrow less than 4 books at a time\n");
        while (book<4){
           printf("Enter the number of books you want to borrow\n");
    scanf("%d", book);  
        }
    }
        break;
        case4:
        int extra=0, price, code;
        printf("Enter book id\n");
        scanf("%d",&book_id);
        printf("Enter the number of extra days\n");
        scanf("%d", &extra);
        if(membership=='S'){
        price=extra*20
            printf("%d\n", price); 
        } else {
            price=extra*10;
            printf("%d\n" price);
            printf("Enter membership code\n");
            scanf("%s", &code);
            if (code=="LIB2026"){
                price=price/2;
                printf("Discounted price are: %d\n", price);
                
            }}
                break:
            case5:
              printf("%d\n", std_id);
               printf("%s\n", name);
                 printf("%c\n", membership);
                  printf("%d\n", price); 
                 printf("Discounted price are: %d\n", price);
        break;
        case 6:
                printf("\nExiting system. Thank you!\n");
                break;
            default:
                printf("\nInvalid choice! Please select between 1 and 6.\n");
        
}
}