void moveZeroes(int* nums, int numsSize) {
    int writeIndex = 0;

    // Move all non-zero elements to the front while preserving order
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[writeIndex++] = nums[i];
        }
    }

    // Fill the rest of the array with zeroes
    while (writeIndex < numsSize) {
        nums[writeIndex++] = 0;
    }
}
