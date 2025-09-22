int name_length(const char* name) {
    if (!name) {
        return 0;
    }
    int count = 0;
    for (const char* p = name; *p != '\0'; ++p) {
        if (*p != ' ') {
            ++count;
        }
    }
    return count;
}