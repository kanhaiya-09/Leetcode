class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a=0;
        int b=1;
        int c=2;
        int n=nums.size();
        
        
        long long ans;

        for(int i=0;i<n;i++){
            if(nums[i]<0) nums[i]= (-1)*nums[i];
        }
        sort(nums.begin(), nums.end());
        if(n==3){
            long long product = 1LL* nums[b]*nums[c];
            if(product<0) return ans = abs(product*(pow(10,5)));
            if(product>0) return ans = abs(product*(pow(10,5)));
        }
        for(int i=3;i<n;i++){
            if(abs(nums[i])<abs(nums[a])) continue;
            if(abs(nums[i])>=abs(nums[c])){
                a=b;
                b=c;
                c=i;
            } 
            if(abs(nums[i])>=abs(nums[b]) && abs(nums[i])<abs(nums[c])){
                a=b;
                b=i;
            }
            if(abs(nums[i])>=abs(nums[a]) && abs(nums[i])<abs(nums[b])){
                a=i;
            }

        }
        long long product = 1LL* nums[b]*nums[c];
        return abs(product*(pow(10,5)));
    }
};