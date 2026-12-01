#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001 > nul");

    int a, b, c;
    char heading[] = "Обчислення для трьох цілих чисел";
    char newline = '\n';
    float count = 3.0f;

    puts(heading);
    printf("Введіть a, b і c через пробіл > ");
    scanf("%d %d %d", &a, &b, &c);

    double average = ((double)a + b + c) / count;
    double sumSquares = (double)a * a + (double)b * b + (double)c * c;
    double product = (double)a * b * c;

    putchar(newline);
    printf("Середнє арифметичне — %.2f\n", average);
    printf("Сума квадратів — %.2f\n", sumSquares);
    printf("Добуток — %.2f\n", product);

    return 0;
}