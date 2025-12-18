#include <stdio.h>

struct Time {
    int h, m, s;
};

int main() {
    int option;

    printf("Choose option:\n");
    printf("1. Convert hh.mm.ss to seconds\n");
    printf("2. Convert seconds to hh:mm:ss\n");
    printf("3. Add two times\n");
    scanf("%d", &option);

    if (option == 1) {
        struct Time t;
        printf("Enter time (hh mm ss): ");
        scanf("%d %d %d", &t.h, &t.m, &t.s);

        int sec = t.h * 3600 + t.m * 60 + t.s;
        printf("Total seconds = %d\n", sec);
    }

    else if (option == 2) {
        int sec;
        printf("Enter seconds: ");
        scanf("%d", &sec);

        struct Time t;
        t.h = sec / 3600;
        sec %= 3600;
        t.m = sec / 60;
        t.s = sec % 60;

        printf("Time = %02d:%02d:%02d\n", t.h, t.m, t.s);
    }

    else if (option == 3) {
        struct Time t1, t2, sum;

        printf("Enter first time (hh mm ss): ");
        scanf("%d %d %d", &t1.h, &t1.m, &t1.s);

        printf("Enter second time (hh mm ss): ");
        scanf("%d %d %d", &t2.h, &t2.m, &t2.s);

        sum.h = t1.h + t2.h;
        sum.m = t1.m + t2.m;
        sum.s = t1.s + t2.s;

        if (sum.s >= 60) {
            sum.m += sum.s / 60;
            sum.s %= 60;
        }
        if (sum.m >= 60) {
            sum.h += sum.m / 60;
            sum.m %= 60;
        }

        printf("Sum = %02d:%02d:%02d\n", sum.h, sum.m, sum.s);
    }

    else {
        printf("Invalid option.\n");
    }

    return 0;
}
