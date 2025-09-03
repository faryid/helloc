#include <stdio.h>

int main(void)
{
    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*"); // col
        }
        printf("\n");
    }
    printf("\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    for (int i = n; i > 0; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    for (int i = n; i > 0; i--)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // Combine all
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*"); // col
        }
        printf("\n");
    }

    for (int i = n; i > 0; i--)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    int c = 9;
    // Print asterisk based on col
    for (int i = 1; i <= c; i++)
    {
        if (i <= (c / 2) + (c % 2))
        {
            for (int j = 1; j <= (c / 2) + (c % 2) - i; j++)
            {
                printf(" ");
            }

            for (int j = 1; j <= i + (i - 1); j++)
            {
                printf("*");
            }
        }
        else
        {
            for (int j = 1; j <= i - ((c / 2) + (c % 2)); j++)
            {
                printf(" ");
            }

            for (int j = 1; j <= c - (i - ((c / 2) + (c % 2))) * 2; j++)
            {
                printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}
