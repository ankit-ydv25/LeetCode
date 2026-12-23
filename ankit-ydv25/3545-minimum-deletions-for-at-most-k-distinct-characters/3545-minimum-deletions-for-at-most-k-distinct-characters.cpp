class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        for(int i = 0; i < s.size(); i++)
        {
            hash[s[i] - 'a']++;
        }
        sort(hash.begin(), hash.end());
        int count = 0;
        for(int i = 0; i < 26 - k; i++)
        {
            count += hash[i];
        }
        return count;
    }
};