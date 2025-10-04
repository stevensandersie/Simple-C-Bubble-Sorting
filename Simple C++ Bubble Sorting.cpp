/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include "stdio.h"

void BubbleSort(int N, int arrayData[]);

int main(){
    //DEKLARASI
    int i,N;
    N=10;
    int A[10] = {15,2,3,9,7,8,13,5,13,9};
    
    //ALGORITMA
    printf("Sebelum pengurutan : ");
    for(i=0;i<N;i++){
        printf("%d ", A[i]);
    }
    
    BubbleSort(N, A); // Memanggil prosedur Bubble Sort
    
    printf("\nSetelah pengurutan : ");
    for(i=0;i<N;i++){
        printf("%d ", A[i]);
    }
    
    return 0;
}

void BubbleSort(int N, int arrayData[]){
    int i,j,temp;
    
    for(i=0;i<=N-2;i++){
        for(j=N-1;j>=i+1;j--){
            if(arrayData[j] < arrayData[j-1]){
                temp = arrayData[j];
                arrayData[j] = arrayData[j-1];
                arrayData[j-1] = temp;
            }
        }
    }
}