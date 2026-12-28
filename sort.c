#include<stdio.h>

void mergesort(int arr[] , int start , int end);
void merge(int arr[] , int start , int mid , int end);

int main(){
    int arr[100] ;
    int n ;

    printf("Enter the number of elements : ");
    scanf("%d" , &n) ;

    printf("Enter the elements of array : "); 
    for(int i=0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }

    mergesort(arr , 0 , n-1);

    printf("Sorted array : ");
    for(int i=0 ; i<n ; i++){
        printf("%d " , arr[i]);
    }
    return 0;
}

void mergesort(int arr[] , int start , int end){
    int mid;

    if(start < end){
        mid = (start+end) /2;

        mergesort(arr , start , mid);
        mergesort(arr , mid+1 , end);
        merge(arr , start , mid , end);
    }
}

void merge(int arr[] , int start , int mid , int end){

    int i = start ; 
    int j = mid+1 ;
    int k = start ; 
    int temp[100] ;

    while (i<=mid && j<=end){
        if(arr[i] < arr[j]){
            temp[k++] = arr[i++];
        }
        else{
            temp[k++] = arr[j++];
        }
    }

    while(i <= mid){
        temp[k++] = arr[i++];
    }

    while(j <= end){
        temp[k++] = arr[j++];
    }

    for(int i=start ; i<=end ; i++){
        arr[i] = temp[i];
    }
}

