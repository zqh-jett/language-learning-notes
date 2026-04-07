/**********************************************************************
 * 需求：
 * 现有一张关于学生信息和教师信息的表格。
 * 学生信息包括姓名、编号、性别、职业、 分数，
 * 教师的信息包括姓名、编号、性别、职业、教学科目
 * 要求循环输入多条信息后打印成如下表格的形式
 
Name	  Id      Gender	  Profession	Score / Course
Mary	  101	  女	  		 学生	     	  89.5
Jack	  102	  男		 	 老师	      	  Math
Kate	  501	  女	    	 老师	     	  English
John	  502	  男	  	 	 学生	      	  95.0

**********************************************************************/
#include <stdio.h>
#define TOTAL 2

// 定义结构体 表示教师或学生
typedef struct 
{
    char name[20];      // 姓名
    int id;             // 编号
    enum 
    {
        FEMALE,
        MALE
    } gender;           // 性别
    enum
    {
        TEACHER,
        STUDENT
    } profession;       // 职业
    union
    {
        double score;   
        char course[20];
    } sc;               // 分数或教学科目
} Person;

int main()
{
    // 定义数组存储学生或教师信息 ---------------------------
    Person infos[TOTAL];
    // Person infos[TOTAL] = {
    //     {"Jack", 101, FEMALE, TEACHER, {.course="Math"}},
    //     {"Tom", 102, MALE, STUDENT, {.score=78.5}},
    // };

    // 获取输入 --------------------------------------------
    // 循环遍历
    for (int i = 0; i < TOTAL; i++)
    {
        // 设置编号
        infos[i].id = 100 + i;
        // 获取姓名输入
        printf("请输入姓名:");
        scanf("%s", infos[i].name);
        // 选择性别
        printf("请选择性别(女0, 男1):");
        scanf("%d", (int *)&infos[i].gender);
        // 选择职业
        printf("请选择性别(教师0, 学生1):");
        scanf("%d", (int *)&infos[i].profession);
        // 输入成绩或教学科目
        if (infos[i].profession)
        {
            printf("请输入成绩:");
            scanf("%lf", &infos[i].sc.score);
        }
        else
        {
            printf("请输入教学科目:");
            scanf("%s", infos[i].sc.course);
        }
        printf("\n");
    }

    // 打印信息---------------------------------------------
    // 打印表头
    printf("Name\tId\tGender\tProfession\tScore/Course \n");
    // 循环遍历
    for (int i = 0; i < TOTAL; i++)
    {
        // 打印姓名、编号、性别、职业
        printf("%s\t%d\t%s\t%s\t\t", infos[i].name, infos[i].id, infos[i].gender ? "男" : "女", infos[i].profession ? "学生" : "教师");
        // 判断打印成绩或教学科目
        infos[i].profession ? printf("%.2lf \n", infos[i].sc.score) : printf("%s \n", infos[i].sc.course);
    }

    return 0;
}