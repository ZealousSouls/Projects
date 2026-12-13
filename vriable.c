// #include<stdio.h>

// int main()
// {
//     int Mike_score = 89;
//     int John_score = 98;
//     int temp = 0;
//     temp = Mike_score;
//     Mike_score = John_score;
//     John_score = temp;
//     printf("Mike的成绩：%d\nJohn的成绩：%d",Mike_score,John_score);
//     return 0;
// }
#include <stdio.h>

int main()
{
    // 1. 创建变量并初始化（按照题目第一行，Mike是89，John是98）
    int Mike_score = 89;
    int John_score = 98;
    
    // 2. 将John的成绩赋值给Mike
    Mike_score = John_score; 
    
    // 3. 将John的成绩更改为89
    John_score = 89;
    
    // 4. 打印出两个人的成绩 (注意拼写是 John_score)
    printf("Mike的成绩：%d\nJohn的成绩：%d\n", Mike_score, John_score);
    
    return 0;
}