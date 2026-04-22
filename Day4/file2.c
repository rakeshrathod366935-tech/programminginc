#include<stdio.h>
#include<stdlib.h>
int main(){
    //malloc()
    int n=5;
    int num [5]={10,20,30,40,50};
    printf(" address of num: \n%p",&num);
    int *p=(int *)calloc(n,sizeof(int));
    p=&num[0];
    while(n--){
        printf("%d",*p);
        p++;
    }
    free(p);
    return 0;
}