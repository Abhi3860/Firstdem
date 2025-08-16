#include <stdio.h>

void AscendingSort(int arr[], int n){
    int tem;
    for (int i = 0; i < n-1; i++)   
    {
        for (int j = 0; j < n-i-1; i++)
        {
            tem = arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=tem;
        }
        
    }
    
}

void DescendingSort(int arr[], int n){
    int tem;
    for (int i = 0; i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            tem=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=tem;
        }
    }
}

int main(){
    int arr[100],n;
    printf("Enter no of elements \n");
    scanf("%d",&n);
    printf("Enter elements\n");
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int AscArr[100], DscArr[100];
    for(int i =0;i<n;i++){
        AscArr[i]=arr[i];
        DscArr[i]=arr[i];
    }
    AscendingSort(AscArr,n);
    for(int i =0;i<n;i++){
        printf("%d\n",AscArr[i]);}
    DescendingSort(DscArr,n);
    for(int i =0;i<n;i++){
        printf("%d\n",DscArr[i]);
    }





}