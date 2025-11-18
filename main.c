#include <stdio.h>
int main() {
    int x,y;
    int *ptr=&x;
    int *ptr1=&y;
    printf("Enter values:");
    scanf("%d %d",&x,&y);
    int sum=*ptr+*ptr1;
    printf("Sum:%u",sum);
    return 0;
}