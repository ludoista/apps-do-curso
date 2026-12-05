int CompararInt( const void *a, const void *b ) {
			int x = *( const int * )a;
			int y = *( const int * )b;
			return ( x < y ) - ( x > y );
		}

char *largestNumber( int *nums, int numsSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	char res2[1000000000];
	char *res = res2;
	qsort(&nums[0], numsSize, sizeof(int), CompararInt);
	res2[0] = itoa(nums[0], &res2, 10);

	return res;
}
