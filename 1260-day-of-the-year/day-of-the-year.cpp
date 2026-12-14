class Solution {
public:
    bool leap(int year){
        if(year%4==0 && year%100==0){
            if(year%400==0){
                return 1;
            }
            else
            return 0;
        }
        else if(year%4==0)
        return 1;
        return 0;
    }
    int dayOfYear(string date) {
        int year=0;
        for(int i=0;i<4;i++){
            year=year*10+(date[i]-'0');
        }
        int month=(date[5]-'0')*10+(date[6]-'0');
        int days=(date[8]-'0')*10+(date[9]-'0');
        vector<int>months={0,31,59,90,120,151,181,212,243,273,304,334};
        if(leap(year) && month>2){
            return days+months[month-1]+1;
        }
        else
        return days+months[month-1];


        // if(month==1){
        //     return days;
        // }
        // else if(month==2){
        //     return days+31;
        // }
        // else if(month==3 && leap(year)){
        //     return days
        // }
    }
};