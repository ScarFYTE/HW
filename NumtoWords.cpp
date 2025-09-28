#include<iostream>
#include<string.h>
using namespace std;
string belowTwenty[20] = {"", "one", "two", "three", "four", "five", "six",
                                  "seven", "eight", "nine", "ten", "eleven", "twelve",
                                  "thirteen", "fourteen", "fifteen", "sixteen",
                                  "seventeen", "eighteen", "nineteen"};
string tens[10] = {"", "", "twenty", "thirty", "forty", "fifty",
                           "sixty", "seventy", "eighty", "ninety"};
string thousands[5] = {"", "thousand", "million", "billion", "trillion"}; 
int main (){
    long long num;
    cout<<"Enter an amount in figures : ";
    cin>> num;
    string result =" ";
    bool negative = (num<0);
    if(negative){
        num=-num;
    }
    if(num==0){
        result = "zero";
    }
    int i=0;
    while(num!=0){
        int chunk= num%1000;
        string res = " ";
        if (chunk >= 100) {
            res += belowTwenty[chunk / 100] + " hundred ";
            chunk %= 100;
        }
        if (chunk >= 20) {
            res += tens[chunk / 10] + " ";
            chunk %= 10;
        }
        if (chunk > 0) {
            res += belowTwenty[chunk] + " ";
        }
        result=res +thousands[i] + result; 
        num/=1000;
        i++;
    }    
    if(negative){
        result="Negative " + result;
    }
    cout<<result<<endl;
}