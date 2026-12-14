/*
题目：
定义一个包含5个整数的数组arr，然后用scanf函数从用户获取5个整数，并按顺序储存到数组中。
最后，用for循环分别打印出数组中每个元素的值。
*/
#include<stdio.h>

int main(){
    int arr[5];
    for(int i = 0;i < 5;i++){
        printf("请输入第%d个整数：",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i = 0;i < 5;i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}