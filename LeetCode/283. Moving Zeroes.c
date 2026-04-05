void moveZeroes(int* nums, int numsSize) {
    int i, j = 0, new_array[numsSize];
    for (i = 0; i < numsSize; i++){
        if (nums[i]){
            new_array[j] = nums[i];
            j++;
        }
    }
    for(j; j< numsSize; j++)
        new_array[j] = 0;
        
    for(i = 0; i < numsSize; i++)
        nums[i] = new_array[i];
}