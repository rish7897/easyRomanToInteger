#include<iostream>
using namespace std;
    
int romanToInt(string s) {
    unordered_map<string, int> change;
    change["I"] = 1;
    change["V"] = 5;
    change["X"] = 10;
    change["L"] = 50;
    change["C"] = 100;
    change["D"] = 500;
    change["M"] = 1000;
    change["IV"] = 4;
    change["IX"] = 9;
    change["XL"] = 40;
    change["XC"] = 90;
    change["CD"] = 400;
    change["CM"] = 900;
    int i = 0;
    int value = 0;
    while(i + 1 < s.size()){
        if(change[s.substr(i,2)] != 0){
            value += change[s.substr(i,2)];
            i += 2;
        }else{
            value += change[s.substr(i,1)];
            i++;
        }
    }
    if(i < s.size()){
        value += change[s.substr(i,1)];
    }
    return value;
}