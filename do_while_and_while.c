/*
题目：
分别使用while循环和do while循环遍历1到100（包含100），筛选出计算出所有偶数，并计算它们的总和，打印出最终的计算结果。
打印格式：1到100中所有偶数的和为：值
*/
#include<stdio.h>

int main(){
    //while
    int digit_1 = 0;
    int sum_1 = 0;
    int digit_2 = 0;
    int sum_2 = 0;
    while(digit_1 <= 100){
        if(digit_1 % 2 == 0){
        sum_1 = sum_1 + digit_1;
    }
        digit_1++;
    }
    printf("1到100中所有偶数的和为：%d\n",sum_1);
    //do_while
    do{
        if(digit_2 % 2 ==0){
        sum_2 = sum_2 + digit_2;
    }digit_2++;
    }
    while(digit_2 <= 100);
    printf("1到100中所有偶数的和为：%d",sum_2);
    return 0;
}