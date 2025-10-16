#include <stdio.h>
int main() {
    int num1 = 19;
    int num2 = 10;
    int tong, tich, hieu;
    float thuong;

    tong = num1 + num2;
    tich = num1 * num2;
    hieu = num1 - num2;
    thuong = (float)num1 / num2;

    printf("Hai so: num1 = %d, num2 = %d\n", num1, num2);
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %.2f\n", thuong);

    return 0;
}
