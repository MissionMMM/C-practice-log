#include <stdio.h>

/* 
    计算时间差 
    输入两个时间，每个时间分别输入小时和分钟的值，然后输入两个时间之间的差
    也以几小时几分表示
*/

int main(){
    int hour1,min1;
    int hour2,min2;
    printf("请输入开始时间的小时和分钟:\n");
    scanf("%d %d", &hour1, &min1);
    printf("请输入结束时间的小时和分钟:\n");
    scanf("%d %d", &hour2, &min2);
    
    int start_time=hour1*60+min1;
    int end_time=hour2*60+min2;
    int time_diff=end_time-start_time;

    printf("时间差为: %d小时%d分钟\n", time_diff/60, time_diff%60);

    printf("请输入回车退出...");
    getchar();
    getchar();
}