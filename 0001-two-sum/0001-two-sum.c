
#include <stdlib.h>

#define SIZE 20003

int hash(int key) {
    int h = key % SIZE;
    return (h < 0) ? h + SIZE : h;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    int* result = (int*)malloc(2 * sizeof(int));

    int* keys = (int*)malloc(SIZE * sizeof(int));
    int* values = (int*)malloc(SIZE * sizeof(int));
    int* used = (int*)calloc(SIZE, sizeof(int));

    for (int i = 0; i < numsSize; i++) {

        int complement = target - nums[i];
        int index = hash(complement);

        while (used[index]) {
            if (keys[index] == complement) {
                result[0] = values[index];
                result[1] = i;

                *returnSize = 2;

                free(keys);
                free(values);
                free(used);

                return result;
            }

            index = (index + 1) % SIZE;
        }

        index = hash(nums[i]);

        while (used[index]) {
            index = (index + 1) % SIZE;
        }

        keys[index] = nums[i];
        values[index] = i;
        used[index] = 1;
    }

    *returnSize = 0;

    free(result);
    free(keys);
    free(values);
    free(used);

    return NULL;
}
