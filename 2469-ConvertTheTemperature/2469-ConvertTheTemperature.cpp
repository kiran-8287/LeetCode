// Last updated: 1/1/2027, 6:39:12 PM
class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double> result = {celsius+273.15, celsius * 1.80 + 32.00 };
        return result;
    }
};