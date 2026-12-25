class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>res;
        int n = strs.size();
        unordered_map<string,vector<string>>mp;
        for(string s:strs)
        {
            vector<int>count(26,0);
            for(char c : s)
            {
                count[c-'a']++;
            }
            string str = "";
            for(int x : count)
            {
                str+=(x+'a');
            }
            mp[str].push_back(s);
        }

        for(auto x : mp)
        {
            res.push_back(x.second);
        }
           
        return res;
        
    }
};
