class Solution {
public:
void dfs(vector<vector<int>>& rooms,vector<bool>&visited,vector<int>&node,int index){
    if(visited[index])
    return;
    else{
        visited[index]=1;
        node.push_back(index);
        for(auto i:rooms[index]){
            dfs(rooms,visited,node,i);
        }
    }
}
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<bool>visited(rooms.size(),0);
        vector<int>node;
        dfs(rooms,visited,node,0);
        if(node.size()!=rooms.size())
        return 0;
        else
        return 1;
    }
};