void swap_min(int* m[], unsigned rows, unsigned cols) 
{
	int min = 500000;
	int minRow = 0;
	for (unsigned i = 0; i < rows; i++) 
	{
		for (unsigned j = 0; j < cols; j++) 
		{
			if (m[i][j] < min) {
				min = m[i][j];
				minRow = i;
			}
		}
	}
	int* temp = m[0];
	m[0] = m[minRow];
	m[minRow] = temp;
}