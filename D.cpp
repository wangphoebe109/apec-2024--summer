#include <iostream>
#include <vector>
using namespace std;
#include <algorithm>
#include <deque>

double cacul(double an){
    double sn=(1+an)*an/2;
    double ex=sn/(sn+1);
    return ex;
}

int main()
{
    int n,k;
    cin>>n>>k;
    vector<double>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];   
    }
    sort(a.begin(),a.end());

    double result=1;
    for(int i=1;i<=k;i++){
        if(i%2!=0){
            result*=cacul(a[i]);
            a[i-1]=0;
        }else{
            result*=cacul(a[n-1]);
            a[n-1]=0;
        }
    }
    
    double score=1;
    for(int i=0;i<n;i++){
        if(a[i]!=0){
            score*=a[i];
        }
    }
    double finalscore;
    finalscore=score/n*result;
    cout <<finalscore;
    
}