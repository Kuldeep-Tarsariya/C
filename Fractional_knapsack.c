#include<stdio.h>

int main(){
    float value[100] , weight[100] , ratio[100] ;
    int n ;
    float capacity , W=0 , profit=0 ; 


    printf("Enter the number of items : ");
    scanf("%d" , &n);

    for (int i=0 ; i<n ; i++){
        printf("Enter the value and weight of item %d : " , i+1);
        scanf("%f %f" , &value[i] , &weight[i]);
        ratio[i] = value[i] / weight[i] ;
    }

    for ( int i=0 ; i<n-1 ; i++){
        for( int j=1 ; j<n ; j++){
            if(ratio[i] < ratio[j]){
                //swap values 
                float temp1=value[i];
                value[i] = value[j];
                value[j] = temp1;

                //swap weights 
                float temp2=weight[i];
                weight[i] = weight[j];
                weight[j] = temp2;

                //swap ratio
                float temp3=ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp3;

            }
        }
    }

    printf("Enter the capacity : ");
    scanf("%f" , &capacity);

    for(int i=0 ; i<n ; i++){
        if(weight[i] <= capacity){
            profit += value[i] ;
            capacity -= weight[i] ;
        }
        else{
            profit += ratio[i] * capacity;
            break ;
        }
    }

    printf("Maximum profit : %f " , profit );
    return 0 ;
}