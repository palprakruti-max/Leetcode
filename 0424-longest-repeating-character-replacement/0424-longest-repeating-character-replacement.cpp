
class Solution {
public:
    int findfreq(int freq[]) {
        int maxcount = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > maxcount) {
                maxcount = freq[i];
            }
        }

        return maxcount;
    }

    int characterReplacement(string s, int k) {
        int n = s.size();
        int freq[26] = {0};

        int high = 0;
        int low = 0;
        int res = 0;

        for(high = 0; high < n; high++) {

            freq[s[high] - 'A']++;

            int len = high - low + 1;
            int maxfreq = findfreq(freq);
            int diff = len - maxfreq;

            while(diff > k) {
                freq[s[low] - 'A']--;
                low++;

                len = high - low + 1;
                maxfreq = findfreq(freq);
                diff = len - maxfreq;
            }

            len = high - low + 1;
            res = max(res, len);
        }

        return res;
    }
};
