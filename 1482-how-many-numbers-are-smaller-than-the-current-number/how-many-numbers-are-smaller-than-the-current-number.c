/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
   int* result = (int*)malloc(numsSize * sizeof(int));
    
    for (int i = 0; i < numsSize; i++) {
        int count = 0; // Must be INSIDE the i loop
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) { // Strictly < and nums[j] on the left
                count++;
            }
        }
        result[i] = count;
    }
    
    return result;

}
