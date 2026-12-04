
    int cmp(const void *a, const void *b) { return *(int*)a - *(int*)b; }

int** threeSum(int* a, int n, int* size, int** cols) {
    qsort(a, n, sizeof(int), cmp);
    int cap = 16, **res = malloc(cap * sizeof(int*));
    *cols = malloc(cap * sizeof(int));
    *size = 0;

    for (int i = 0; i < n - 2; i++) {
        if (i && a[i] == a[i-1]) continue;
        for (int l = i + 1, r = n - 1; l < r; ) {
            int s = a[i] + a[l] + a[r];
            if (s < 0) l++;
            else if (s > 0) r--;
            else {
                if (*size == cap) {
                    cap *= 2;
                    res = realloc(res, cap * sizeof(int*));
                    *cols = realloc(*cols, cap * sizeof(int));
                }
                res[*size] = malloc(3 * sizeof(int));
                res[*size][0] = a[i];
                res[*size][1] = a[l++];
                res[*size][2] = a[r--];
                (*cols)[(*size)++] = 3;
                while (l < r && a[l] == a[l-1]) l++;
            }
        }
    }
    return res;
}
