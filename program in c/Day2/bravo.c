#include<stdio.h>
int main(){
    int i,j;
    for(int i=0;i<=2;i++){
        printf("\n");
        for(int j=0;j<=2;j++){
        if(i==j){
            break;
        }   }  
        printf(" * ");
    }
    return 0;
}