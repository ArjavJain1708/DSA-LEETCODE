class Solution {
public:
    int smallestDivisor(vector<int>& nums, int limit) {
         int n=nums.size();
   long long int t_sum=0;
    int maxi=INT_MIN;
    for(int i=0;i<n;i++){
        t_sum+=nums[i];
        maxi=max(maxi,nums[i]);
    }
       int low=1;
       int high=maxi;
       if(limit>=t_sum){
        return 1;
       } 
       int mid;
       int ans=-1;
    
       while(low<=high){
        t_sum=0;
       
         mid=low+(high-low)/2;
         for(int i=0;i<n;i++){
         t_sum+=(nums[i]-1)/mid+1;
        }
        if(1LL*t_sum<=limit){
          ans=mid;
          high=mid-1;
        }
        else{
          low=mid+1;
        }

       }
   return ans;
    }
};