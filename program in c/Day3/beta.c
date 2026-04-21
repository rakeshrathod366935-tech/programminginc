#include<stdio.h>
int main(){
    float y=2;
    int x=5;
    int *p=&x;
    *p=10;
    printf("%d",*p);
    scanf("%p",&p);
    printf("%d",x);
}