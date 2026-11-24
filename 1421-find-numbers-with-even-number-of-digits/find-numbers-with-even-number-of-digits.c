int findNumbers(int* nums, int numsSize) {
    int evenDigitCount = 0; // Tracks how many numbers have an even number of digits

    for (int i = 0; i < numsSize; i++) {
        int num = nums[i];
        int digits = 0;

        // Count digits by repeatedly dividing by 10
        while (num > 0) {
            num = num / 10;
            digits++;
        }

        // Check if the digit count is even
        if (digits % 2 == 0) {
            evenDigitCount++;
        }
    }

    return evenDigitCount;
}