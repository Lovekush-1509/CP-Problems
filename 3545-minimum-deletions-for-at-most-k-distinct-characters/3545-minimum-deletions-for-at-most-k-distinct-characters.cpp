class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        map<char,int>mp;
        for(int i = 0; i < n; i++){
            mp[s[i]]++;
        }
        
        priority_queue<pair<int,char>,vector<pair<int,char>>,greater<pair<int,char>>>pq;
        
        for(auto val:mp){
            pq.push({val.second,val.first});
        }
        
        int charact = 0;
        while(pq.size() > k){
             charact += pq.top().first;
            pq.pop();
        }
        
        return charact;    
    }
};