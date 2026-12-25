class Solution {
private:
    std::string hashh(std::string& s){
        std::array<int, 26> freq;
        for(auto& i : s){
            freq[i-'a']++;
        }

        std::string res;
        for(auto& i : freq){
            res += std::to_string(i) + " ";
        }

        return res;
    }
public:
    bool isAnagram(string s, string t) {
        return hashh(s) == hashh(t);
    }
};
