class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size() > s.size() || t.size() == 0) return "";
        int tMap[128] = { 0 };
        int sMap[128] = { 0 };

        for(int i=0; i<t.size(); i++) {
            tMap[t[i]]++;
        }
        int target = 0;
        int current = 0;
        for(const int &val: tMap) {
            if(val>0) {
                target++;
            }
        }
        int left = 0;
        int right = 0;
        int resStart = 0;
        int resEnd = INT_MAX;

        while(right < s.size()) {
            sMap[s[right]]++;
            if(tMap[s[right]] != 0 && sMap[s[right]] == tMap[s[right]]) {
                current++;
            }
            while(current == target) {
                if(right - left + 1 < resEnd) {
                    resStart = left;
                    resEnd = right - left + 1;
                }
                sMap[s[left]]--;
                if(tMap[s[left]] != 0 && tMap[s[left]] > sMap[s[left]]) {
                    current--;
                }
                left++;
            }
            right++;
        }
        if(resEnd == INT_MAX) return "";
        return s.substr(resStart, resEnd);
    }
};
