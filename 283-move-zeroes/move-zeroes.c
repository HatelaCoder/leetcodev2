void moveZeroes(int* nums, int numsSize) {
    int pos = 0;                      // next place for a non-zero number

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            if (i != pos) {           // write only when needed
                nums[pos] = nums[i];
                nums[i] = 0;
            }
            pos++;
        }
    }
}