#include <stdio.h>

int main() {
    int age;
    double height;
    char grade;

    printf("How old are you? ");
    scanf("%d", &age);

    printf("How tall are you (meters)? ");
    scanf("%lf", &height);

    printf("Your grade? ");
    scanf(" %c", &grade);

    printf("You are %d years old. %.2f m tall.\n Grade: %c.\n", age, height, grade);
    return 0;
}
