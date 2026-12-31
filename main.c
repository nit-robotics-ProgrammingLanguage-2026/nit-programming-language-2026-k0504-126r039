#include <stdio.h>
int main(void){
    int input_num;
    int is_ok;

    scanf("%d",&input_num);

    is_ok=(input_num>=0&&input_num<=9)||(input_num>=12&&input_num<=14);
    
    if(is_ok){
        printf("OK");
    }
    else{
        printf("NG");
    }
    return 0;
}

