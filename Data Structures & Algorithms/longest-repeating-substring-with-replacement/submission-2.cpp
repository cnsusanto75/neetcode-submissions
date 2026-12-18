class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int max_length = 0;
        int max_freq = 0;
        unordered_map<char, int> freq;
        for (int i = 0; i < s.size(); i++){
            freq.emplace(s[i], 0);
            freq[s[i]]++;
            max_freq = max(max_freq, freq[s[i]]);
            while ((i - l + 1) - max_freq > k){
                freq[s[l]]--;
                l++;
            }
            max_length = max(max_length, i - l + 1);
        }
        return max_length;
    }
};
