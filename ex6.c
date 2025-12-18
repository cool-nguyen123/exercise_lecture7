#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

void printAbove(struct Student s[], int n, float grade) {
    printf("\nStudents with marks > %.2f:\n", grade);
    for (int i = 0; i < n; i++) {
        if (s[i].marks > grade) {
            printf("%s (Roll %d) - %.2f\n", s[i].name, s[i].roll, s[i].marks);
        }
    }
}

void printHighest(struct Student s[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (s[i].marks > s[idx].marks)
            idx = i;

    printf("\nTop student:\n");
    printf("%s (Roll %d) - %.2f\n", s[idx].name, s[idx].roll, s[idx].marks);
}

int main() {
    struct Student s[10];

    for (int i = 0; i < 10; i++) {
        printf("\nEnter student %d name: ", i + 1);
        getchar(); 
        fgets(s[i].name, 50, stdin);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    float grade;
    printf("\nEnter grade threshold: ");
    scanf("%f", &grade);

    printAbove(s, 10, grade);
    printHighest(s, 10);

    return 0;
}
