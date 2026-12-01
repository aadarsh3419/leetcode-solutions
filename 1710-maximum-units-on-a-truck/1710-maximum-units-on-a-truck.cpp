class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(),boxTypes.end(),
            [](const vector<int>&a,const vector<int>&b){
            return a[1]>b[1];
        });
        int totalUnits = 0;
        for(int i=0;i<boxTypes.size();i++){
            int take = min(boxTypes[i][0],truckSize);
            totalUnits += take*boxTypes[i][1];
            truckSize -=take;
            if(truckSize==0)
                break;

        }
        return totalUnits;
    }
};