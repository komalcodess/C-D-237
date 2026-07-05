#include <stdio.h>
#include <stdlib.h>
struct book {
char name[50];
float price;
int sellcount;
char author[40];

};
int main()
{
    int k;
     printf("Enter the number of books: ");;
    scanf("%d",&k);
    struct book n[k];

    for(int i=0;i<k;i++){
    printf("Enter the name of the %d book: ",i+1);
    scanf("%[^\n]",n[i].name);
    printf("Enter it's price: ");
    scanf("%f",&n[i].price);
    printf("Enter the sellcount: ");
    scanf("%d",&n[i].sellcount);
    printf("Enter the name of the author: ");
    scanf("%[^\n]",n[i].author);
}

for(int i=0;i<k;i++){
    printf("The name of the %d books is: %s",i+1,n[i].name);
    printf("The price is: %f",n[i].price);
    printf("the sellcount is: %d",n[i].sellcount);
    printf("The name of the author is: %s",n[i].author);
}
}
