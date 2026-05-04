#include <stdio.h>

int main(){
    int n, day;
    scanf("%d%d", &n, &day);
    int days = n - day;
    int count_monday = days / 7 + 1;
    printf("%d", count_monday);
    return 0;
}




