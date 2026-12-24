class Solution {
public:
    bool isPalindrome(string s) {
        string filtered = "";
        for(int i=0; i<s.size(); i++) {
            if(s[i] >= 'A' && s[i] <= 'Z') {
                filtered += tolower(s[i]);
            } else if (s[i] >= 'a' && s[i] <= 'z') {
                filtered += s[i];
            } else if (s[i] >= '0' && s[i] <= '9') {
                filtered += s[i];
            } else {
                continue;
            }
        }
        int length = filtered.size();
        for(int i=0; i<length/2; i++) {
            if(filtered[i] != filtered[length-1-i]) {
                return false;
            }
        }
        return true;
    }
};
