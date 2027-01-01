
class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0;i<n;i++) {
            int slow = i,fast=i;
             bool dir = nums[i]>0;
              while(true) {
                slow = next(nums,slow,dir);
                if(slow==-1) break;
                    fast = next(nums,fast,dir);
                if(fast==-1) break;
                fast = next(nums,fast,dir);
                   if(fast==-1) break;
                if(slow==fast) return true;
            }
          }
        return false;
    }
     int next(vector<int>& nums,int i,bool dir) {
            int n = nums.size();
        if((nums[i]>0)!=dir) return-1;
           int j=((i+nums[i])%n+n)%n;
        if(j==i) return-1;
           if((nums[j]>0)!=dir) return -1;
        return j;
     }
};
