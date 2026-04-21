#include<stdio.h>
int main(){
    int n=4;
    int arr[4];
    int max,min;
    printf("enter %d integres:\n",n);
    for(int i=0;i<4;i++)
    {
        scanf("%d",&arr[i]);
    
        if (i == 0)
        {
            if (arr[i]<max)
            {
                max=arr[i];
              
                if (arr[i]>min)
                {
                 min=arr[i];
                }
                printf("Maximum: %d\n",max);
            }
        }
        printf("Minmumu: %d\n",min);
    }
    return 0;
}