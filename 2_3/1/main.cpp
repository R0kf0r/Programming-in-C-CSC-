void rotate(int a[], unsigned size, int shift)
{
    shift = shift % size;
    for (int i = 0; i < shift; i++) {
	    int prev = a[0];
	    int temp = prev;
	    for (int i = size - 1; i >= 0; i--) {
		    prev = a[i];
		    a[i] = temp;
		    temp = prev;
        }
    }
}