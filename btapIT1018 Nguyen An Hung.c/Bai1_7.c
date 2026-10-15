#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a != 0) {
        double delta = b * b - 4 * a * c;
        if (delta < 0) {
            printf("Phuong trinh vo nghiem");
        } else if (delta > 0) {
            double x1 = (-b + sqrt(delta)) / (2 * a);
            double x2 = (-b - sqrt(delta)) / (2 * a);
            if (x1 < x2) {
                double temp = x1;
                x1 = x2;
                x2 = temp;
            }
            if (x1 == 0) x1 = 0;   // tránh -0.000000
            if (x2 == 0) x2 = 0;
            printf("%.6lf\n%.6lf", x1, x2);
        } else {
            double x = -b / (2 * a);
            if (x == 0) x = 0;     // tránh -0.000000
            printf("%.6lf", x);
        }
    } else {
        if (b == 0 && c == 0) {
            printf("Phuong trinh vo so nghiem");
        } else if (b == 0) {
            printf("Phuong trinh vo nghiem");
        } else {
            double x = -c / b;
            if (x == 0) x = 0;     // tránh -0.000000
            printf("%.6lf", x);
        }
    }
    return 0;
}