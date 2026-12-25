class Solution {
private:
    std::string hashh(std::string& s){
        std::array<int, 26> freq{};
        for(auto& i : s){
            freq[i-'a']++;
        }

        std::string res;
        for(auto& i : freq){
            res += std::to_string(i) +  " ";
        }
        
        return res;
    }

public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> m;
        for(auto& i : strs){
            m[hashh(i)].push_back(i);
        }

        std::vector<std::vector<string>> res;
        for(auto& i : m){
            res.push_back(i.second);
        }

        return res;
    }
};
