class Solution {
public:
    string longestPalindrome(string s) {
    string ans = "";
       int n = s.length();
       if(n == 1){
           return s;
       }


       for(int i = 0; i < n; i++){
           for(int j = i; j < n; j++){
               int start = i,end = j;
               bool check = true;
               while(start <= end){
                   if(s[start] != s[end]){
                       check = false;
                       break;
                   }
                   start++;
                   end--;
               }
               if(check){
                   if(ans.length() < (j-i+1)){
                       ans = s.substr(i,j-i+1);
                   }
               }
           }
       } 
       return ans;
    }
};