class Solution {
public:

    string encode(vector<string>& strs) {
        std::string res;
        for(auto& i : strs){
            res += std::to_string(i.size()) + "#" + i;
        }

        return res;
    }

    vector<string> decode(string s) {
        std::vector<std::string> res;
        int i = 0;
        while(i < s.size()){
            std::string curr;

            std::string len;
            while(s[i] != '#'){
                len += s[i];
                i++;
            }
            i++;

            int i_len = std::stoi(len);
            while(i_len--){
                curr += s[i];
                i++;
            }

            res.push_back(curr);
        }

        return res;
    }
};
