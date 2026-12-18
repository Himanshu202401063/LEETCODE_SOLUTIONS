class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int x = 0;
        int ans = 0;
        int j = 0;
        unordered_map<char, int> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
            while (mp[s[i]] > 1) {
                mp[s[j]]--;
               
                if (mp[s[j]] == 0)
                    mp.erase(s[j]);
                    j++;
            }
            x = mp.size();
            if(mp.size() > ans) ans = mp.size();
        }
        return ans;
    }
};