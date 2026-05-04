#include <stdio.h>

int main(){
    float s, w, ch;
    scanf("%f%f%f", &s, &w, &ch);
    float another_w = s / w;
    int count = another_w / ch;
    printf("%d", count);
    return 0;
}