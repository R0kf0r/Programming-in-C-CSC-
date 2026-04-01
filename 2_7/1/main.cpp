int** transpose(const int* const* m, unsigned rows, unsigned cols) {
	int** arr = new int* [cols];
	arr[0] = new int[cols * rows];
	for (int i = 1; i < cols; i++) {
		arr[i] = arr[i - 1] + rows;
	}

	for (int i = 0; i < cols; i++) {
		for (int j = 0; j < rows; j++) {
			arr[i][j] = m[j][i];
		}
	}

	return arr;
}