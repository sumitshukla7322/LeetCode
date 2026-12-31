class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
      int n=nums.size();
      vector<int>ans;
      vector<int>anss;
      vector<int>res;
      for(int i=0;i<n;i++){
        if(nums[i]>0){
            ans.push_back(nums[i]);
        } else{
            anss.push_back(nums[i]);
        }
      } 
   int i = 0;
        int j = 0;

        while(i < ans.size() && j < anss.size()) {
            res.push_back(ans[i]);
            res.push_back(anss[j]);

            i++;
            j++;
        }

        return res;
    }
};