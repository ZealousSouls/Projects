//二进制数101001对应的十进制数
#include<stdio.h>

int main()
{
    int binary_num = 101001;
    int decimal_num = 0;
    int power = 0;
    while(binary_num > 0){
        int bit = binary_num%10;
        decimal_num = decimal_num + (bit << power);
        binary_num = binary_num / 10;
        power++;
    }
    printf("%d",decimal_num);
    return 0;
}