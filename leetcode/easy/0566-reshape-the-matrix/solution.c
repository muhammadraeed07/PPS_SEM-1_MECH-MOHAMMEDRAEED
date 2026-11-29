/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int rows = matSize, cols = *matColSize;
    if (rows * cols != r * c) {
        r = rows;
        c = cols;
    }

    *returnSize = r;
    *returnColumnSizes = (int*)malloc(r * sizeof(int));
    int** res = (int**)malloc(r * sizeof(int*));

    for (int i = 0; i < r; i++) {
        (*returnColumnSizes)[i] = c;
        res[i] = (int*)malloc(c * sizeof(int));
    }

    for (int i = 0; i < r * c; i++) {
        res[i / c][i % c] = mat[i / cols][i % cols];
    }

    return res;
}