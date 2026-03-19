#include <stdio.h>

int main()
{
    int amount=100;
    int price=0;

    printf("请输入票面(元)\n");
    scanf("%d", &amount);

    printf("请输入价格(元)\n");
    scanf("%d", &price);

    int change=amount-price;
    printf("找零%d\n", change);

    printf("请输入回车退出...");
    getchar();
    getchar();

    return 0;
}