class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(),courses.end(),
        [](const vector<int>&a, vector<int>&b){
            return a[1]<b[1];
    });
        priority_queue<int>pq;
        int TotalTime = 0;
        for(int i = 0; i< courses.size();i++){
            int duration = courses[i][0];
            int deadline = courses[i][1];

            TotalTime += duration;
            pq.push(duration);

            if(TotalTime>deadline){
                TotalTime -=pq.top();
                pq.pop();
            }
        }
        return pq.size();
    }


};