//  sort the integer numbers in ascending order
#include<stdio.h.>
void main(){

    int array [10],temp;

    for(int i=0;i<10;i++){
        printf("arr[%d] = \n",i);
        scanf("%d",&array[i]);
    }

    
    // sort logic
    for(int i=0;i<10;i++){
        for(int j= i+1 ;j< 10;j++){
            if(array[i]>array[j]){ // d12es change the sign
                temp=array[j];
                array[j]=array[i];
                array[i]=temp;
            }
        }
    }
    // print array
    printf("after sorting");
    for(int i=0;i<10;i++){
        printf("arr[%d] = %d\n",i,array[i]);
    }
}