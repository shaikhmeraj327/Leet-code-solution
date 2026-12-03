class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int total=0;
        int n=nums.size();
        unordered_map<int,int>freq;
        int oddNum=0;
        for(int i=0;i<n;i++){
            if(nums[i]%2==1)oddNum++;
            if(oddNum==k)total++;
            int remOdd=oddNum-k;
            if(freq.find(remOdd)!=freq.end()){
                total+=freq[remOdd];
            }
            freq[oddNum]++;
        }
        return total;
    }
};