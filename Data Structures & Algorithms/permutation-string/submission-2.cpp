class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> ch;
        unordered_map<char, int> ch2;
        int s1_length = s1.size();
        int s2_length = s2.size();
        for(int i=0; i<s1_length; i++) {
            ch[s1[i]]++;
        }
        for(int i=s1_length; i<=s2_length; i++) {
            ch2 = ch;
            int count = 0;
            cout<<i<<endl;
            for(int j=i-s1_length; j<i; j++) {
                char x = s2[j];
                cout<<x<<" ";
                if(ch2[x] && ch2[x] > 0) {
                    ch2[x]--;
                    count+=1;
                    if(count == s1_length) {
                        return true;
                    }
                } else {
                    break;
                }
            }
            cout<<endl;
        }
        return false;
    }
};
