#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    // Step 3: Create the file reader and open the input file
    ifstream infile;
    infile.open("ticLab12.txt");

    // Step 4: Read in the number of gameboards
    int numBoards;
    infile >> numBoards;

    // Step 5: 2D array to hold one tic-tac-toe board
    // a. Data type: char (each cell is an 'X' or 'O')
    // b. Rows needed: 3
    // c. Columns needed: 3
    char board[3][3];

    // Step 6: Loop once for each gameboard
    for (int i = 0; i < numBoards; i++)
    {
        // Steps 7-10: Read in the board
        // Rows are indices 0, 1, 2
        for (int row = 0; row < 3; row++)
        {
            // Columns are indices 0, 1, 2
            for (int col = 0; col < 3; col++)
            {
                infile >> board[row][col];
            }
        }

        // Steps 11-15: Print the board to the console
        for (int row = 0; row < 3; row++)
        {
            for (int col = 0; col < 3; col++)
            {
                cout << board[row][col];
            }
            cout << endl;   // Step 14: new line after each row finishes
        }
        cout << endl;       // Step 15: blank line between boards
    }

    infile.close();
    return 0;
}
