#include <stdio.h>
#include <stdlib.h>

int main() {
    char name[30];
    int age;

    printf("What is your Name ? : ");
    scanf("%s", &name);
    printf("What is your Age ? : ");
    scanf("%d", &age);

    printf("Hi %d years old %s!", age, name);

    return 0;
};

