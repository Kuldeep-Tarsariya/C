#include<stdio.h>

int BinarySearch(int arr[] , int n , int target) ;

int main(){
    int arr[100];
    int n , target ;
    
    printf("Enter the no. of elements : ");
    scanf("%d" , &n);

    printf("Enter the elements : ");
    for(int i=0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }

    printf("Enter the target : ");
    scanf("%d" , &target);

    int result = BinarySearch(arr , n , target);

    printf("Target is found at : %d " , result ) ;
}

int BinarySearch(int arr[] , int n , int target){
    int st=0 , end=n-1 , mid ;
    while (st<=end){
        mid = (st+end)/2 ;

        if(arr[mid] == target){
            return mid ;
        }

        else if(arr[mid] < target){
            st = mid+1 ;
        }

        else {
            end = mid-1 ;
        }
    }

    return -1 ;
}