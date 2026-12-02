class disjointSet{
    public:
    vector<int> par;
    vector<int> size;

    disjointSet(int n){
        size.resize(n, 1);
        par.resize(n);
        for(int i=0;i<n;i++){
            par[i] = i;
        }
    }

    int findUpar(int node){
        if(par[node] == node) return node;
        return par[node] = findUpar(par[node]);
    }

    void unionBySize(int u, int v){
        int upar = findUpar(u);
        int vpar = findUpar(v);

        if(upar == vpar) return;
        else if(size[upar] < size[vpar]){
            par[upar] = vpar;
            size[vpar] += size[upar];
        }
        else{
            par[vpar] = upar;
            size[upar] += size[vpar];
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        disjointSet d(n);
        for(int i=0;i<pairs.size();i++){
            d.unionBySize(pairs[i][0], pairs[i][1]);
        }
        
        unordered_map<int, vector<int>> mpp;
        unordered_map<int, string> st;
        for(int i=0;i<n;i++){
            mpp[d.findUpar(i)].push_back(i);
            st[d.findUpar(i)] += s[i];
        }

        for(auto& it : st){
            sort(it.second.begin(), it.second.end());
        }

        string result(n, '1');
        for(auto& it : mpp){
            int index = 0;
            for(auto& i : it.second){
                result[i] = st[it.first][index];
                index++;
            }
        }

        return result;
    }
};