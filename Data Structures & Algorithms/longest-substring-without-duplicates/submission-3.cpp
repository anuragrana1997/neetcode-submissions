class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> charSet;
        int left = 0;
        int count = 0;
        for(int i=0; i<s.size(); i++) {
            while(charSet.find(s[i]) != charSet.end()) {
                charSet.erase(s[left]);
                left++;
            }
            charSet.insert(s[i]);
            count = max(count, i - left + 1);
        }
        return count;
    }
};
