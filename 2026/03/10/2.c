#include <stdio.h>

/* 
    输入两个数，计算平均数
*/

int main(){
    double num1,num2;
    printf("请输入两个数:\n");
    scanf("%lf %lf", &num1, &num2);
    double average=(num1+num2)/2.0;
    printf("平均数为: %.2f", average);
    printf("\n\n请输入回车退出...");
    getchar();
    getchar();
}