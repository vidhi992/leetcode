class Solution {
public:
    string removeDigit(string number, char digit) {
        string ans = "";

        for(int i = 0; i < number.size(); i++) {
            if(number[i] == digit) {
                string st = number;
                st.erase(i, 1);

                if(ans == "" || st > ans) {
                    ans = st;
                }
            }
        }

        return ans;
    }
};