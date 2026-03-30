#include <stdio.h>

int add(int a, int b) {
    return a + b; // return sum
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    int sum = add(x, y); // call function
    printf("Sum = %d\n", sum);
    return 0;
}
