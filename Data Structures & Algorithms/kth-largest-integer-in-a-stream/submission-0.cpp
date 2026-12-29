class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int kval;
    KthLargest(int k, vector<int>& nums) {
        
        int n = nums.size();
        kval = k;
        for(int i = 0; i<n; i++){
            minHeap.push(nums[i]);
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }
    }
    
    int add(int val) {
        minHeap.push(val);
        if(minHeap.size() > kval) minHeap.pop();
        return minHeap.top();
    }
};
