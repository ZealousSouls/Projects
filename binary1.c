/*【练习题：传感器状态寄存器解析】（智能感知/嵌入式场景）

【背景】：
在单片机里，传感器常常把 8 个状态用 8 个二进制位（0或1）一次性发给主控芯片。
现在有一个 8 位无符号整型变量 status_reg，它的十进制值是 178，对应的二进制是 10110010。
（1 代表异常，0 代表正常）

【任务】：
1. 打印完整状态：从最高位（第 7 位）打印到最低位（第 0 位），用空格隔开。
   预期输出：1 0 1 1 0 0 1 0
2. 统计异常数量：数一数这个二进制里一共有几个 1。
   预期输出：4
3. 定位最低异常位：找出最右边那个 1 是在第几位（位号从 0 开始算）。
   预期输出：1

【关键知识点提示】：
- 提取某一位： (status_reg >> i) & 1 
- 循环递减： for(int i = 7; i >= 0; i--)
=========================================================
*/
#include<stdio.h>

int main(){
    int decimal_num = 178;
    int count = 0;
    int lowest_bit_pos = -1;
    printf("传感器状态依次为：");
    for(int i = 7;i >= 0;i--){
        int bit = (decimal_num >> i) & 1;
        printf("%d ",bit);
        if(bit == 1){
            count++;
        }
    }printf("\n异常数量为：%d\n",count);
    for(int i = 0;i < 8;i++){
        int bit = (decimal_num >> i) & 1;
        if(bit !=1 ){
            lowest_bit_pos = i + 1;
        }else{
            break;
        }
    }if(lowest_bit_pos != -1){
        printf("最低异常位在第%d位",lowest_bit_pos);
    }else{
        printf("没有异常！\n");
    }

    return 0;
}