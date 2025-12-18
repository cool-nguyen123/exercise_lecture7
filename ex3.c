#include <stdio.h>

struct Person {
    char lastName[30];
    char firstName[30];
    int age;
    char nationality[30];
    float height;
    float weight;
    char job[30];
};

int main() {
    struct Person p;

    printf("Enter last name: ");
    fgets(p.lastName, 30, stdin);

    printf("Enter first name: ");
    fgets(p.firstName, 30, stdin);

    printf("Enter age: ");
    scanf("%d", &p.age);

    getchar();  

    printf("Enter nationality: ");
    fgets(p.nationality, 30, stdin);

    printf("Enter height: ");
    scanf("%f", &p.height);

    printf("Enter weight: ");
    scanf("%f", &p.weight);

    getchar();

    printf("Enter job title: ");
    fgets(p.job, 30, stdin);

    printf("\nPerson Information:\n");
    printf("Name: %s %s", p.firstName, p.lastName);
    printf("Age: %d\n", p.age);
    printf("Nationality: %s", p.nationality);
    printf("Height: %.2f\n", p.height);
    printf("Weight: %.2f\n", p.weight);
    printf("Job: %s", p.job);

    return 0;
}
