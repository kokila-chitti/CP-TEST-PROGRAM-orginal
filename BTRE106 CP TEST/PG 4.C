pg 4// C Program to find largest among three numbers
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
    else if(b>a && b>c )
    {
        printf(" %d is the largest number\n",b);
    }
    else (c>a && c>b);
    {
        printf(" %d is the largest number\n",c);
    }

    return 0;
}

RESULT

Enter 3 numbers:
23 45 69
 69 is the largest number


=== Code Execution Successful ===