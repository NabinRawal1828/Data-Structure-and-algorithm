#include <stdio.h>

int main() 
{
    int arr[100], n, i, item, low = 0, high, mid, found = 0;
    
    printf("Enter no of elements: ");
    scanf("%d", &n);
    
    printf("Enter sorted elements: \n");
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter element to be search: ");
    scanf("%d", &item);
    
    high = n - 1;
    
    while (low <= high) 
    {
        mid = (low + high) / 2;
        
        if (arr[mid] == item) 
        {
            printf("Element found at position: %d", mid + 1);
            found = 1;
            break;
        } 
        else if (arr[mid] < item) 
        {
            low = mid + 1;
        } 
        else 
        {
            high = mid - 1;
        }
    }
    
    if (found == 0) 
    {
        printf("Element not found");
    }
    
    return 0;
}
