#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    int N;
    int sum=0;
    cout<<"Enter a Positive Integer ";
    cin>>N;

    for(int i=1;i<=N/2;i++){
        if(N%i==0){
            sum=sum+i;
        }
    }
    if(sum==N){
        cout<<N<<" is a perfect Number ";
    }
    else{
        cout<<N<<" is Not a Perfect a number ";
    }
    return 0;
}