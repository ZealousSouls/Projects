// 题目要求：
// 定义一个结构体 Sensor，包含 4 个成员：

// · name[20]：传感器名字
// · pin：引脚号
// · value：当前读数
// · threshold：报警阈值

// 在 main 中创建并初始化 4 个传感器：

// · {"温度", 1, 85, 60}
// · {"湿度", 2, 45, 70}
// · {"光照", 3, 95, 80}
// · {"烟雾", 4, 30, 50}

// 要求编写 3 个函数并依次调用：

// 1. void print_sensors(struct Sensor arr[], int n)
//    打印每个传感器的：名字、引脚、读数、阈值。
// 2. int count_abnormal(struct Sensor arr[], int n)
//    统计 value > threshold 的异常传感器个数，并返回。
// 3. int get_max_value(struct Sensor arr[], int n)
//    找出并返回所有传感器中最大的 value。
#include<stdio.h>

struct Sensor{
    char name[20];
    int pin;
    int value;
    int threshold;
};
void print_sensors(struct Sensor arr[],int n){
    for(int i = 0;i < n;i++){
    printf("名字: %s(引脚%d) 读数: %d 阈值: %d\n",arr[i].name,arr[i].pin,arr[i].value,arr[i].threshold);
    }
}

int count_abnormal(struct Sensor arr[],int n){
    int count = 0;
    for (int i = 0;i < n;i++){
        if(arr[i].value > arr[i].threshold){
            count++;
        }
    }
    return count;
}

int get_max_value(struct Sensor arr[], int n){
    int max_value = arr[0].value;
    for(int i = 0;i < n;i++){
    if(max_value < arr[i].value){
        max_value = arr[i].value;
    }
    }
    return max_value;
}




int main(){
    struct Sensor sensors[4] = {
    {"温度", 1, 85, 60},
    {"湿度", 2, 45, 70},
    {"光照", 3, 95, 80},
    {"烟雾", 4, 30, 50} , 
    };
    print_sensors(sensors,4);
    int abnormal = count_abnormal(sensors,4);
    printf("异常传感器数量：%d\n",abnormal);
    int max_val = get_max_value(sensors,4);
    printf("最大读数：%d\n",max_val);
    return 0;
}