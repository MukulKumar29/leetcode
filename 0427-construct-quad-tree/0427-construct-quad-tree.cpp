/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
         return solve(grid, 0, 0, grid.size());
    }

    Node* solve(vector<vector<int>>& grid, int r, int c, int len) {

        int value = grid[r][c];
        bool same = true;

        // Check whether all values are same
        for(int i = r; i < r + len; i++) {
            for(int j = c; j < c + len; j++) {

                if(grid[i][j] != value) {
                    same = false;
                    break;
                }
            }

            if(!same) {
                break;
            }
        }

        // If region contains same values
        if(same) {
            return new Node(value, true);
        }

        // Divide into four parts
        int half = len / 2;

        Node* topLeft = solve(grid, r, c, half);

        Node* topRight = solve(grid, r, c + half, half);

        Node* bottomLeft = solve(grid, r + half, c, half);

        Node* bottomRight = solve(grid, r + half, c + half, half);

        // Create parent node
        return new Node(true, false, topLeft, topRight,
                        bottomLeft, bottomRight);
    }
};