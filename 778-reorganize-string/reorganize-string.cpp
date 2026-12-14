class Solution {
public:
    string reorganizeString(string s) {
     
      int freq[26]={0};
      int maxi=0;

      string ans;

      for(char c:s){
        freq[c-'a']++;
      }

      for(int i=0; i<26 ; i++){
        maxi=max(maxi,freq[i]);
      }
    
    int n=s.size();

      if(maxi > (n+1)/2 ){
        return "";
      }

     priority_queue<pair<int,char>>pq;

     for(int i=0 ; i<26 ; i++){
        if(freq[i] > 0)
        pq.push({freq[i],char(i + 'a')});
     }

     while(pq.size() > 1){
        auto first=pq.top();
        pq.pop();

        auto sec=pq.top();
        pq.pop();

        ans+=first.second;
        ans+=sec.second;

        first.first--;
        sec.first--;

        if(first.first > 0)
        pq.push(first);

        if(sec.first > 0)
        pq.push(sec);


     }

     if(!pq.empty())
     ans+=pq.top().second;

     
    return ans;
    }
};