int cmp(const void* a, const void* b) {
    char ab[24], ba[24];
    sprintf(ab, "%d%d", *(int*)a, *(int*)b);
    sprintf(ba, "%d%d", *(int*)b, *(int*)a);
    return strcmp(ba, ab);
}

char* largestNumber(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmp);
    if (nums[0] == 0) {
        char* z = malloc(2); 
        strcpy(z, "0"); 
        return z;
    };

    char* res = malloc(numsSize * 11 + 1);
    char* p = res;
    for (int i = 0; i < numsSize; i++)
        p += sprintf(p, "%d", nums[i]);
    return res;
}
