
#include <stdio.h>

struct Distance {
    int feet;
    int inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet): ");
    scanf("%d", &d1.feet);
    
     printf("Enter first distance (inch): ");
    scanf("%d", &d1.inch);

    printf("Enter second distance (feet): ");
    scanf("%d", &d2.feet);
    
    printf("Enter second distance (inch): ");
    scanf("%d", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12) {
        sum.feet += sum.inch / 12;
        sum.inch = sum.inch % 12;
    }

    printf("\nSum = %d feet %d inch\n", sum.feet, sum.inch);
    return 0;
}
