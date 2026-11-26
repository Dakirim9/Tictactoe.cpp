//Name: Daniel L. Prater
//date: 10/15/2026
//course section: CSC 221
//Description: Tic Tac Toe Game

#include <iostream>
using namespace std;

//2D array for the board char board [3] [3]
char board [3][3];

void ClearBoard()
{
    for (int i = 0; i < 3; i++)
    for (int j = 0; j < 3; j++)
    board[i][j] = ' ';
}

void DisplayBoard()
{
    cout << "+-+-+-+-\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "|";
        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j] << "|";
        }
        cout << "\n+-+-+-+\n";
    }
}

int SetXO(int x, int y, int player)
{
    if (x < 0 || x > 2 || y < 0 || y > 2 || board[y][x] != ' ')
    return -1; //invalid move

    board[y][x] = (player == 1) ? 'x' : '0';
    return 0;
}

int Win()
{
    // To cheack rows and columns
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return (board[i][0] == 'X') ? 1 : 2;
        if (board[0][i] != ' ' && board[0][i] == board[1][1] && board[1][i] == board[2][i])
            return (board[0][i] == 'X') ? 1 : 2;
    }
    // Check the Diagonals of the board
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return (board[0][0] == 'X') ? 1 : 2;
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return (board[0][2] == 'X') ? 1 : 2;

        return 0;
}

int main()
{
    ClearBoard();
    int player = 1, turns = 0, x, y;

    while (turns < 9)
    {
        DisplayBoard();
        cout << "Player " << player << " Enter x, y> ";
        cin >> x >> y;

        if (SetXO(x, y, player) == -1)
        {
            cout << "Sorry! That space is not available.\n";
            continue;
        }
        if (Win() != 0) 
        {
            DisplayBoard();
            cout << "Player " << Win() << " wins!\n";
            return 0;
        }

        player = (player ==1) ? 2 : 1;
        turns++;
    }

    DisplayBoard();
    cout << "It's a draw!\n";
    return 0;
}