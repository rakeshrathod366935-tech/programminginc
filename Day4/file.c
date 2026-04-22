#include<stdio.h>
int minfun(int *arr){
    int min=arr[0];
    arr++;

    for (int i=1;arr[i];i++){
        if(arr[i]< min){
            min =arr[i];
        }
    }
    return min;

}
int main(){
    int arr[5] = {20,18,50,45,10};
    int *p=arr;
    int min =minfun(arr);
    printf("%d",min);
    return 0;
}