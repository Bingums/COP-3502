#include <stdio.h>

struct date_s{
        int month;
        int day;
        int year;
};


int main(){
        int *ptr, num;
        int *ptr2, num2;

        num = 10;
        ptr = &num;
        num2 = 50;
        ptr2 = &num2;
        printf("%d", num);
        //num is equal to 10
        *ptr = 20;
        //num is now set to 20
        ptr2 = ptr;
        //ptr 2 now points to num
        *ptr2 = 90;
        //num is now 90
        ptr = &num2;
        *ptr = 70;
}


