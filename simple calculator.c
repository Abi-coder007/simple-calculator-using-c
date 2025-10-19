#include <stdio.h>
float add(float a, float b) {
    return a+ b;
}
float subtract(float a, float b) {
    return a - b;
}
float multiply(float a, float b) {
    return a * b;
}
float divide(float a, float b) {
    if (b == 0) {
        printf("Error: cannot divide by zero!\n");
        return 0;
    }
    return a / b;
}

int main() {
    int choice;
    float num1, num2, result;
    
    while (1) {
        printf("\nsimple calculator\n");
        printf("1. Add\n");
        printf("2. Subtraction\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5):");
        scanf("%d", &choice);
        
        if (choice == 5) {
            printf("Exiting calculator. Goodbye!\n");
            break;
        }
        if (choice >= 1 && choice <= 4) {
            printf("Enter first number: ");
            scanf("%f", &num1);
            printf("Enter second number: ");
            scanf("%f" , &num2);
            
            switch (choice) {
            case 1:
                result = add(num1, num2);
                printf("Result: %.2f\n",result);
                break;
            case 2:
                result = subtract(num1, num2);
                printf("Result: %.2\n",result);
                break;
            case3:
                result = multiply(num1, num2);
                printf("Result: %.2\n",result);
                break;
            case4:
                result = divide(num1, num2);
                if (num2 != 0)
                printf("Result: %.2f\n",result);
                break;
            
            }
        } else {
            printf("Invalied choice. Please try again.\n");
        }
        
        /*
        o/p
        simple calculator
1. Add
2. Subtraction
3. Multiply
4. Divide
5. Exit
Enter your choice (1-5):1
Enter first number: 
1
Enter second number: 1
Result: 2.00

simple calculator
1. Add
2. Subtraction
3. Multiply
4. Divide
5. Exit
Enter your choice (1-5):

*/