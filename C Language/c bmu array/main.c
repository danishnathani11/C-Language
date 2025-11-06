#include<stdio.h>
void main(){
    int arr1[5] = {10,20,30,40,50};
    int brr2[5] = {1,2,3,4,5};
    int crr[5];

    int i ;
    for(int i = 0; i < 5; i++){
        int crr[i] = arr1[i] + brr[i];
    }
    printf("the value of crr is \n");
    for (int i = 0; i < 5; i++){
        printf("%d\n",crr[i]);
    }
}