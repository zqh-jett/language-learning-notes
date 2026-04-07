/**********************************************************************
 * 输入油号（92或95）和油量，计算需要支付的金额。
 * 92号汽油每升4元，如果油量大于等于40升，每升3.5元；
 * 95号汽油每升5元，如果油量大于等于40升，每升4.5元。
 * 使用 witch case 实现
**********************************************************************/
#include <stdio.h>
int main()
{
    // 定义变量保存油号、油量、价格
    int oil_type;
    double oil_count;
    double price;

    // 获取用户输入
    printf("请输入油号(92或95)：");
    scanf("%d", &oil_type);
    printf("请输入油量(单位:升)：");
    scanf("%lf", &oil_count);

    // 判断
    switch (oil_type)
    {
        case 92:
            // 默认单价
            price = 4.0;
            // 如果油量大于等于40L
            if (oil_count >= 40)
            {
                price = 3.5;
            }
            // 计算总价
            printf("请支付 %.2lf 元! \n", price * oil_count);
            break;
        case 95:
            // 默认单价
            price = 5.0;
            // 如果油量大于等于40L
            if (oil_count >= 40)
            {
                price = 4.5;
            }
            // 计算总价
            printf("请支付 %.2lf 元! \n", price * oil_count);
            break;
        default:
            printf("您要加的有本加油站没有！请去对面！\n");
    }

    
    return 0;
}