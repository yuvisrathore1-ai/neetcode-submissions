class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int l=0;
        int r=0;
        int maxi=0;

        unordered_map<int,int>mpp;

        while(r<n) {
            mpp[s[r]]++;
            while(r-l+1>mpp.size()) {
                mpp[s[l]]--;
                if(mpp[s[l]]==0)mpp.erase(s[l]);
                l++;
            }
            maxi=max(maxi,r-l+1);
            r++;
        }

        return maxi;
    }
};
