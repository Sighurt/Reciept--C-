#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int age;

    printf("Here you can customize your burger. Answer with all the things you want in the burger. (1)Buns (2)Meat (3)Salad (4)Bacon (5)Tomato (6)Ketchup");
    scanf("%d", &age);

    printf("You are %d years old.\n", age); 
    return 0;
}

//gcc main.c -o main (compile it)

//./main (run it)   

