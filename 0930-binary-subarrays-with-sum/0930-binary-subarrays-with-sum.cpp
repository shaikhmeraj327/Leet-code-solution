class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n=nums.size();
        unordered_map<int,int>map;
        int count=0;
        int sum=0;
        for(int num:nums){
            sum+=num;
            if(sum==goal)count++;
            int rem=sum-goal;
            if(map.find(rem)!=map.end()){
                count+=map[rem];
            }
            map[sum]++;
        }
        return count;
    }
};