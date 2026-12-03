class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int ans = 0;

        for(auto num : s) {
            if(s.find(num-1) == s.end()) {
                int cnt = 1;
                int x = num;

                while(s.find(x+1) != s.end()) {
                    x++;
                    cnt++;
                }

                ans = max(ans, cnt);
            }
        }

        return ans;
    }
};