#include <stdio.h>
#include <math.h>

float addition(float a, float b);
float subtraction(float a, float b);
float multiplication(float a, float b);
float division(float a, float b);
float getRemainder(float a, float b);
float base10log(float a);

int main()
{
    char choice;
    float a,b, res;
    int op;
    choice='y';
    while (choice=='y')
    {
        printf("Enter operation:\n");
        printf("-------------------------\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Find remainder\n");
        printf("6. Find logarithm (base 10)\n\n");
        scanf("%d", &op);

        printf("Enter number:\n");
        scanf("%f", &a);

        if (op != 6)
        {
            printf("Enter number:\n");
            scanf("%f", &b);
        }

        if (op==1) res=addition(a,b);
        else if (op==2) res=subtraction(a,b);
        else if (op==3) res=multiplication(a,b);
        else if (op==4) res=division(a,b);
        else if (op==5) res=getRemainder(a,b);
        else if (op==6)
        {
            if (a > 0) res=base10log(a);
            else printf("\nError: Invalid input. Input number should be greater than ZERO.\n");
        }
        
        printf("\nResult:\n");
        printf("%.3f", res);

        printf("\nContinue? (y/n)\n");
        scanf(" %c", &choice);
    }
}

float addition(float a, float b)
{
    return a+b;
}
float subtraction(float a, float b)
{
    return a-b;
}
float multiplication(float a, float b)
{
    return a*b;
}
float division(float a, float b)
{
    return a/b;
}
float getRemainder(float a, float b)
{
    return fmodf(a,b);
}
float base10log(float a)
{
    return log10(a);
}