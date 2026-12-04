int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    *returnSize = 2 * numsSize;
    int* ans = malloc(*returnSize * sizeof(int));

    for (int i = 0; i < numsSize; i++)
        ans[i] = ans[i + numsSize] = nums[i];   // fill both halves

    return ans;
}