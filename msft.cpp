// #include<bits/stdc++.h>
// using namespace std;
// void dfscheck(int node, vector<int> &vis, vector<int> temp , vector<int> adj[]){
//     vis[node]=1;
//     temp.push_back(node);
//     for(auto it: adj[node]){
//         if(!vis[it]){
//             dfscheck(it, vis, temp, adj);
//         }
//     }
// }
// int findmothervertex(int V, vector<int> adj[]){
//     vector<int> vis(V,0);
//     int mothervertex=-1;
//     for(int i=0; i<V; i++){
//         if(!vis[i]){
//             vector<int> temp;
//             dfscheck(i, vis, temp, adj);
//             mothervertex=i;
//         }
//     }
//     fill(vis.begin(), vis.end(), 0);
//     vector<int> temp;
//     dfscheck(mothervertex, vis, temp, adj);
//     for(int i=0; i<V; i++){
//         if(!vis[i]){
//             return -1;
//         }
//     }
//     return mothervertex;
// }
// int main(){
//     vector<int> nums1, nums2, nums;
//     int n, m, o;
//     cin >> n >> m >> o;
//     for(int i=0; i<n; i++){
//         int temp; cin>>temp;
//         nums1.push_back(temp);
//     }
//     for(int i=0; i<m; i++){
//         int temp; cin>>temp;
//         nums2.push_back(temp);
//     }
//     for(int i=0; i<o; i++){
//         int temp; cin>>temp;
//         nums.push_back(temp);
//     }
//     return 0;
// }




#include<bits/stdc++.h>
using namespace std;
void dfscheck(int node, vector<int> &vis, vector<int>& temp , vector<int> adj[]){
    vis[node]=1;
    temp.push_back(node);
    for(auto it: adj[node]){
        if(!vis[it]){
            dfscheck(it, vis, temp, adj);
        }
    }
}
void findsizeofcomponent(int n, vector<int> nums1, vector<int> nums2, vector<int> nums){
    vector<int> adj[n+1];
    int m = nums1.size();
    for(int i=0; i<m; i++){
        adj[nums1[i]].push_back(nums2[i]);
        adj[nums2[i]].push_back(nums1[i]);
    }
    vector<int> vis(n+1,0);
    map<vector<int>, int> mapp;
    for(int i=1; i<=n; i++){
        if(!vis[i]){
            vector<int> temp;
            dfscheck(i, vis, temp, adj);
            mapp[temp] = temp.size();
        }
    }
    for(auto it: mapp){
        cout << "Component: ";
        for(auto node: it.first){
            cout << node << " ";
        }
        cout << " Size: " << it.second << endl;
    }
    cout<<endl;
}
int main(){
    vector<int> nums1, nums2, nums;
    int n;
    cin >> n;
    int m;
    cin>>m;
    for(int i=0; i<m; i++){
        int temp; cin>>temp;
        nums1.push_back(temp);
    }
    for(int i=0; i<m; i++){
        int temp; cin>>temp;
        nums2.push_back(temp);
    }
    for(int i=0; i<m; i++){
        int temp; cin>>temp;
        nums.push_back(temp);
    }
    findsizeofcomponent(n, nums1, nums2, nums);
    return 0;
}