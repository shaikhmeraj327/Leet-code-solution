class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int>freq(3,0);
        int count=0;
        int left=0;
        int n=s.size();
        int dist=0;
        for(int right=0;right<n;right++){
            if(freq[s[right]-'a']==0)dist++;
            freq[s[right]-'a']++;
            while(dist==3 && left<=right){
                freq[s[left]-'a']--;
                if(freq[s[left]-'a']==0)dist--;
                count+=n-right;
                left++;
            }
        }
        return count;
    }
};