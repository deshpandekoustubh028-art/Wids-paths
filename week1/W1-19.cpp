#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
int find(vector<int>&linked,int a){
    while(a!=linked[a]){
        linked[a]=linked[linked[a]];
        a = linked[a];
    }
    return a;
}
int unite(vector<int>&linked,int a,vector<int>&size,int b){
    int x =find(linked,a);
    int y =find(linked,b);
    if(x==y)
    return 1;
    if(size[x]<size[y]){
        swap(x,y);
    }
    size[x]+=size[y];
    linked[y]=x;
    return 0;
}
    int makeConnected(int n, vector<vector<int>>& connections) {
        vector<int>linked(n);
        vector<int>size(n,1);
        for(int i=0;i<n;i++)
        linked[i]=i;
        int count1 =0,count2=0;
        for(auto x:connections){
            int c = unite(linked,x[0],size,x[1]);
            if(c)
            count1++;
        }
        for(int i=0;i<n;i++){
            if(find(linked,i)==i){
                count2++;
            }
        }
        if(count1>=count2-1){
            return count2-1;
        }
        else return -1;
    }
};