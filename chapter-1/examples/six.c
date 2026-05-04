#include <stdio.h>

int main(){
    float weight, height;
    scanf("%f%f", &weight, &height);
    
    float ims;
    ims = weight/(height * height);
    printf("%f", ims);
    return 0;
}
