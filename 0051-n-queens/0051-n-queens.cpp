class Solution {
public:
    vector<vector<string>> ans;

    void solve(vector<string>& board, int row,
               unordered_set<int>& cols,
               unordered_set<int>& diags,
               unordered_set<int>& antiDiags) {

        // Agar saari rows mein queen place ho gayi
        if(row == board.size()) {
            ans.push_back(board);
            return;
        }

        // Current row ke har column ko check karenge
        for(int col = 0; col < board.size(); col++) {

            // Diagonal aur anti-diagonal ki ID nikalenge
            int diag = row - col;
            int antiDiag = row + col;

            // Check karenge ki column ya diagonal already occupied toh nahi hai
            if(cols.find(col) != cols.end() ||
               diags.find(diag) != diags.end() ||
               antiDiags.find(antiDiag) != antiDiags.end()) {

                continue; // Agar occupied hai toh next column check karo
            }

            // Queen place karne se pehle teeno sets mein entry daalenge
            cols.insert(col);
            diags.insert(diag);
            antiDiags.insert(antiDiag);

            // Board mein queen place kar do
            board[row][col] = 'Q';

            // Next row mein queen place karne ke liye recursion call
            solve(board, row + 1, cols, diags, antiDiags);

            // Backtracking: Queen ko remove karenge
            board[row][col] = '.';

            // Sets se bhi purani entries remove karenge
            cols.erase(col);
            diags.erase(diag);
            antiDiags.erase(antiDiag);
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        // Initially poora board empty hoga
        vector<string> board(n, string(n, '.'));

        // Teen sets banaye: column, diagonal aur anti-diagonal
        unordered_set<int> cols;
        unordered_set<int> diags;
        unordered_set<int> antiDiags;

        // Starting row 0 se karenge
        solve(board, 0, cols, diags, antiDiags);

        return ans;
    }
};