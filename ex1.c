
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    int n;
    printf("How many complex numbers? ");
    scanf("%d", &n);

    struct Complex arr[n], sum = {0, 0};

    for (int i = 0; i < n; i++) {
        printf("Enter complex number %d (real): ", i + 1);
        scanf("%f", &arr[i].real);
        
        printf("Enter complex number %d (imag): ", i + 1);
        scanf("%f", &arr[i].imag);

        sum.real += arr[i].real;
        sum.imag += arr[i].imag;
    }

    printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
