#include <stdio.h>

int main() 
{
    float maths =34;
    float physics = 30;
    float chemistry = 39;
    float physical_education = 40;
    float m = (maths / 40) * 100;
    float p = (physics / 40) * 100;
    float c = (chemistry / 40) * 100;
    float pe = (physical_education / 40) * 100;

    printf("Maths: %.2f%%\n", m);
    printf("Physics: %.2f%%\n", p);
    printf("Chemistry: %.2f%%\n", c);
    printf("Physical Education: %.2f%%\n", pe);

    float percentage = (m + p + c + pe) / 4;
    printf("Percentage: %.2f\n", percentage);
    return 0;
}