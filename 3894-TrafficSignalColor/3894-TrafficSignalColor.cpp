// Last updated: 1/1/2027, 6:37:44 PM
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0){
            return "Green";
        }
        else if(timer == 30){
            return "Orange";
        }
        else if(timer > 30 && timer <= 90){
            return "Red";
        }
        else{
            return "Invalid";
        }
        return "";
    }
};