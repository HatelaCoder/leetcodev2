int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int count[102] = {0};

    for (int i = 0; i < numsSize; i++)
        count[nums[i] + 1]++;

    for (int i = 1; i <= 101; i++)           // running total
        count[i] += count[i - 1];

    int* ans = malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++)
        ans[i] = count[nums[i]];

    *returnSize = numsSize;
    return ans;
}