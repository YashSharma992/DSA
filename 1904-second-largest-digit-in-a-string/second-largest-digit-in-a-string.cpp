class Solution {
public:
    int secondHighest(string s) {
        int lar=-1;
        int sec=INT_MIN;
        for(auto i:s){
            if(i>='0'&&i<='9'){
                int it=(i-'0');
                if(lar<it){
                    sec=lar;
                    lar=it;
                }
                else if(lar>it && sec<it){
                    sec=it;
                }
            }
        }
        if(sec==INT_MIN)
        return -1;

        return sec;
    }
};