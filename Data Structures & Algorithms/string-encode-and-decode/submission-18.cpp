class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        string lengths = "";
        string concated_strs = "";
        for(string str: strs) {
            lengths += to_string(str.size()) + ",";
            concated_strs += str;
        }
        encoded_string += lengths + "#" + concated_strs;
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strings;
        int start_index = s.find('#');
        int char_index = start_index;
        int size = s.size();
        string length = "";
        for(int i=0; i<start_index; i++) {
            if(s[i] == ',') {
                int numeric_length = stoi(length);
                length = "";
                string word = "";
                // cout<<numeric_length<<endl;
                for(int j=0; j<numeric_length; j++) {
                    char_index += 1;
                    word += s[char_index];
                } 
                decoded_strings.push_back(word);
            } else {
                length += s[i];
            }
        }
        return decoded_strings;
    }
};
