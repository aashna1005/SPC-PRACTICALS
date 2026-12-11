#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t (for V and S): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter b, c, p (for T and H): ");
    scanf("%lf %lf %lf", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2.0 * a + sqrt(b) + 9.0 * c;
    H = sqrt(b * b + p * p);

    printf("\n--- Equation Results ---\n");
    printf("(i)   V = u + at              = %.2lf\n", V);
    printf("(ii)  S = ut + (1/2)at^2      = %.2lf\n", S);
    printf("(iii) T = 2*a + sqrt(b) + 9c  = %.2lf\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)     = %.2lf\n", H);

    return 0;
}
