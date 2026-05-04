#include <stdio.h>

int main(){
    int k_rice, k_veg;
    scanf("%d", &k_rice);
    scanf("%d", &k_veg);
    int price = k_rice + 2 * k_veg;
    printf("%d", price);
    return 0;
}