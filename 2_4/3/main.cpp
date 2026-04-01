int strstr(const char* text, const char* pattern) {
	if (*pattern == '\0') {
		return 0;
	}

	int i = 0;
	while (text[i] != '\0') {
		if (text[i] == pattern[0]) {
			int j = 0;
			int k = i;
			while (pattern[j] != '\0' && text[k] != '\0') {
				if (text[k] != pattern[j]) {
					break;
				}
				j++;
				k++;
			}
			if (pattern[j] == '\0') {
				return i;
			}
		}
		i++;
	}

	return -1;
}