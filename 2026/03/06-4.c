#include <stdio.h>

// 输入数字算英尺寸
// 例如：5尺7
// (5+7/12)*0.3048=1.7018米

int main()
{
    int feet, inches;
    double meters;

    printf("请输入英尺和英寸：");
    scanf("%d %d", &feet, &inches);

    meters = (feet + inches / 12.0) * 0.3048;
    printf("长度为 %.4f 米\n", meters);

    return 0;
}