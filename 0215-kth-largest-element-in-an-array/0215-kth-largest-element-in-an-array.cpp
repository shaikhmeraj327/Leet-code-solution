class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>>pq;
        int n=nums.size();
        int count=0;
        int ind=0;
        while(count<k && ind<n){
           pq.push(nums[ind++]);
           count++;
        }
        for(int i=ind;i<n;i++){
            if(nums[i]>pq.top()){
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top();
    }
};