#include <iostream>
#include <vector>
#include<set>
using namespace std;
int findJudge(int n, vector<vector<int>>& trust) {
        set<int>citizen;
        for(int i =0;i<trust.size();i++){
            citizen.insert(trust[i][0]);
        }
        int m =citizen.size();
        if(m!=n-1){
            return -1;
        }
        else{
            for(int i=1;i<=n;i++){
                citizen.insert(i);
                if(m!=citizen.size()){
                    m=i;
                    break;
            }
            }
            set<int>cit;
            for(int i =0;i<trust.size();i++){
              if(trust[i][1]==m){
                cit.insert(trust[i][0]);
              }
        }
        if(cit.size()!=n-1){
            return -1;
        }
        else{
            return m;
        }
        }
    }
int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> edges(e, vector<int>(2));
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
    }
    int x = findJudge(n,edges);
    cout<<x;
}