class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen=0;
        int left=0;
        int n=s.size();
        unordered_map<char,int>freq;
        int maxFreq=0;
        for(int right=0;right<n;right++){
            freq[s[right]]++;
            maxFreq=max(maxFreq,freq[s[right]]);
            while(right-left+1-maxFreq>k && left <= right){
                freq[s[left]]--;
                maxFreq=max(maxFreq,freq[s[right]]);
                left++;
            }
            maxLen=max(maxLen,right-left+1);
        }
        return maxLen;
    }
};