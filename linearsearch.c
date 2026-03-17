#include <stdio.h>

int main() 
{
    int arr[100], n, i, item, found = 0;
    
    printf("Enter no of Elements: ");
    scanf("%d", &n);
    
    printf("Enter the elements: \n");
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the array element to be searched: ");
    scanf("%d", &item);
    
    for (i = 0; i < n; i++) 
    {
        if (arr[i] == item) 
        {
            printf("Array Element found at %d", i + 1);
            found = 1;
            break;
        }
    }
    
    if (found == 0) 
    {
        printf("Array Element not found");
    }
    
    return 0;
}
