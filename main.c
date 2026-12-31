#include <stdio.h>
int main(void){
    int input_num;
    int n;

    scanf("%d",&input_num);

    is_ok=(input_num>=0&&input_num<=9)||(input_num>=12&&input_num<=14);
    
    if(n){
        printf("OK");
    }
    else{
        printf("NG");
    }
    return 0;
}

