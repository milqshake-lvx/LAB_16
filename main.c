#define _CRT_SECURE_NO_DEPRECATE
#define ROW 100
#define COL 100
#include <stdio.h>
#include <locale.h>

int task_1();
int homework();

int main() {
    int col, row;
    int ary[ROW][COL];

    setlocale(LC_CTYPE, ".utf-8");

    homework();

    return 0;
}

int task_1() {
    int col, row;
    int ary[ROW][COL];

    puts("8)Создание шахматной раскраски доски или основы лабиринта: элемент равен (i + j) % 2 (0 или 1). Обработайте случай n = 0 или m = 0.\n");

    printf("Введите количество строк: ");
    scanf("%d", &col);

    printf("Введите количество столбцов: ");
    scanf("%d", &row);

    if (col > COL || row > ROW || col == 0 || row == 0) {
        puts("Вы ввели неверное, либо превышающее значение");
        return -1;
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            int state = (i + j) % 2;
            ary[i][j] = state;
        }
    }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++)
        {
            printf("%-3d", ary[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int homework() {
    int n, m;
    int a[100][100];
    int max = a[0][0], min = a[0][0];
    int imax = 0, jmax = 0, imin = 0, jmin = 0;

    printf("Введите число строк и столбцов: ");
    scanf("%d %d", &n, &m);

    if (n <= 0 || m <= 0 || n > 100 || m > 100) {
        printf("Размерность должна быть от 1 до 100\n");
        return 1;
    }

    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) {
            printf("Введите элемент: ");
            scanf("%d", &a[i][j]);
        }

    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j) {
            if (a[i][j] > max) {
                max = a[i][j]; imax = i; jmax = j;
            }
            if (a[i][j] < min) {
                min = a[i][j]; imin = i; jmin = j;
            }
        }
    int tmp = a[imax][jmax];
    a[imax][jmax] = a[imin][jmin];
    a[imin][jmin] = tmp;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j)
            printf("%-3d ", a[i][j]);
        putchar('\n');
    }


    return 0;
}