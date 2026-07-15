#include<stdio.h>


int main()
{
    int n, i, x, count = 0, firstposition = -1, arr[100];

   

    printf("Enter the number of elements (max 100): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to find: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == x)
        {
            count++;

            if(firstposition == -1)
            {
                firstposition = i;
            }
        }
    }

    printf("The number of occurrences of %d: %d\n", x, count);

    if(firstposition != -1)
    {
        printf("First occurrence is at index: %d\n", firstposition);
    }
    else
    {
        printf("%d not found in the array.\n", x);
    }

   
    return 0;
}
