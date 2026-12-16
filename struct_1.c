// *
// =========================================================
// 【结构体练习题：传感器校准与状态检查】

// 【背景】：
// 有 4 个传感器，初始数据如下：
// - {"温度", 1, 50, 60}
// - {"湿度", 2, 75, 70}
// - {"光照", 3, 40, 80}
// - {"烟雾", 4, 65, 50}
// 每个传感器包含：名字、引脚号、当前读数(value)、报警阈值(threshold)。

// 【任务】：
// 1. 补全 struct Sensor 的定义。
// 2. 写 print_sensors(arr, n)：
//    打印每个传感器的名字、引脚、读数、阈值；
//    如果 value > threshold，在后面输出 " [异常]"，
//    否则输出 " [正常]"。
// 3. 写 calibrate(arr, n, offset)：
//    给所有传感器的 value 都加上 offset（偏移量）。
//    注意：函数要真的改到原数组里的值，不能只是改副本。
// 4. 写 count_abnormal(arr, n)：
//    统计 value > threshold 的传感器个数，并返回。
// 5. 在 main 中：
//    - 先打印校准前状态；
//    - 调用 calibrate(sensors, 4, -10)（所有读数减 10）；
//    - 再打印校准后状态；
//    - 打印校准后的异常数量。

// 【预期输出】：
// --- 校准前 ---
// 温度(引脚1) 读数:50 阈值:60 [正常]
// 湿度(引脚2) 读数:75 阈值:70 [异常]
// 光照(引脚3) 读数:40 阈值:80 [正常]
// 烟雾(引脚4) 读数:65 阈值:50 [异常]
// 校准前异常数量：2

// --- 校准后(所有读数-10) ---
// 温度(引脚1) 读数:40 阈值:60 [正常]
// 湿度(引脚2) 读数:65 阈值:70 [正常]
// 光照(引脚3) 读数:30 阈值:80 [正常]
// 烟雾(引脚4) 读数:55 阈值:50 [异常]
// 校准后异常数量：1
# include<stdio.h>

struct Sensor{
    char name[20];
    int pin;
    int value;
    int threshold;
};


void print_sensor(struct Sensor arr[],int n){
    for(int i = 0;i < n;i++){
    if(arr[i].value > arr[i].threshold){
        printf("%s（引脚%d）读数：%d 阈值：%d [异常]",arr[i].name,arr[i].pin,arr[i].value,arr[i].threshold);
        printf("\n");
    }else{
        printf("%s（引脚%d）读数：%d 阈值：%d [正常]",arr[i].name,arr[i].pin,arr[i].value,arr[i].threshold);
        printf("\n");
    }
    }
}

int count_abnormal(struct Sensor arr[],int n){
    int count = 0;
    for(int i = 0;i < n;i++){
        if(arr[i].value > arr[i].threshold){
            count++;
        }
    }
    return count;
}

int get_max(struct Sensor arr[],int n){
    int max_value = arr[0].value;
    for(int i = 1;i < n;i++){
        if(arr[i].value > max_value){
            max_value = arr[i].value;
        }
    }
    return max_value;
}

void calibrate(struct Sensor arr[],int n,int offset){
    for(int i = 0;i < n;i++){
        arr[i].value = arr[i].value + offset;
    }
}







int main(){
    int n = 4;
    struct Sensor sensors[4] = {
        {"温度", 1, 50, 60},
        {"湿度", 2, 75, 70}, 
        {"光照", 3, 40, 80},
        {"烟雾", 4, 65, 50},
    };
    printf("---校准前---\n");
    print_sensor(sensors,n);
    printf("异常传感器数量：%d\n",count_abnormal(sensors,n));
    printf("最大读数：%d\n",get_max(sensors,n));
    calibrate(sensors,n,-10);
    printf("---校准后（所有数-10）---\n");
    print_sensor(sensors,n);
    printf("异常传感器数量：%d\n",count_abnormal(sensors,n));
    printf("最大读数：%d\n",get_max(sensors,n));
    return 0;
}