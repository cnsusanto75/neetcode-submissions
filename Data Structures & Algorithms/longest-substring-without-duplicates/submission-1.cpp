class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;
        unordered_map<char, int> current;
        int l = 0, r = 0; 
        int dist = r - l;
        for (int i = 0; i < s.size(); i++){
            current.emplace(s[i], 0);
            current[s[i]]++;
            while (current[s[i]] > 1){
                current[s[l]]--;
                l++;
                continue;
            }
            r = i;
            dist = max(dist, r - l);
        }
        return dist + 1;
    }
};
