class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<vector<int>> Map(s.size());
        for (int i = 0; i < pairs.size(); i++){
            Map[pairs[i][0]].push_back(pairs[i][1]);
            Map[pairs[i][1]].push_back(pairs[i][0]);
        }
        vector<bool> visited(s.size(), false);
        string ans = s;
        for (int node = 0; node < s.size(); node++){
            if (visited[node]) continue;
            queue<int> q;
            vector<int> indices;
            string characters = "";
            q.push(node);
            visited[node] = true;
            indices.push_back(node);
            characters += s[node];
            while (!q.empty()){
                int size = q.size();
                for (int i = 0; i < size; i++){
                    int currNode = q.front();
                    q.pop();
                    for (int child : Map[currNode]){
                        if (!visited[child]) {
                            q.push(child);
                            visited[child] = true;
                            indices.push_back(child);
                            characters += s[child];
                        }
                    }
                }
            }
            sort(indices.begin(), indices.end());
            sort(characters.begin(), characters.end());
            for (int i = 0; i < indices.size(); i++){
                ans[indices[i]] = characters[i];
            }
        }
        return ans;
    }
};