// 题目：
// 1、声明一个int类型变量储存2+10/83，并打印出结果。
// 2、声明一个double类型变量result_2储存2+10/8.03，并打印出结果。
// 以上题目的打印格式：变量名 = 值。
// 3、写一个一元二次求根公式计算器
#include<stdio.h>
#include<math.h>

int main(){
    int result_1;
    double result_2;
    result_1 = 2 + 10 / 83;
    result_2 = 2 + 10 / 8.03;
    printf("result_1 = %d\n",result_1);
    printf("result_2 = %lf\n",result_2);
    double quadratic_formula_1,quadratic_formula_2;
    double a,b,c;
    printf("\n--- 一元二次方程计算器 ---\n");
    printf("请输入 a, b, c 的值（用空格隔开）：");
    scanf("%lf %lf %lf",&a,&b,&c);
    double deta = pow(b,2) - 4 * a * c;
    if(deta >= 0){
        double root = sqrt(deta);
        quadratic_formula_1 = (-b + root) / (2 * a);
        quadratic_formula_2 = (-b - root) / (2 * a);
        printf("quadratic_formula_1 = %lf\n",quadratic_formula_1);
        printf("quadratic_formula_2 = %lf\n",quadratic_formula_2);
    }else{
        printf("该方程无实数根（因为 deta = %lf < 0）\n",deta);
    }
    return 0;
}