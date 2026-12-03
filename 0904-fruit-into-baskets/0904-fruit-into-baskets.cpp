class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();
        int maxLen=0;
        int left=0;
        unordered_map<int,int>freq;
        for(int right=0;right<n;right++){
            freq[fruits[right]]++;
            while(freq.size()>2 && left<=right){
                freq[fruits[left]]--;
                if(freq[fruits[left]]==0)freq.erase(fruits[left]);
                left++;
            }
            maxLen=max(maxLen,right-left+1);
        }
        return  maxLen;
    }
};