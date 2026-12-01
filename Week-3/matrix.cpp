#include<bits/stdc++.h>
using namespace std;



int getmaxsum(int matrix[][4],int row,int col){
    int maxsum=INT_MIN;
    int sum=0;
    for(int i=0;i<4;i++){
        sum+=matrix[i][i];
        
    }
    return sum;

}


int main(){
    int matrix[4][4]={
    {8,1,9,7},
    {7,9,5,2},
    {5,3,1,4},
    {2,4,7,5}};

   cout<<getmaxsum(matrix,4,4);

    


}