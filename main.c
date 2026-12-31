#include <stdio.h>

//入力された整数が指定の条件を満たすか判定するプログラム
int main(void){
    int input_num;
    int is_ok;

    //判定対象の整数を標準入力から受け取る
    scanf("%d",&input_num);
    //入力値が0以上9以下、または12以上14以下の範囲にあるかを判定する
    is_ok=(input_num>=0&&input_num<=9)||(input_num>=12&&input_num<=14);
    
    if(is_ok){
        printf("OK");
    }
    else{
        printf("NG");
    }
    return 0;
}

