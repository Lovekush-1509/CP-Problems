class Solution {

    // soln cp

    long long product(vector<int>& nums,int i,int j,int k,int exc){
        if(exc == i)return 1LL*nums[j]*nums[k];
        else if(exc == j)return 1LL*nums[i]*nums[k];
        return 1LL*nums[i]*nums[j];
    }
    
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi = LLONG_MIN;
        int v1 = -1e5,v2 = 1e5;
        sort(nums.begin(),nums.end());
        for(int i = 0; i+2 < n; i++){
            int j = i;
            while(j-i < 3){
                long long val = product(nums,i,i+1,i+2,j);
                maxi = max({maxi,1LL*val*v1,1LL*val*v2});
                j++;
            }
        }
        return max({maxi,v1*1LL*nums[0]*nums.back()});
    }
};

// -4 -3 -2 -1