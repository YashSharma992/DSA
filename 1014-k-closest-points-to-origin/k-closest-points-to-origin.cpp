class Solution {
public:
    static bool customcomp(vector<int>a,vector<int>b){
        int x=a[0]*a[0]+a[1]*a[1];
        int y=b[0]*b[0]+b[1]*b[1];
        return x<y;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(),points.end(),customcomp);
        vector<vector<int>>ans;
        for(int i=0;i<k;i++){
            ans.push_back(points[i]);
        }
        return ans;


        // map<int, vector<int>> dis;
        // for(int i=0;i<points.size();i++){
        //     int d=pow(points[i][0],2)+pow(points[i][1],2);
        //     dis[d].push_back(i);
        // }
        // vector<vector<int>>ans;
        // for(auto it : dis) {
        //     for(int idx : it.second) {
        //         ans.push_back(points[idx]);

        //         if(ans.size() == k) {
        //             return ans;
        //         }
        //     }
        // }
        // return ans;
    }
};