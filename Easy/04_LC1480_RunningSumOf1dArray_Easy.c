/* LC 1480: Running Sum of 1d Array */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

    if (numsSize > 0) {
        result[0] = nums[0];
        for (int i = 1; i < numsSize; i++) {
            result[i] = result[i - 1] + nums[i];
        }
    }

    return result;
}
