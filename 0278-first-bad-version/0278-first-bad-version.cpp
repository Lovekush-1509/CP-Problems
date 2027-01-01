// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
         int s = 0, e = n;
         while(s <= e){
             int mid = s + (e-s)/2;
             if(isBadVersion(mid) && !isBadVersion(mid-1)){
                 return mid;
             }else if(!isBadVersion(mid-1)){
                 s = mid+1;
             }else{
                 e = mid-1;
             }
         }
         return 1;
    }
};