class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
      vector<int>ans;
      for(int i = 0; i<queries.size();i++){
        int cnt = 0; 
        int cx = queries[i][0];
            int cy = queries[i][1];
            int r = queries[i][2];
           for(int j = 0; j < points.size(); j++) {
                int x = points[j][0];
                int y = points[j][1];
                if((cx-x)*(cx-x) + (cy-y)*(cy-y) <=r*r){
                    cnt++;
                }
           }
                ans.push_back(cnt);
      }
      return ans;
    }
};