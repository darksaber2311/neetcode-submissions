class Solution {
public:
    bool isPalindrome(string s) {
        //stack<char>st;
        int p = 0;
        int n = s.size();
        int q = n-1;

        while(p<q)
        {
            char cp = (char)tolower(s[p]);
            char cq = (char)tolower(s[q]);
            if(((cp <= 'z' && cp>='a') || (cp<='9' && cp>='0')) && ((cq <= 'z' && cq>='a') || (cq<='9' && cq>='0')))
            {
               if(cp!=cq)return false;
               else
                {
                    p++;
                    q--;
                }
            }
            if(!((cp <= 'z' && cp>='a') || (cp<='9' && cp>='0')))p++;
            if(!((cq <= 'z' && cq>='a') || (cq<='9' && cq>='0')))q--;

        }
        return true;

    }
};
