class Solution {
public:

    string encode(vector<string>& strs) {
        string res;

        for (const auto& s : strs){
            res += to_string(s.size()) + "#" + s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int i = 0;
        while (i < s.size()){
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            // stoi : convert string to number
            int length = stoi(s.substr(i, j - i));
            res.push_back(s.substr(j+1,length));
            // update pointer i 
            i = j + 1 + length;
        }
        return res;
    }
};
