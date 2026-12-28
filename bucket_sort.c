#include<stdio.h>

void BucketSort(int arr[] , int n){
    int bucket[10][10] ; 
    int count[10] = {0} ;

    for (int i=0 ; i<n ; i++){
        int idx = arr[i] / 10;
        bucket[idx][count[idx]] = arr[i];
        count[idx] ++ ;
    }

    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<count[i] - 1 ; j++){
            for (int k=j+1 ; k<count[i] ; k++){
                if(bucket[i][j] > bucket[i][k]){
                    int temp = bucket[i][j];
                    bucket[i][j] = bucket[i][k];
                    bucket[i][k] = temp;
                }
            }
        }
    } 

    int k=0;
    for (int i=0 ; i<10 ; i++){
        for (int j=0 ; j<count[i] ; j++){
            arr[k++] = bucket[i][j];
        }
    }
}


int main(){
    int n;
    int arr[100];

    printf("Enter the total no. of digits : ");
    scanf("%d" , &n);

    printf("Enter the elements : ");
    for(int i=0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }

    BucketSort(arr , n);

    printf("Sorted array : ");
    for(int i=0 ; i<n ; i++){
        printf("%d " , arr[i]);
    }

    return 0 ;
}
