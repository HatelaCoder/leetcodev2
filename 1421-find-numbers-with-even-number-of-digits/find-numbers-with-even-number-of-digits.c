int findNumbers(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int digits = 0;

        for (int x = nums[i]; x > 0; x /= 10)   // count digits
            digits++;

        if (digits % 2 == 0)
            count++;
    }
    return count;
}