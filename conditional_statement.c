#include <stdio.h>

int main()
    {
        //taking positive integer input and tell if it is even or odd

        int a;

        printf("enter a positive number: ");
        scanf("%d", &a);

        if(a%2==0)
        {
            printf("the given number is even");
        }
        else
        {
            printf("the given number is odd");
        }

        //identify the divisibility of a number by 5

        int b;

        printf("\nenter a number to check its divisibility by 5: ");
        scanf("%d", &b);

        if(b%5==0)
        {
            printf("the given number is divisible by 5");
        }
        else
        {
            printf("the given number is not divisible by 5");
        }

        //determine whether the year is a leap year or not

        int year;

        printf("\nenter a year you want to know whether it is a leap year or not: ");
        scanf("%d", &year);

        if (year%4==0)
       {
            if (year%100==0)
            {
                if (year%400==0)
                {
                    printf("the given year is a leap year");
                }
                else
                {
                    printf("the given year is not a leap year");
                }
            }
            else
            {
                printf("the given year is a leap year");
            }
       }
       else
       {
        printf("the given year is not a leap year");
       }
       

       //take a integer input and print the absolute value of that number

       int c;

       printf("\nenter a integer value :");
       scanf("%d", &c);

       if(c<0)
       {
        printf("the absolute value of the given number is: %d", -c);
       }
       else
       {
        printf("the absolute value of the given number is: %d", c);
       }

       return 0;

       //determine seller has profit or loss also calculate the profit or loss amount

       int cp, sp;

       printf("\nenter the cost prize of the product:");
         scanf("%d", &cp);
       printf("enter the selling prize of the product:");
         scanf("%d", &sp);

       if
       (sp>cp)
       {
        printf("the seller has profit\nthe amount of profit : %d", sp-cp);
       }  
       else if
       (cp>sp)
       {
        printf("the seller has loss\nthe amount of loss : %d", cp-sp);
       }
       else
       {
        printf("the seller has neither profit nor loss");
       }

       //find whether the area of the the rectangle is greater than its parimeter or not

         int length, breadth, area, perimeter;









    }   



