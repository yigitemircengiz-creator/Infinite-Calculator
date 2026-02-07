#include <stdio.h>
#include <stdlib.h> 

int main() {
    int choice;
    double num1, num2, result;

    while (1) {
        system("cls || clear"); 

        printf("=============================\n");
        printf("        CALCULATOR      \n");
        printf("=============================\n");
        printf(" 1. Addition (+)\n");
        printf(" 2. Subtraction (-)\n");
        printf(" 3. Multiplication (*)\n");
        printf(" 4. Division (/)\n");
        printf(" 5. EXIT\n");
        printf("=============================\n");
        printf("Enter your choice (1-5): ");
        
        if (scanf("%d", &choice) != 1) {
            while(getchar() != '\n'); 
            continue;
        }

        if (choice == 5) {
            printf("\nExiting... See you next time!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("\nInvalid choice! Press Enter to try again...");
            getchar(); getchar(); 
            continue;
        }

        printf("Enter two numbers: ");
        scanf("%lf %lf", &num1, &num2);

        printf("\n--- RESULT ---\n");
        switch (choice) {
            case 1: printf(">> %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2); break;
            case 2: printf(">> %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2); break;
            case 3: printf(">> %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2); break;
            case 4: 
                if (num2 != 0) printf(">> %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                else printf(">> Error: Division by zero!\n");
                break;
        }
        printf("--------------\n");

        printf("\nPress Enter to return to menu...");
        getchar(); getchar(); 
    }

    return 0;
}