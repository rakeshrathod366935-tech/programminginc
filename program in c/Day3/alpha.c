#include<stdio.h>
int main(){
    int arr [3]={ 10,20,30};
    printf("enter 3 integer:\n");
    for(int i=0;i<3;i++){
        scanf("%d",&arr[i]);
    }
    printf("you enterd: ");
    for(int i=0;i<3;i++){
        printf("%d",arr[i]);
    }
    return 0;
}