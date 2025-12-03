#include <stdio.h>
int main() {
    int num1, num2;
    
    printf("Enter first integer: ");
    scanf("%d", &num1);
    
    printf("Enter second integer: ");
    scanf("%d", &num2);
    
    int sum = num1 + num2; //for addition of two numbers only
    
    int difference = num1 - num2; //for subtraction of two numbers only
    
    int product = num1 * num2; //for multiplication of two numbers only

    if (num2 != 0) {    //to avoid division by zero
        int quotient = num1 / num2; //for division of two numbers only
    } else {
        printf("Error: Division by zero is not allowed.\n");
        return 1; //to exit with an error code
    }

    printf("The sum of %d and %d is %d\n", num1, num2, sum);
    printf("The difference of %d and %d is %d\n", num1, num2, difference);
    printf("The product of %d and %d is %d\n", num1, num2, product);
    printf("The quotient of %d and %d is %d\n", num1, num2, num1 / num2);
}