void dfs(struct TreeNode *node, int h, int *res, int *returnSize) {
    if (node == NULL) {
        return;
    }

    if (h == *returnSize) {
        res[h] = node->val;
        (*returnSize)++;
    } else if (node->val > res[h]) {
        res[h] = node->val;
    }

    dfs(node->left, h + 1, res, returnSize);
    dfs(node->right, h + 1, res, returnSize);
}

int *largestValues(struct TreeNode *root, int *returnSize) {
    *returnSize = 0;
    if (root == NULL) {
        return NULL;
    }

    int *res = malloc(10000 * sizeof(int));
    if (res == NULL) {
        return NULL;
    }

    dfs(root, 0, res, returnSize);
    return res;
}
