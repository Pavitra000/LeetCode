class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0){return 0;}
        int count = 1;
        unordered_set<int> sett;
        for(int i=0; i<n; i++){
            sett.insert(nums[i]);
        }
        vector<int> arr;
        for(auto it: sett){
            if(sett.find(it-1)==sett.end()){arr.push_back(it);}
        }
        int ans = INT_MIN;
        for(int i=0; i<arr.size(); i++){
            int num = arr[i];
            while(1){
                if(sett.find(num+1)!=sett.end()){count++; num++;}
                else{ans = max(count, ans); count = 1; break;}
            }
        }
        return ans;
    }
};