
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int *p;
    int largest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;

    printf("\nArray elements using pointer:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    largest = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > largest)
        {
            largest = *(p + i);
        }
    }

    printf("\nLargest element = %d\n", largest);

    printf("\nExplanation:");
    printf("\na[i] and *(a+i) give the same element.");

    return 0;
}

