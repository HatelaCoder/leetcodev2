int numIdenticalPairs(int* nums, int numsSize) {
    int count[101] = {0}, pairs = 0;

    for (int i = 0; i < numsSize; i++)
        pairs += count[nums[i]]++;     // pair with each earlier equal number

    return pairs;
}