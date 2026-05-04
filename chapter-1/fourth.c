#include <stdio.h>

int main()
{
    // объявить переменные
    int h, m;
    int min, sec;
    // прочитать входные данные
    scanf("%d%d", &h, &m);
    // вычислить
    min = h * 60 + m;
    sec = min * 60;
    // напечатать результат
    printf("%d\n", min);
    printf("%d\n", sec);
    return 0;
}