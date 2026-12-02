#include <stdio.h>

int main() 
{
    //calculating area of circle

    float radius = 10.0;
    float area = 3.14 * radius * radius;

    printf("Area of circle: %.2f\n", area);

    //calculating simple intrest

    float p, r, t, si;
    printf("Enter principal:");
    scanf("%f", &p);
    printf("Enter rate: ");
    scanf("%f", &r);
    printf("Enter time: ");
    scanf("%f", &t);
    si=(p*r*t)/100;
    printf("Simple Interest: %.002f\n", si);

    //sum of two given numbers

    int a,b,sum;
    printf("enter two numbers for sum: ");
    scanf("\n%d%d", &a,&b);
    sum = a + b;
    printf("sum of the two given numbers is: %d\n", sum);
    
    //product of two given numbers
     
    int c = 20, d = 30;
    
    printf("enter the value of c:");
    scanf("%d", &c);

    printf("enter the  value of d:..");
    scanf("%d", &d);

    printf("the product of c and d is:%d", c*d);
    
    //reminder of two given numbers

    int e,f,reminder;
    printf("\nenter two numbers for reminder: ");
    scanf("\n%d%d", &e,&f);

    reminder = e % f;
    printf("reminder of the two given numbers is: %d\n", reminder);






    





    return 0;
}    

    