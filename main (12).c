#include <stdio.h>
void add();
void sub();
void mul();
void divi();

void add(int a,int b){
    printf("%d\n",a+b);
}
void sub(int a,int b){
    printf("%d\n",a-b);
}
void mul(int a,int b){
    printf("%d\n",a*b);
}
void divi(int a,int b){
    printf("%d\n",a/b);
}
int main()
{
    int x,y;
    printf("enter the values:");
    scanf("%d%d",&x,&y);
    add(x,y);
    sub(x,y);
    mul(x,y);
    divi(x,y);
}