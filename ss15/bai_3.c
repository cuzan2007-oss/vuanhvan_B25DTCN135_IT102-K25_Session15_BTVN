#include <stdio.h>
int result(int n) {
    int number2 = 0;
    int number1 = (n < 0) ? -1 : 1; 
    n = (n < 0) ? -n : n;

    while (n > 0) {
        number2 = number2 * 10 + (n % 10);
        n /= 10;
    }

    return number2 * number1;
}

int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    printf("So dao nguoc cua %d la: %d\n", number, result(number));
    return 0;
}

