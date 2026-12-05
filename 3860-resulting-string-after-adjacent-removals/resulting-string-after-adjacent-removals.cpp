class Solution {
public:
    string resultingString(string s) {
        string c="";
        for(int i=0;i<s.size();i++)
        {
            if(!c.empty())
            {
                char a=c.back();
                char b=s[i];
                if(abs(a-b)==1|| abs(a-b)==25)
                {
                    c.pop_back();
                    continue;
                }

            }
            c.push_back(s[i]);
        }
        return c;
    }
};