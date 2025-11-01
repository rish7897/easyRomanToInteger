#include<iostream>
using namespace std;

int change(string str){
    if(str == "I"){
        return 1;
    }else if(str == "V"){
        return 5;
    }else if(str == "X"){
        return 10;
    }else if(str == "L"){
        return 50;
    }else if(str == "C"){
        return 100;
    }else if(str == "D"){
        return 500;
    }else if(str == "M"){
        return 1000;
    }else if(str == "IV"){
        return 4;
    }else if(str == "IX"){
        return 9;
    }else if(str == "XL"){
        return 40;
    }else if(str == "XC"){
        return 90;
    }else if(str == "CD"){
        return 400;
    }else if(str == "CM"){
        return 900;
    }
    return 0;
}
int romanToInt(string s) {
    int i = 0;
    int value = 0;
    while(i + 1 < s.size()){
        if(change(s.substr(i,2)) != 0){
            value += change(s.substr(i,2));
            i += 2;
        }else{
            value += change(s.substr(i,1));
            i++;
        }
    }
    if(i < s.size()){
        value += change(s.substr(i,1));
    }
    return value;
}