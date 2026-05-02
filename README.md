# Tic-Tac-Toe Game (ttt.c)

## Overview
A command-line implementation of the classic Tic-Tac-Toe game for two players written in C. Players take turns marking positions on a 3x3 board, with the goal of getting three of their symbols in a row (horizontally, vertically, or diagonally).

## Game Rules
- **Players**: Player 1 (O) and Player 2 (X)
- **Board**: 3x3 grid with positions marked by row and column (0-2)
- **Win Condition**: First player to get three of their symbols in a row wins
- **Valid Move**: Can only place a symbol on an empty cell (marked with '-')

## How to Compile

### Using GCC
```bash
gcc -g ttt.c -o ttt.exe
```

### Using VS Code
- Open the file and press `Ctrl+Shift+B` to run the build task
- Or use the terminal: `gcc -g ttt.c -o ttt.exe`

## How to Run
```bash
./ttt.exe
```

## Gameplay

1. The game starts with Player O's turn
2. Players are prompted to enter row and column coordinates (0-2)
3. Each turn, the game displays the updated board
4. The game checks for a winner after each move
5. The first player to get three symbols in a line wins
6. **Invalid moves** (out of bounds or occupied cells) are rejected

### Example Board Layout
```
- - -
- - -
- - -
```

### Example Input
- Row: 0, Column: 1 (places symbol in top-middle)
- Row: 2, Column: 2 (places symbol in bottom-right)

## Function Reference

### `void print_board(char board[3][3])`
Displays the current state of the board to the console.

### `void update_board(char board[3][3], int move[2], int player)`
Updates the board with the player's move.
- `player == 1`: Places 'O'
- `player == 2`: Places 'X'

### `int move_validation(char board[3][3], int move[2])`
Validates if a move is legal.
- Returns 1 if valid (within bounds and cell is empty)
- Returns 0 if invalid

### `int check_win(char board[3][3])`
Checks the entire board for winning conditions.
- Returns 1 if Player O (1) wins
- Returns 2 if Player X (2) wins
- Returns 0 if no winner yet

### Helper Functions
- `char check_row(char board[3][3], int rowIndex)`: Checks if a row is won
- `char check_col(char board[3][3], int colIndex)`: Checks if a column is won
- `char check_dia(char board[3][3])`: Checks if a diagonal is won

## Game Flow
1. Initialize empty 3x3 board
2. Loop until a winner is found:
   - Prompt current player for move
   - Validate the move
   - Update board if valid
   - Switch player turn
   - Display board
   - Check for winner
3. Announce winner and exit

## Notes
- Input coordinates are 0-indexed (0, 1, or 2)
- The game does not detect draws (when the board is full with no winner)
- Invalid moves are silently rejected; player can try again
- Players alternate: 1 (O) → 2 (X) → 1 (O) → ...

## Future Enhancements
- Detect draw/tie games
- AI opponent
- Better error messages for invalid moves
- Move counter/game statistics
