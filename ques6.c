//to swap two numbers using a third variable.
#include <stdio.h>
int main(){
    int a,b,temp ;
    printf("enter first number:",a);
    scanf("%d",&a);
    printf ("enter second number :",b);
    scanf("%d",&b);

    //swapping logic
    temp = a;
    a = b;
    b = temp;
    printf("\nafter swapping\n");
   printf("a = %d\n",a);
    printf("b= %d\n",b);
    

    return(0);
}
