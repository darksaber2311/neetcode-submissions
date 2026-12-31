class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;

        unordered_map<string,vector<string>> anagrams;

        for(string s:strs)
        {
            string sorted = s;
            sort(sorted.begin(),sorted.end());
            anagrams[sorted].push_back(s);
        }

        for(auto x:anagrams)
        {
            res.push_back(x.second);
        }
        return res;
    }
};
