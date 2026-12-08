int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int left = 0;
    int right = numbersSize - 1;
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    while (left < right) {
        if (numbers[left] + numbers[right] == target) {
            result[0] = left + 1;
            result[1] = right + 1;
            return result;
        }
        else if (numbers[left] + numbers[right] < target) {
            left++;
        }
        else {
            right--;
        }
    }
    *returnSize = 0;
    free(result);
    return NULL;
}
