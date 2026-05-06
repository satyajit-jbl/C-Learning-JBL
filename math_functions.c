#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    double x = 4.3;
    double y = -7.5;

    // 🔹 Rounding functions
    printf("ceil(%.2lf) = %.0lf\n", x, ceil(x));
    printf("floor(%.2lf) = %.0lf\n", x, floor(x));
    printf("round(%.2lf) = %.0lf\n", x, round(x));

    // 🔹 Power & Root
    printf("pow(2, 3) = %.0lf\n", pow(2, 3));
    printf("sqrt(25) = %.2lf\n", sqrt(25));

    // 🔹 Absolute value
    printf("fabs(%.2lf) = %.2lf\n", y, fabs(y));
    printf("abs(-10) = %d\n", abs(-10));

    // 🔹 Logarithmic
    printf("log(e) = %.2lf\n", log(2.71828));
    printf("log10(100) = %.0lf\n", log10(100));

    // 🔹 Exponential
    printf("exp(1) = %.2lf\n", exp(1));

    // 🔹 Trigonometric (in radians)
    printf("sin(0) = %.2lf\n", sin(0));
    printf("cos(0) = %.2lf\n", cos(0));
    printf("tan(0) = %.2lf\n", tan(0));

    // 🔹 Degree to radian example
    double degree = 60;
    double rad = degree * (M_PI / 180);
    printf("sin(60 degree) = %.2lf\n", sin(rad));

    // 🔹 Max / Min manually
    int a = 10, b = 20;
    int max = (a > b) ? a : b;
    int min = (a < b) ? a : b;
    printf("max = %d, min = %d\n", max, min);

    return 0;
}