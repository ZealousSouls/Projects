// 📝 练习题：传感器数据统计小工具

// 题目要求：
// 假设一个温度传感器采集了 5 个数据：{26, 85, 42, 95, 60}（单位：℃）。
// 请你编写 4 个函数，并在 main 函数里依次调用它们，完成：

// 1. 打印所有传感器数据；
// 2. 计算 5 个数据的平均值（整数除法即可）；
// 3. 找出最高的温度值；
// 4. 统计超过阈值 50℃ 的异常数据个数。
#include<stdio.h>
void data(int n,int num[]){
    for(int i = 0;i < n;i++){
        printf("%d ",num[i]);
    }printf("\n");
}




void ave(int n,int num[]){
    int sum = 0;
    int average;
    for(int i = 0;i < n;i++){
        sum = sum +num[i]; 
    }
    average = sum / n;
    printf("%d",average);
    printf("\n");
}




void count_abnormal(int n,int num[],int threshold){
    int abnormal_num = 0;
    for(int i = 0;i < n;i++){
        if(num[i] > threshold){
            abnormal_num++;
        }
    }
    printf("%d\n",abnormal_num);
}




int get_max(int n,int num[]){
    int max_tep = num[0];
    for(int i = 1;i < n;i++){
        if(max_tep < num[i]){
            max_tep = num[i];
        }
    }
    return max_tep;
}




int main(){
    int n = 5;
    int num[] = {26,85,42,95,60};
    int threshold = 50;
    printf("传感器数据：");
    data(n,num);
    printf("平均值：");
    ave(n,num);
    printf("最高温度：");
    printf("%d",get_max(n,num));
     printf("\n");
    printf("超过阈值 50℃ 的异常数据个数：");
    count_abnormal(n,num,threshold);
    return 0;
}