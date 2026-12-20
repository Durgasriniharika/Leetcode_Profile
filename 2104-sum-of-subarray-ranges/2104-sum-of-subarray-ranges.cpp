class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long small,large;
        long long diff;
        long long sum=0;
        //long long left=0;    
        for(long long left=0;left<nums.size();left++){
            // if(st.empty()){
            //     st.push(nums[right]);
            // }
            // else{
            //     small=min((long long)nums[right],st.top());
            //     large=max((long long)nums[right],st.top());
            //     diff=abs(large-small);
            //     sum+=diff;
            //     st.push(nums[right]);  
            // }
            // left++;
            small=nums[left];
            large=nums[left];
            for(long long right=left;right<nums.size();right++){
                small=min(small,(long long)nums[right]);
                large=max(large,(long long)nums[right]);
                diff=abs(large-small);
                sum+=diff;
            }
        }
        return sum;
    }
};