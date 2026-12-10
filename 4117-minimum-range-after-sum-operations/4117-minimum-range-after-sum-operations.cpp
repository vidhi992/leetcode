class Solution {
public:
    int minRange(int a, int b, int c) {
        if(a>b+c) a = b+c;
        if(b>a+c) b = a+c;
        if(c>a+b) c = a+b;
        vector<int>arr(3);
        arr[0] = a ;
        arr[1] = b ; 
        arr[2] = c ;
        sort(arr.begin(),arr.end());
        return arr[2] - arr[0];
    }
};