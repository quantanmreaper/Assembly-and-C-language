#include <stdio.h>
//167077 MEPANI BHAVIN RAMESH

// Declaration of the assembly function
extern int factorial(int n);

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int result = factorial(n);
    printf("Factorial of %d = %d\n", n, result);
    return 0;
}
