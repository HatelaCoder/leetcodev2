bool isPalindrome(char* s) {
    int l = 0, r = strlen(s) - 1;

    while (l < r) {
        if (!isalnum(s[l])) l++;                      // skip symbols on the left
        else if (!isalnum(s[r])) r--;                 // skip symbols on the right
        else if (tolower(s[l++]) != tolower(s[r--]))  // compare letters
            return false;
    }
    return true;
}