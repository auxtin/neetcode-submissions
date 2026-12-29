class Solution:
    def isValidSudoku(self, board: List[List[str]]) -> bool:
        box_map = defaultdict(set)
        row_map = defaultdict(set)
        col_map = defaultdict(set)
        for r in range(9):
            for c in range(9):
                cell = board[r][c]
                box = (r // 3 , c // 3)
                if cell != '.':
                    if cell in box_map[box] or cell in row_map[r] or cell in col_map[c]:
                        return False 
                    box_map[box].add(cell)
                    row_map[r].add(cell)
                    col_map[c].add(cell)
        return True