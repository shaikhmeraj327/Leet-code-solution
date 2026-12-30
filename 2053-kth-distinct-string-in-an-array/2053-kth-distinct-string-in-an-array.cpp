class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // sort(arr.begin(),arr.end());
        unordered_map<string,int>freq;
        int n=arr.size();
        for(int i=0;i<n;i++){
            freq[arr[i]]++;
        }
        for(auto p:arr){
            if(freq[p]==1){
                k--;
                if(k==0)return p;
                
            }
        }
        return "";
    }
};