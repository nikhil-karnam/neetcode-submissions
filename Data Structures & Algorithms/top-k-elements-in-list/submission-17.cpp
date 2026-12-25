class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> m;
        for(auto& i : nums){
            m[i]++;
        }

        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> q;
        for(auto& i : m){
            q.push({i.second, i.first});
            if(q.size() > k){
                q.pop();
            }
        }

        std::vector<int> res;
        while(!q.empty()){
            res.push_back(q.top().second);
            q.pop();
        }

        return res;
    }
};
