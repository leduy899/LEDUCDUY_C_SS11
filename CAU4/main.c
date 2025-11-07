#include<stdio.h>

int main(){
    int arr[]={9,3,7,5,8}, n=5;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan la: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}