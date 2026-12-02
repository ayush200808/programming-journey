#include <stdio.h>

int main() {
 
   //printing the fractional part of a number

   float x;
   printf("enter a fractional number: ");
    scanf("%f", &x);
    int y;
    y = x;
    float fractional_part = x - y;
    printf("fractional part of the given number is: %.2f\n", fractional_part);


    return 0;
}