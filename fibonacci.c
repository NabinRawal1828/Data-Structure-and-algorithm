#include <stdio.h>

// Function declaration
int fibo(int);

int main() {
    int n, f;
    
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    f = fibo(n);
    
    printf("The value of nth term = %d", f);
    
    return 0;
}

// Function definition
int fibo(int n) {
    if (n == 1)
        return 0;
    else if (n == 2)
        return 1;
    else
        return (fibo(n - 1) + fibo(n - 2));
}