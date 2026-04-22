#include <stdio.h>
#include <stdbool.h>

bool containsDuplicate(int* nums, int numsSize) {
    
    for(int i = 0;i<numsSize;i++) {
        for(int j = i + 1; j<numsSize; j++) {
            if(nums[i]==nums[j]) return true;
        }
    }
    return false;
    
}

int main() {
    
    int nums[5] = {1, 2, 2, 4, 5};
    int numsSize = sizeof(nums) / sizeof(nums[0]);


    if(containsDuplicate(nums,numsSize)) {
        printf("\n\nO vetor contem numeros duplicados.\n\n");
    } else {
        printf("\n\nO vetor nao contem numeros duplicados.\n\n");
    }

    return 0;
}