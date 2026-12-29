class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        int m = points[0].size();

        priority_queue<pair<double, vector<int>>> maxHeap;

        for(int i = 0; i < n; i++){
            int x = points[i][0];
            int y = points[i][1];

            double dist = sqrt(pow(x, 2) + pow(y, 2));
            maxHeap.push({dist, points[i]});
            if(maxHeap.size() > k) maxHeap.pop();
        }

        vector<vector<int>> ans;
        while(!maxHeap.empty()){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        return ans;

    }
};
