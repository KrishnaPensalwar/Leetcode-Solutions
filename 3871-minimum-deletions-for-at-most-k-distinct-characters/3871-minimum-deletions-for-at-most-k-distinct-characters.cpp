class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> st;
        for (char c : s) {
            st[c]++;
        }

        vector<pair<char, int>> v(st.begin(), st.end());

        sort(v.begin(), v.end(),
             [](auto a, auto b) { return a.second < b.second; });


        int ans = 0;

        if(v.size()<=k){
            return 0;
        }

        for (int i = 0; i < v.size() - k; i++) {
            ans += v[i].second;
        }

        return ans;
    }
};