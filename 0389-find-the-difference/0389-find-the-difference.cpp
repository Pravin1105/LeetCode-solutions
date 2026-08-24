class Solution {
public:
    char findTheDifference(string s, string t) {
        int n = s.size();
        int ans = 0;
        for(int i = 0; i<n; i++){
            ans ^= s[i];
            ans ^= t[i];
        }
        ans ^= t[n];
        return ans;
    }
};