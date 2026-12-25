class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(string s:strs)
        {
            int n = s.size();
            string size_in_string = to_string(n);
            encoded+=size_in_string;
            encoded+='#';
            for(char c:s)
            {
                encoded+=c;
            }
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int count = 0;
        string size_in_string = "";
        int size = 0;
        string store = "";
        for(char c : s)
        {
            if(count<=0 && c!='#')
            {
                size_in_string+=c;
                continue;
            }
            else if(count<=0 && c=='#')
            {
                size = stoi(size_in_string);
                count = size;
                store = "";
                size_in_string = "";
                if(count == 0)decoded.push_back("");
                continue;
            }
        
        
            store+=c;
            count--;
            if(count == 0)decoded.push_back(store);

            

            
        }
        return decoded;
    }
};
