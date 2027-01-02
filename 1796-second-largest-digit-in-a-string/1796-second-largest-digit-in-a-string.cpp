class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        set<char>st;

        for (auto it:s) {
            if (isdigit(it)) {
                st.insert(it);
            }
        }
        int cnt=1,len=st.size();

        for (auto it:st) {
            if (cnt==len-1) return int(it-'0');
            cnt++;
        }

        return ans;
    }
};