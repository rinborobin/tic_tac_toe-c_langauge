#include <stdio.h>

void print_board(char board[3][3]);
void update_board(char board[3][3], int move[2], int player);
int move_validation(char board[3][3], int move[2]);
int check_win(char board[3][3]);

int main()
{
    int win = 0;
    int p1[2], p2[2];
    int player_turn = 2;
    char board[3][3] = {
        {'-', '-', '-'},
        {'-', '-', '-'},
        {'-', '-', '-'},
    };

    while (win == 0)
    {
        printf("Please %c choose the row, column: \n", player_turn == 1 ? 'O' : 'X');
        for (int i = 0; i < 2; i++)
        {
            scanf(" %d", &p1[i]);
        }

        if (move_validation(board, p1))
        {
            update_board(board, p1, player_turn);
            if (player_turn == 1)
                player_turn++;
            else
                player_turn--;
        }
        print_board(board);
        win = check_win(board);

        if (win == 1)
        {
            printf("Player O won\n");
            return 0;
        }
        else if (win == 2)
        {
            printf("Player X won\n");
            return 0;
        }
    }
}
void print_board(char board[3][3])
{
    for (int i = 0; i < 3; i++)

    {
        for (int j = 0; j < 3; j++)
        {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

int move_validation(char board[3][3], int move[2])
{
    if (move[0] < 0 || move[0] >= 3 || move[1] < 0 || move[1] >= 3)
        return 0;

    if (board[move[0]][move[1]] != '-')
        return 0;

    return 1;
}

void update_board(char board[3][3], int move[2], int player)
{
    if (player == 1)
    {
        board[move[0]][move[1]] = 'O';
    }
    else
    {
        board[move[0]][move[1]] = 'X';
    }
}

char check_row(char board[3][3], int rowIndex)
{

    if (board[rowIndex][0] == board[rowIndex][1] && board[rowIndex][1] == board[rowIndex][2])
    {
        return board[rowIndex][0];
    }

    return 0;
}

char check_col(char board[3][3], int colIndex)
{
    if (board[0][colIndex] == board[1][colIndex] && board[1][colIndex] == board[2][colIndex])
    {
        return board[0][colIndex];
    }

    return 0;
}

char check_dia(char board[3][3])
{
    if (board[0][0] != '-' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0] == 'O' ? 1 : 2;
    if (board[0][0] != '-' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2] == 'O' ? 1 : 2;
}

int check_win(char board[3][3])
{

    if (check_dia(board) == 1)
    {
        return 1;
    }
    else if (check_dia(board) == 2)
    {
        return 2;
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (check_row(board, i) == 'O' || check_col(board, j) == 'O')
            {
                return 1;
            }
            else if (check_col(board, i) == 'X' || check_row(board, j) == 'X')
            {
                return 2;
            }
        }
    }

    return 0;
}