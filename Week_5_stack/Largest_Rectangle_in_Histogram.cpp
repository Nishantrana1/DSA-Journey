#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<int> arr={2,1,5,6,2,3};
    int minvar=INT_MAX;
    int currentmax=INT_MIN;
    int universemax=0;
    int k=1;
    for(int i=0;i<arr.size();i++){
        for(int j=i;j<arr.size();j++){
            minvar=min(minvar,arr[j]);

            currentmax=max(currentmax,minvar*(k));
            k++;
        }
        universemax=max(universemax,currentmax);
        currentmax=INT_MIN;
        minvar=INT_MAX;
        k=1;

    }
cout<<"the max rectangle is "<<universemax<<" ";
return 0;
}