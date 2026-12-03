/* LC 1295: Find Numbers with Even Number of Digits */
int findNumbers(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int num = nums[i];
        int digits = 0;

        if (num == 0) {
            digits = 1;
        } else {
            while (num > 0) {
                digits++;
                num = num / 10;
            }
        }

        if (digits % 2 == 0) {
            count++;
        }
    }

    return count;
}
