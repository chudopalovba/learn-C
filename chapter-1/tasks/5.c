#include <stdio.h>

int main(){
    int rub, kop;
    scanf("%d%d", &rub, &kop);
    int total_mon;
    total_mon = rub * 100 + kop;
    int count = total_mon / 106;
    printf("%d %d", count, total_mon - (count * 106));
    return 0;
}