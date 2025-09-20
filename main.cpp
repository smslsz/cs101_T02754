#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

vector<string> solutions;
bool issafe(int row, int col, vector<int> &cols){
    for(int i=0;i<row;i++) {
        if(cols[i]==col) return false;
        if(row-i==abs(cols[i]-col)) return false;
    }
    return true;
}
void solve1(int row, vector<int>& cols){
    if(row==8) {
        string solution;
        for(int col : cols){
            solution += to_string(col+1);
        }
        solutions.push_back(solution);
        return;
    }
    for(int col=0;col<8;col++){
        if(issafe(row,col,cols)){
            cols[row]=col;
            solve1(row+1, cols);
        }
    }
}

int main() {
    int t;
    cin>>t;
    vector<int> cols(8,0);
    solve1(0, cols);
    sort(solutions.begin(), solutions.end());
    while(t--){
        int b;
        cin>>b;
        cout<<solutions[b-1]<<'\n';
    }
    return 0;
}