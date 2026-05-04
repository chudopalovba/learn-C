#include <stdio.h>

int main(){
    int round, total;
    scanf("%d%d", &round, &total);
    int all, meters;
    all = total/round;
    meters = total - all * round;
    printf("%d %d", all, meters);
    return 0;
}