class Solution {
public:
    int maxAbsValExpr(vector<int>& arr1, vector<int>& arr2) {
        int res=0;
        int mx1=INT_MIN,mx2=INT_MIN,mx3=INT_MIN,mx4=INT_MIN;
        int mn1=INT_MAX,mn2=INT_MAX,mn3=INT_MAX,mn4=INT_MAX;
        for(int i=0;i<arr1.size();i++){
            int x=arr1[i]+arr2[i]+i;
            int y=arr1[i]-arr2[i]+i;
            int z=arr1[i]+arr2[i]-i;
            int w=arr1[i]-arr2[i]-i;
            mx1=max(mx1,x);
            mx2=max(mx2,y);
            mx3=max(mx3,z);
            mx4=max(mx4,w);
            mn1=min(mn1,x);
            mn2=min(mn2,y);
            mn3=min(mn3,z);
            mn4=min(mn4,w);
            res=max(res,mx1-mn1);
            res=max(res,mx2-mn2);
            res=max(res,mx3-mn3);
            res=max(res,mx4-mn4);
        }

        return res;
    }
};