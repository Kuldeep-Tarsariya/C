#include<stdio.h>
#include<math.h>

int main(){
    int hamming[50] , data[50] ;
    int m = 0 , n , k = 0  ;

    printf("enter the no. of bit : ");
    scanf("%d",&n);

    printf("enter bits of msg : ");
    for( int i=1 ; i<=n ; i++ ){
        scanf("%d",&data[i]);
    }

    while(pow(2,m) < m+n+1){
        m++;
    }
    int total = m + n ;
    int j=1;

    for( int i=1 ; i<=total ; i++ ){
        if(i==pow(2,k)){
            hamming[i]=0;
            k++;
        }
        else{
            hamming[i]=data[j];
            j++;
        }

    }

    for( int i=0 ; i<m ; i++){
        int pos = pow(2,i);
        int parity = 0;
        for(int j=1 ; j<=total ; j++ ){
            if (j & pos){
                parity ^= hamming[j];
            }
        }
        hamming[pos]=parity;
    }

    printf("hamming code : ");
    for(int i = 1 ; i <= total ; i++ ){
        printf("%d",hamming[i]);
    }

    return 0 ;
}