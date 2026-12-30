class Solution {
public:

    typedef pair<int, int> P;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        //1. Store Freq by map
        unordered_map<int, int>mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }

        //2. Define priority queue (min-heap)
        priority_queue<P, vector<P>, greater<P>>pq; // min-heap

        //store by {freq, value} 'pq size is not be greater then k'
        for(auto it : mp){
            int value = it.first;
            int freq = it.second;
            pq.push({freq, value});

            if(pq.size() > k){
                pq.pop();
            }
        }

        //3. store value in ans 
        vector<int>res;
        while(!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};