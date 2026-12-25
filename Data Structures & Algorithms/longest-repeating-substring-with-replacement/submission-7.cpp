class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int arr[26] = {0};
        int maxF = 0;
        int res = 0;
        for(int i=0; i<s.size(); i++) {
            arr[s[i] - 'A']++;
            if(maxF < arr[s[i] - 'A']) {
                maxF = arr[s[i] - 'A'];
            }
            while((i-left+1) - maxF > k) {
                arr[s[left] - 'A']--;
                left++;
            }
            res = max(res, i-left+1);
        }
        return res;
    }
};
