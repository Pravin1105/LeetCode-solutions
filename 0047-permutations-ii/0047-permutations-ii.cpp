class Solution {
public:
    int fact(int n){
        if(n == 0 || n == 1) return 1;
        int f = 1;
        for(int i = 2; i<=n; i++){
            f *= i;
        }
        return f;
    }
    struct hashFunction 
    {
        size_t operator()(const vector<int> &myVector) const 
        {
            std::hash<int> hasher;
            size_t answer = 0;
            
            for (int i : myVector) 
            {
                answer ^= hasher(i) + 0x9e3779b9 + (answer << 6) + (answer >> 2);
            }
            return answer;
        }
    };
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int n = nums.size();
        int size = fact(n);
        vector<vector<int>> ans;
        unordered_set<vector<int>, hashFunction> s;
        sort(nums.begin(), nums.end());
        do{
            s.insert(nums);
        }while(next_permutation(nums.begin(), nums.end()));

        for(auto v: s){
            ans.push_back(v);
        }
        return ans;
        
    }
};