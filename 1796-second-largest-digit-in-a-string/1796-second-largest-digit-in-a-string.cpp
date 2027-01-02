class Solution {
public:
    int secondHighest(string s) {
        int first=-1,sec=-1;
        for(auto c:s){
            if(isdigit(c)){
                int num=c-'0';
                if(num>first){
                    sec=first;
                    first=num;
                }
                else if(num<first && num>sec){
                    sec=num;
                }
            }
        }
        return sec;
    }
};