class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(parent[x] == x){
            return x;
        }
        return parent[x] = find(parent[x]);
    }
    void Union(int a, int b){
        a = find(a);
        b = find(b);

        if(a == b){
            return;
        }else if(rank[a] > rank[b]){
            parent[b] = a;
        }else if(rank[a] , rank[b]){
            parent[a] = b;
        }else {
            parent[b] = a;
            rank[a]++;
        }
    }
    bool equationsPossible(vector<string>& equations) {
        int n = equations.size();
        parent.resize(26);
        rank.resize(26, 0);
        for(int i = 0; i < 26; i++){
            parent[i] = i;
        }
        // == wale saro ka union kardo
        for(int i = 0; i < n; i++){
            string s = equations[i];
            int x = s[0]-'a', y = s[3]-'a';
            if(s[1] == '='){
                Union(x, y);
            } 
        }
        //Now checking for the !=
        for(string &s : equations){
            if(s[1] == '!'){
                char ch1 = s[0];
                char ch2 = s[3];

                //checking if both have same parents
                int firstParent = find(ch1-'a');
                int secParent = find(ch2-'a');

                if(firstParent == secParent){
                    return false; //same parent
                }
            }
        }
        return true; //dif parent .. no connection
    }
};
//DSU
//Main logic -> if they are == that means they belong to the same set

//If they're != that means they must belong to different set that means they must have different parents // if the parents are same that means they belong to the same set ... this implies != condition is false