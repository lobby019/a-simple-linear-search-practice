#include <stdio.h>
#include "header.h"

int main(void){
    int arr[]={42, 7, 89, 15, 23, 4, 68, 31, 50, 1};
    int ans,size,place;
    size=sizeof(arr)/sizeof(arr[0]);
    
    printf("which number do you want to search?: ");
    if ((scanf("%4d",&ans))==0){

        fprintf(stderr,"something went wrong , ERROR_CODE : 1\n");
        return 1;
    }
    place=srch(arr,size,ans);
    if (place>size){
        fprintf(stderr,"something went wrong , ERROR_CODE : 2\n");
        return 2;
    }
    printf("the index of your number in the array is %d\n",place);

    return 0;
}