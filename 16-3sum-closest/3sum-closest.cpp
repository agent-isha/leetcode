class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size()-1;
        sort(nums.begin(),nums.end());
        int ans=nums[0]+nums[1]+nums[2];
        int mini=abs(target-ans);;
        for(int i=0;i<n-1;i++){
            int j=i+1;
            int k=n;
            while(j<k){
                if((nums[i]+nums[j]+nums[k])<target){
                    if(mini>abs(target-(nums[i]+nums[j]+nums[k]))){
                        mini=abs(target-(nums[i]+nums[j]+nums[k]));
                        ans=nums[i]+nums[j]+nums[k];
                    }
                    j++;
                }else if((nums[i]+nums[j]+nums[k])>target){
                    if(mini>abs(target-(nums[i]+nums[j]+nums[k]))){
                        mini=abs(target-(nums[i]+nums[j]+nums[k]));
                        ans=nums[i]+nums[j]+nums[k];

                    }
                    k--;

                }else{
                    return nums[i]+nums[j]+nums[k];
                }

            }


        }
        return ans;
        
    }
};