int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    int left = 1;
    for (int i = 0; i < numsSize; i++) {      // product of elements on the left
        ans[i] = left;
        left *= nums[i];
    }

    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) { // multiply by product on the right
        ans[i] *= right;
        right *= nums[i];
    }
    return ans;
}