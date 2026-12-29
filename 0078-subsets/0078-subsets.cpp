class Solution {
public:
void helpfunction(int idx,vector<int> nums,vector<int>& temp,vector<vector<int>> &ans){

if(idx==nums.size()){
    ans.push_back(temp);
    return; 
}

temp.push_back(nums[idx]);
helpfunction(idx+1,nums,temp,ans);

temp.pop_back();
helpfunction(idx+1,nums,temp,ans);

}

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int startidx=0;
        helpfunction(startidx,nums,temp,ans);
        return ans;
    }
};