#include<stdio.h>
void moveZeroes(int* nums, int numsSize) {

    int zero = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == 0) {
            zero++;
        }
    }
    for (int x = 0; x < zero; x++) {
        for (int i = 0; i < numsSize - 1; i++) {
            if (nums[i] == 0) {
                int a = nums[i];
                nums[i] = nums[i + 1];
                nums[i + 1] = a;
            }
        }
    }
}
int main(){
    int arr[]= {0,1,0,3,12};

    int size = sizeof(arr)/sizeof(arr[0]);

    moveZeroes(arr, size);

    for(int i =0;i<size;i++){
        printf("%d\t",arr[i]);
    }
}
