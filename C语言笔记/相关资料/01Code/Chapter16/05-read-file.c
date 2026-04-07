/**********************************************************************
 * 打开文件
 * FILE *fopen( const char *filename, const char *mode );
 *
 * 关闭文件
 * int fclose( FILE *stream );
 *
 * 读文件
 * int fscanf( FILE *stream, const char *format, ... );
 * int fgetc( FILE *stream );
 * char *fgets( char *str, int count, FILE *stream );
 **********************************************************************/
#include <stdio.h>

int main()
{
    // 打开文件
    FILE *file = fopen("./data.txt", "r");
    
    // 如果打开失败
    if (file == NULL)
    {
        printf("文件不存在！");
        return -1;
    }

    // 读文件
    // 1. 格式化读取
    // int age;
    // fscanf(file, "Jack%d岁，考了89.50分", &age);
    // printf("age=%d \n", age);

    // 2. 读取一个字符
    // int ch = fgetc(file);
    // printf("ch=%c \n", ch);
    // 读取整个文件的内容
    // int ch;
    // while ((ch = fgetc(file)) != EOF)
    // {
    //     putchar(ch);
    // }

    // fgets() 读取一行字符串
    // char content[30];
    // fgets(content, sizeof content, file);
    // printf("content=%s", content);
    // 读取整个文件内容
    char content[30];
    while (fgets(content, sizeof content, file) != NULL)
    {
        printf("%s", content);
    }    



    // 关闭文件
    fclose(file);
    
    return 0;
}