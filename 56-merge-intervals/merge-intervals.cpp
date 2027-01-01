bool cmp(vector<int>& a, vector<int>& b){
    return a[0] < b[0];  
}

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        sort(intervals.begin(), intervals.end(), cmp);

        vector<vector<int>> result;

        result.push_back(intervals[0]);

        for(int i = 1; i < intervals.size(); i++){
            vector<int>& last = result.back();   
            vector<int>& curr = intervals[i];

            if(curr[0] <= last[1]){              
                last[1] = max(last[1], curr[1]); 
            }
            else{
                result.push_back(curr); 
            }
        }

        return result;
    }
};