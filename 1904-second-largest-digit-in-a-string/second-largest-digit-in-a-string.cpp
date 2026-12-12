class Solution {
public:
    int secondHighest(string s) {

        int large = -1;

        for(int i = 0; i < s.size(); i++)
        {
            if(isdigit(s[i]))
            {
                int num = s[i] - '0';

                if(num > large)
                {
                    large = num;
                }
            }
        }

        int second = -1;

        for(int i = 0; i < s.size(); i++)
        {
            if(isdigit(s[i]))
            {
                int num = s[i] - '0';

                if(num > second && num != large)
                {
                    second = num;
                }
            }
        }

        return second;
    }
};