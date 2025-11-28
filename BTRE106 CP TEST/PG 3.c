// C Program to check if given number is positive
#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age:\n");
    scanf("%d",&age);
    if(age>=18)
    { 
        printf(" You are eligible to vote");
    }
    else 
    { 
        printf("You are not eligible to vote");
    }

    return 0;
}

RESULT

Enter your age:
19
 You are eligible to vote

=== Code Execution Successful ===