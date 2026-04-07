/***********************************************************  
目录结构
├─ 03-include-example
│  ├─ myheader05.h
│  └─ project
│     ├─ inc
│     │  └─ myheader04.h
│     ├─ myheader03.h
│     └─ src
│        ├─ includes
│        │  └─ myheader02.h
│        ├─ main.c
│        └─ myheader01.h
 ***********************************************************/
/*
 1. 相对路径
    目标文件（头文件）在当前文件（源文件）的同级或者下级，路径以 ./ 开头，./ 可以省略
    目标文件（头文件）在当前文件（源文件）上级、更上级，或者需要先去到上级目录，路径以 ../ 开头
        ../ 表示上一级目录
        ../../ 表示上上极目录
        ../../../ 表示上上上级目录 

 2. 绝对路径
    目标文件在计算机上绝对的位置  

*/
#include <stdio.h>

// 目标文件在同级
// #include "./myheader01.h"
#include "myheader01.h"

// 目标文件在下一级
// #include "./includes/myheader02.h"
#include "includes/myheader02.h"

// 目标文件在上一级文件夹
#include "../myheader03.h"

// 找到目标文件需要先去到上一级
#include "../inc/myheader04.h"

// 目标文件在上上级
#include "../../myheader05.h"

// 使用绝对路径
// #include "E:\SH240905\Code\Chapter15\03-myheader.h"
#include "E:/SH240905/Code/Chapter15/03-myheader.h"

int main()
{
    func01();
    func02();
    func03();
    func04();
    func05();

    func();

    return 0;
}