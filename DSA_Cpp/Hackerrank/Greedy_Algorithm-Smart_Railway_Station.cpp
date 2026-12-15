#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int minplat(int arr[],int dep[], int n){
    int p=1,mp=1,i=1,j=0;
    
    sort(arr,arr+n);
    sort(dep,dep+n);
    while( i<n && j<n){
        if (arr[i]<=dep[j]){
                p++;
                i++;
                }
            else{
            p--;
            j++; 
                }
             if (p>mp){
                mp=p;
             }   
    }
    return mp;
}


int main() {
    int n;
    cin>>n;
            
    int arr[n];
    int dep[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
        int stop;
        cin>>stop;
        dep[i]=arr[i]+stop;
    }
    cout<<  minplat(arr, dep, n)<<endl;
    return 0;
}

