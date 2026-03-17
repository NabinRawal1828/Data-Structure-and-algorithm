#include <stdio.h>
#define MAX 20

int main() 
{
    int a[MAX], i, j, k, n;
    
    printf("Enter no of elements: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) 
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    
    printf("Unsorted list is: \n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    // Insertion Sort Logic
    for (j = 1; j < n; j++) 
    {
        k = a[j];
        for (i = j - 1; i >= 0 && k < a[i]; i--) 
        {
            a[i + 1] = a[i];
        }
        a[i + 1] = k;
        
        // Printing each pass
        printf("Pass %d, Element inserted in proper place %d\n", j, k);
        for (i = 0; i < n; i++) 
        {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
    
    printf("Sorted list is: \n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    
    return 0;
}
