bool isPalindrome(char* s) {
 int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        char a = s[left];
        char b = s[right];

   
        if (!((a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z') || (a >= '0' && a <= '9'))) {
            left++;
            continue;
        }
   
        if (!((b >= 'a' && b <= 'z') || (b >= 'A' && b <= 'Z') || (b >= '0' && b <= '9'))) {
            right--;
            continue;
        }

        if (a >= 'A' && a <= 'Z') a = a + 32;
        if (b >= 'A' && b <= 'Z') b = b + 32;

        if (a != b) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}