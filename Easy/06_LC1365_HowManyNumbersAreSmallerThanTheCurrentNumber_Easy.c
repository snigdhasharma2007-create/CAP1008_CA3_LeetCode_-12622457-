/* LC 1365: How Many Numbers Are Smaller Than the Current Number */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* res = (int*)malloc(numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        int c = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                c++;
            }
        }
        res[i] = c;
    }

    return res;
}
