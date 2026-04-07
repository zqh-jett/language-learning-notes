/***********************************************************
 * 位于标准库头文件 <stdio.h>
 *
 * sprintf()，用于将格式化数据写入字符串。
 * 相比于 printf()，多了一个参数，第一个参数是要写入的字符串，后面参数与 printf() 一致。
 * 简单地讲，sprintf() 是将内容写入字符串而不是输出。
 *
 * sscanf()，用于从一个字符串中按照指定的格式提取数据。
 * 相比于 scanf()，多了一个参数，第一个参数是要提取数据的字符串，后面参数与 scanf() 一致。
 * 简单地讲，sscanf() 是从字符串中提取数据而不是从用户输入提取数据。
 ***********************************************************/
#include <stdio.h>

int main()
{
    // ---------------------------------------------------------
    // 定义变量
    char name[] = "zhangsan";
    int age = 67;
    double score = 96.5;
    // 定义字符串
    char msg[100];

    // printf("我叫%s,今年%d岁,考了%.2lf分", name, age, score);
    sprintf(msg, "我叫%s,今年%d岁,考了%.2lf分", name, age, score);
    printf("msg=%s \n\n", msg);


    // ---------------------------------------------------------
    // 定义三个成绩
    double score01, score02, score03;

    // 从用户输入的内容中提取占位符对应的数据
    // scanf("zhangsan:%lf,wukong:%lf,caocao:%lf", &score01, &score02, &score03);
    
    // 从某个字符串中中提取占位符对应的数据
    char message[] = "zhangsan:78,wukong:5.5,caocao:100";
    sscanf(message, "zhangsan:%lf,wukong:%lf,caocao:%lf", &score01, &score02, &score03);

    printf("score01=%.2lf, score02=%.2lf, score03=%.2lf \n", score01, score02, score03);

    return 0;
}