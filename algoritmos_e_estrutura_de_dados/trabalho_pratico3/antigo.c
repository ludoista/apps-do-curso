
/*
A ideia é h++ por vez que passa de nodo, faz-se uma comparação na lista[h] e,
se maior, substitui.
*/
int *largestValues( struct TreeNode *root, int *returnSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	int h = 0;
	int res[10000];
	if ( root == NULL ) {
		*returnSize = 0;
		return NULL;
	}
	if ( root->left != NULL ) {
		largestValues(root->left, returnSize);
		h++;
	}
	if ( root->right != NULL ) {
		largestValues(root->right, returnSize);
		h++;
	}
	res[h] = root->val;
	( void )root;
	*returnSize = sizeof(res);
	return *res;
}
