#include<iostream>
using namespace std;
    
int romanToInt(string s) {
    unordered_map<char, int> change;
    change['I'] = 1;
    change['V'] = 5;
    change['X'] = 10;
    change['L'] = 50;
    change['C'] = 100;
    change['D'] = 500;
    change['M'] = 1000;
    int i = 0;
    int value = 0;
    while(i + 1 < s.size()){
        if(change[s[i]] < change[s[i + 1]]){
            value += change[s[i + 1]] - change[s[i]];
            i += 2;
        }else{
            value += change[s[i]];
            i++;
        }
    }
    if(i < s.size()){
        value += change[s[i]];   
    }
    return value;
}