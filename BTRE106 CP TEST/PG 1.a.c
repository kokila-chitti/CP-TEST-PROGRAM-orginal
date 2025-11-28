// Nested if Program
#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter 3 numbers:\n");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b && a>c)
    { 
        printf(" %d is the largest number\n",a);
    }
    if(b>a && b>c )
    {
        printf(" %d is the largest number\n",b);
    }
    if(c>a && c>b)
    {
        printf(" %d is the largest number\n",c);
    }

    return 0;
}

RESULT

Enter 3 numbers:
20 33 45
 45 is the largest number


=== Code Execution Successful ===