class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int total = 0;
        int lastG = -1, lastP = -1, lastM = -1;
  
    for(int i=0;i<garbage.size();i++) {
        for(char c:garbage[i]) { 
           total++;

                if(c == 'G') lastG = i;
                if(c == 'P') lastP = i;
                if(c == 'M') lastM = i;

         }  
    }
    vector<int> prefix(travel.size());
    prefix[0] = travel[0];

    for(int i = 1; i < travel.size(); i++) {
        prefix[i] = prefix[i-1] + travel[i];
           }

           //'G' CASE
        if(lastG > 0) total += prefix[lastG - 1];

        if(lastP > 0) total += prefix[lastP - 1];
         //'P' CASE
        if(lastM > 0) total += prefix[lastM - 1]; //'M' CASE
        
        return total;
    }
};