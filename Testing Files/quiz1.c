#include <stdio.h>
#include<stdlib.h>
#include<string.h>

void swap(int *a, int *b) {
    b = a;
    a = b;
}
 

int main(void) {
    int num1 = 5, num2 = 10;
    printf("%d %d\n", &num1, &num2);
    swap(&num1, &num2);
    printf("%d\n", num2);
    printf("%d %d\n", &num1, &num2);


    
}