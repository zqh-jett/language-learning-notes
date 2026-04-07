/*
2. 小狗案例
* （1）编写一个Dog结构体，包含name(char *)、age(int)、weight(double)属性。
* （2）编写一个say函数，接收一个结构体指针，返回字符串，方法返回信息中包含所有成员值。
* （3）在main函数中，创建Dog结构体变量，调用say函数，将调用结果打印输出。
*/

#include <stdio.h>

typedef struct 
{
    char *name;
    int age;
    double weight;
}Dog;

void say(Dog *dog)
{
     printf("%s %d %.2lf",dog->name,dog->age,dog->weight);
}
int main()
{
    Dog dog;
    dog.name="huhu";
    dog.age=3;
    dog.weight=19.3;
    
    say(&dog);
    
    return 0;
}