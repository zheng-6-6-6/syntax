#include <stdio.h>
#include <stdlib.h> // 用于fflush函数

int main()
{
    int i;
    int result;

    printf("请输入分数：");
    // 清空输入缓冲区，确保正确读取
    fflush(stdin);
    // 检查输入是否成功
    result = scanf("%d", &i);

    // 如果输入失败，给出提示并退出
    if (result != 1) {
        printf("输入错误，请输入一个整数！\n");
        return 1;
    }

    // 调试：打印输入的值，确认是否正确读取
    printf("你输入的分数是：%d\n", i);

    if (i >= 90)
    {
        printf("A\n");
    }
    else if (i >= 80) // 因为不满足上面的条件，所以这里自动隐含i < 90
    {
        printf("B\n");
    }
    else if (i >= 70) // 隐含i < 80
    {
        printf("C\n");
    }
    else if (i >= 60) // 隐含i < 70
    {
        printf("D\n");
    }
    else
    {
        printf("E\n");
    }
    return 0;
}