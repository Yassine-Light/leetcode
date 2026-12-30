#define TABLE_SIZE 200

int hash_table[TABLE_SIZE];

unsigned int hash(int num) {
    unsigned int hash;
    hash = ((unsigned int)num * 31) % TABLE_SIZE;
    return (hash);
}

void init_hash_table(void) {
    int i;

    i = 0;
    while (i < TABLE_SIZE) {
        hash_table[i] = -1;
        i++;
    }
}

int remove_hash_element(unsigned int key) {
    int idx;
    idx = hash(key);
    if (hash_table[idx] == -1 || hash_table[idx] != key)
        return (0);
    hash_table[idx] = -1;
    return (1);
}

int insert_hash_table(unsigned int key) {
    int idx;
    idx = hash(key);
    if (hash_table[idx] != -1) {
        if (hash_table[idx] == key)
            return 0;
        return -1;
    }
    hash_table[idx] = key;
    return (1);
}

long long maximumSubarraySum(int* nums, int numsSize, int k) {
    long long max = 0;
    long long sum = 0;
    int i = 0;
    int left = 0;
    int right = 0;
    init_hash_table();
    while (right < numsSize) {
        while (right < numsSize && right - left < k) {
            if (insert_hash_table(nums[right]) == 0)
                break;
            sum += nums[right++];
        }

        if (right - left == k && sum > max)
            max = sum;
        if (left < right) {
            remove_hash_element(nums[left]);
            sum -= nums[left++];
        }
    }
    return (max);
}
