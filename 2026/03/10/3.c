#include <stdio.h>

/* 
    换值
*/

int main(){
    int a,b;
    printf("请输入两个整数:\n");
    printf("a=");
    scanf("%d", &a);
    printf("b=");
    scanf("%d", &b);
    int temp=a;
    a=b;
    b=temp;
    printf("交换后的值为: a=%d, b=%d", a, b);
    printf("\n\n请输入回车退出...");
    getchar();
    getchar();
}