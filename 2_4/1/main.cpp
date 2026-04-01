unsigned strlen(const char *str)
{
    unsigned len = 0;
    while (*str++) {
        ++len;
    }
    return len;
}