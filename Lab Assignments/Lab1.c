#include <stdio.h>

int main(){
    typedef struct{
        int hour;
        int minute;
        int second;
    };



    typedef struct cdate_t{
        int month, day, year;
    }cdate_t;

    typedef struct ctime_t{
        int hour, minute, second;
    }ctime_t;

    struct cdatetime_t{
        cdate_t date;
        ctime_t time;
    };
    

};