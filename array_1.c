/*
题目：
定义一个包含5个整数的数组arr，然后用scanf函数从用户获取5个整数，并按顺序储存到数组中。
最后，用for循环分别打印出数组中每个元素的值。
*/
/*进阶题目：还是输入 5 个整数，但不仅要把它们打印出来，还要找出这 5 个数里的最大值和最小值并打印。*/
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
    int max = arr[0];
    int min = arr[0];
    for(int i = 0;i < 5;i++){
        if(max < arr[i]){
            max = arr[i];
        }
        if(min > arr[i]){
            min = arr[i];
        }
    }
    printf("最大值：%d\n最小值：%d",max,min);
    return 0;
}