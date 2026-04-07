/**********************************************************************
 * 打开文件
 * FILE *fopen( const char *filename, const char *mode );
 * 
 * 关闭文件
 * int fclose( FILE *stream );
 * 
 * 写文件（将内容输出到文件）
 * int fprintf( FILE *stream, const char*format, ... );
 * int fputc( int ch, FILE *stream );
 * int fputs( const char *str, FILE *stream );
**********************************************************************/
#include <stdio.h>

int main()
{
    // 打开文件
    FILE *file = fopen("./data.txt",  "a");

    // 如果打开失败
    if (file == NULL)
    {
        printf("文件打开失败！\n");
        return -1;
    }

    // 向文件写入内容
    
    // 1. 格式化写入内容
    char *name = "Jack";
    double score = 89.5;
    int age = 48;
    fprintf(file, "我叫%s, 今年%d岁，考了%.2lf分 \n", name, age, score);

    // 2. 写入单个字符
    fputc('A', file);
    fputc('B', file);
    fputc('C', file);
    fputc('\n', file);


    // 3. 写入字符串
    fputs("尚硅谷牛逼!\n\n\n", file);

    // 关闭文件
    fclose(file);

    return 0;
}