





[TOC]

**注： C数组允许定义可以存储相同类型的数据相变量，结构体是用户自定义可以存放不同类型的数据项**。

# 1.	定义结构体

结构体定义由关键字 **struct** 和结构体名称组成，结构体名称可以由用户自定义。

一个结构体可以包含多个成员的新的数据类型，结构体语句的格式如下；

~~~ 
struct 结构体名称 {
  数据类型 成员1名称;
  数据类型 成员2名称;
  ...
  数据类型 成员n名称;
} 结构体变量1, 结构体变量2, ... , 结构体变量m;
~~~

其中，结构体的名称是可以自定义的标识符，用于标识这个特定的结构体类型。成员名称是结构体内部的数据项的名称，成员的数据类型可以是，整数、浮点数、指针类型、数组类型等。结构体的变量是声明改结构体类型的实例，可以用于存储具体的数据。

例如：用于描述学生的结构体

~~~c
struct  student
{
		int student_name[10];
		int score;   //分数
}student1,student2;

~~~

这个结构体包含学生的姓名和分数，这样就定义了一个名为student的新的结构体类型，然后声明了两个结构体变量student1和student2，用这两个结构体的变量来存储学生的具体数据。

~~~c
//此声明声明了拥有3个成员的结构体，分别为整型的a，字符型的b和双精度的c
//同时又声明了结构体变量s1
//这个结构体并没有标明其标签
struct 
{
    int a;
    char b;
    double c;
} s1;
 
//此声明声明了拥有3个成员的结构体，分别为整型的a，字符型的b和双精度的c
//结构体的标签被命名为SIMPLE,没有声明变量
struct SIMPLE
{
    int a;
    char b;
    double c;
};
//用SIMPLE标签的结构体，另外声明了变量t1、t2、t3
struct SIMPLE t1, t2[20], *t3;
 
//也可以用typedef创建新类型
typedef struct
{
    int a;
    char b;
    double c; 
} Simple2;
//现在可以用Simple2作为类型声明新的结构体变量
Simple2 u1, u2[20], *u3;
~~~

在上面的声明中，第一个和第二声明被编译器当作两个完全不同的类型，即使他们的成员列表是一样的，如果令 t3=&s1，则是非法的。

结构体的成员还可以包含其他的结构体，也可以包含指向自己的结构体类型的指针，而通常这种指针的应用是为了实现更高级的数据结构和链表数之类的，后续FreeROTS源码研究时候就会运用到。

```c
//此结构体的声明包含了其他的结构体
struct COMPLEX
{
    char string[100];
    struct SIMPLE a;
};
 
//此结构体的声明包含了指向自己类型的指针
struct NODE
{
    char string[100];
    struct NODE *next_node;
};
```

如果两个结构体互相包含，则需要对其中一个结构体进行不完整声明，如下所示

```c
struct B;    //对结构体B进行不完整声明
 
//结构体A中包含指向结构体B的指针
struct A
{
    struct B *partner;
    //other members;
};
 
//结构体B中包含指向结构体A的指针，在A声明完后，B也随之进行声明
struct B
{
    struct A *partner;
    //other members;
};
```



# 2.	结构体变量的初始化

​	和其他类型一样结构体变量也可以定义初始值。

~~~ 

struct Books
{
	 char title[50];
	 char author[50];
	 int book_id;
}book ={"语言"，"你是作者"，123}；
~~~



![](assets/结构体的初始化.png)



# 3.	访问结构体成员

为了访问结构体成员，我们可以使用成员运算符（ 结构体变量 .	结构体成员, 指针 -> 结构体成员）。成员运算符号是结构体变量名称调用结构体里面的成员的,可以使用struct关键字来定义结构的的变量。下面实例演示结构体的用法。



| 符号   | 谁能用         | 含义                         |
| ------ | -------------- | ---------------------------- |
| **.**  | 结构体**变量** | 直接访问成员                 |
| **->** | 结构体**指针** | 先找到指向的内容，再访问成员 |

```c
#include <stdio.h>
#include <string.h>
#include <stdlib.h> 
 
struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

int main( )
{
    struct Books Book1;
    struct Books *Book2 = NULL;

    /* Book1 详述 */
    strcpy( Book1.title, "C Programming");
    strcpy( Book1.author, "Nuha Ali"); 
    strcpy( Book1.subject, "C Programming Tutorial");
    Book1.book_id = 6495407;

    Book2 = malloc(sizeof(struct Books));  // malloc 申请内存
    /* Book2 详述 */
    strcpy( Book2->title, " bilibil");
    strcpy( Book2->author, "NUll");
    strcpy( Book2->subject, " subject");
    Book2->book_id = 6495700;

    /* 输出 */
    printf( "Book 1 title : %s\n", Book1.title);
    printf( "Book 1 author : %s\n", Book1.author);
    printf( "Book 1 subject : %s\n", Book1.subject);
    printf( "Book 1 book_id : %d\n", Book1.book_id);

    printf( "Book 2 title : %s\n", Book2->title);
    printf( "Book 2 author : %s\n", Book2->author);
    printf( "Book 2 subject : %s\n", Book2->subject);
    printf( "Book 2 book_id : %d\n", Book2->book_id);

    return 0;
}
```





![结构体的初始化](assets/结构体的初始化.png)

使用运算符号->,不过这个符号一般用于链表指向，结果是一样的。 注（定义指针的要注意他的空间避免成为野指针，可以初始化时令=NULL）

# 4.	结构体作为参数

结构体可以作为函数的参数来进行传递，这样方便吧多个相关的数据一起传递给函数，在用结构体传递的时候有两种方法

1. 通过值的传递： 将整个结构体作为参数传递给函数，函数内部会创建一个新的结构体副本，这样函数对结构体的修改就不会影响原始的结构体。（值传递）
2. 同过指针传递：将结构体的指针作为参数传递给函数，函数可以直接操作结构的的数据，这样函数对结构体的修改就会影响原来的结构体。（地址传递）



| 符号   | 谁能用         | 含义                         |
| ------ | -------------- | ---------------------------- |
| **.**  | 结构体**变量** | 直接访问成员                 |
| **->** | 结构体**指针** | 先找到指向的内容，再访问成员 |



```c
#include <stdio.h>
 
struct Rectangle {
  int width;
  int height;
};
 
// 通过值传递结构体
void printRectangleByValue(struct Rectangle rect) {
  printf("Width: %d, Height: %d\n", rect.width, rect.height);
}
 
// 通过指针传递结构体
void printRectangleByPointer(struct Rectangle* rectPtr) {
  printf("Width: %d, Height: %d\n", rectPtr->width, rectPtr->height);
}
 
int main() {
  struct Rectangle rect = {10, 20};
 
  // 通过值传递结构体
  printRectangleByValue(rect);
 
  // 通过指针传递结构体
  printRectangleByPointer(&rect);
 
  return 0;
}
```

在上诉的代码中，我们定义了一个明为Rectangle的结构体。然后通过两个函数

printRectangleByValue` 和 `printRectangleByPointer 分变演示了通过值传递和通过指针传递（地址传递）作为参数的用法。，在main的主函数中，我们创建了结构体变量rect，并将其传递给这两个函数进行打印。

**注意 指针传递可以提高效率，因为不需要复制整个结构体，但是要确保传递的结构体指针是有效的，就是已经分配内存空间的结构的。 创建结构体指针时需要避免野指针的出现**

