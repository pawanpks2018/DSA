
class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Store non-zero frequencies
        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Sort frequencies
        sort(v.begin(), v.end());

        int ans = 0;

        // Remove characters with smallest frequencies
        while (v.size() > k) {
            ans += v[0];
            v.erase(v.begin());
        }

        return ans;
    }
};
