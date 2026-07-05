#include<stdio.h>

int main(int argc, char const *argv[])
{
    /* code */
    char *fileanme ="io.txt";
    FILE *IOfile=fopen(fileanme,"r");
    if(IOfile){
        printf("成功");
    }else 
    {
        printf("失败");
    }
    
    return 0;
}
