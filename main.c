#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("You are %d years old.\n", age); 
    return 0;
}

//gcc main.c -o main (compile it)

//./main (run it)   

