#include <stdio.h>
#include <stdbool.h>

int main()
{
    // -----------------------------
    // Basic Output in C
    // -----------------------------

    printf("Hello\n");
    printf("World\n\n");

    // -----------------------------
    // Variables in C
    // -----------------------------

    // int → used to store whole numbers (no decimals)
    int marks = 85;
    int total = 100;
    printf("You scored: %d/%d\n\n", marks, total);

    // float → used to store decimal values (approx. precision)
    float gpa = 3.7f;
    float price = 50.27f;
    printf("Your GPA is: %.2f\n", gpa);
    printf("Amount to pay: %.2f\n\n", price);

    // double → higher precision decimal values
    double pi = 3.14159265358979;
    printf("Value of pi: %.15lf\n\n", pi);

    // char → stores single characters
    char grade = 'A';
    char slash = '/';
    printf("Your grade: %c\n", grade);
    printf("In C language, you can use '%c' for comments (in combination with *)\n\n", slash);

    // bool → stores true or false (requires <stdbool.h>)
    bool isOnline = true;
    printf("Is the user online? %d\n\n", isOnline); // prints 1 for true, 0 for false

    // string (character array) → stores text
    char name[] = "Jayesh";
    char language[] = "C Language";
    printf("Hello, my name is %s\n", name);
    printf("I am learning %s\n", language);

    return 0;
}
