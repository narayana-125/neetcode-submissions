/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* dfs(Node*node,unordered_map<Node*,Node*>&visited){
        if(node==NULL){
            return NULL;
        } 

        if(visited.find(node)!=visited.end()){
            return visited[node];
        }

        Node* node2 = new Node(node->val);
        visited[node] = node2;

        for(auto&v:node->neighbors){
            node2->neighbors.push_back(dfs(v,visited));
        }
        return node2;
    }
    Node* cloneGraph(Node* node) {
        unordered_map<Node*,Node*>visited;
        return dfs(node,visited);

    }
};
