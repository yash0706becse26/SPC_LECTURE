#include <stdio.h>
int main (){
    int totaldays,noofyears,noofweeks,noofdays;
    printf(" Total No. Of Days :");
    scanf("%d",&totaldays);
    noofyears=totaldays/365;
    noofweeks=(totaldays%365)/7;
    noofdays=(totaldays%365)%7;
    printf(" No Of Years :%d\n",noofyears);
    printf(" No. Of Weeks :%d\n",noofweeks);
    printf(" No. Of days :%d",noofdays);
    return 0;
}