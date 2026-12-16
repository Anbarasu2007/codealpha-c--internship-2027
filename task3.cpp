#include <iostream>
using namespace std;
int grid[9][9] = {
    {5, 3, 0, 0, 7, 0, 0, 0, 0},
    {6, 0, 0, 1, 9, 5, 0, 0, 0},
    {0, 9, 8, 0, 0, 0, 0, 6, 0},
    {8, 0, 0, 0, 6, 0, 0, 0, 3},
    {4, 0, 0, 8, 0, 3, 0, 0, 1},
    {7, 0, 0, 0, 2, 0, 0, 0, 6},
    {0, 6, 0, 0, 0, 0, 2, 8, 0},
    {0, 0, 0, 4, 1, 9, 0, 0, 5},
    {0, 0, 0, 0, 8, 0, 0, 7, 9}
};
void display()
{
    cout << "\n-------------------------\n";
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (grid[i][j] == 0)
                cout << ". ";
            else
                cout << grid[i][j] << " ";
            if ((j + 1) % 3 == 0)
                cout << "| ";
        }
        cout << endl;
        if ((i + 1) % 3 == 0)
            cout << "-------------------------\n";
    }
}

bool isSafe(int row, int col, int num)
{
    for (int i = 0; i < 9; i++)
    {
        if (grid[row][i] == num ||
            grid[i][col] == num)
            return false;
    }
    int startRow = row - row % 3;
    int startCol = col - col % 3;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (grid[startRow + i][startCol + j] == num)
                return false;
        }
    }
    return true;
}
bool isComplete()
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (grid[i][j] == 0)
                return false;
        }
    }
    return true;
}

int main()
{
    int row, col, num;
    cout << "===== SUDOKU GAME =====\n";
    cout << "Fill the empty cells with numbers 1 to 9.\n";
    cout << "Enter 0 as row to exit the game.\n";
    while (!isComplete())
    {
        display();
        cout << "\nEnter row (1-9): ";
        cin >> row;
        if (row == 0)
            break;

        cout << "Enter column (1-9): ";
        cin >> col;
        cout << "Enter number (1-9): ";
        cin >> num;
        if (row < 1 || row > 9 ||
            col < 1 || col > 9 ||
            num < 1 || num > 9)
        {
            cout << "\nInvalid input! Try again.\n";
            continue;
        }
        row--;
        col--;
        if (grid[row][col] != 0)
        {
            cout << "\nThis cell is already filled!\n";
        }
        else if (isSafe(row, col, num))
        {
            grid[row][col] = num;
            cout << "\nCorrect move!\n";
        }
        else
        {
            cout << "\nWrong move! Follow Sudoku rules.\n";
        }
    }
    if (isComplete())
    {
        cout << "\nCongratulations! You solved Sudoku!\n";
        display();
    }
    else
    {
        cout << "\nGame exited. Thanks for playing!\n";
    }
    return 0;
}