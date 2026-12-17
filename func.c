#include <stdio.h>
#include "header.h"

int srch(int arr[] ,int len , int val){

    int i;
    for(i=0;i<len;i++){

        if (val==arr[i]){
            return i;
        }

    }
    fprintf(stderr,"your number is not in the array\n");
    return len+1;

}