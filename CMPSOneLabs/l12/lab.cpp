/*

Andrew Huff
CMPS 1044 - Dr. Morgan or Colmenares
Lab 12 - 2D Arrays
11/20/26

This program reads in TicTacToe games,
stores them into a 2D array,
prints out each game, and determines the winner

*/

#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	// Declare variables
	ifstream infile("ticLab12.txt");
	ofstream outfile("results.txt");
	int games;
	const int ROW = 3;
	const int COL = 3;
	char board[ROW][COL];
	bool winnerFound;
	char winner;

	// Print program header to the output file
	outfile << "Andrew Huff\n";
	outfile << "CMPS 1044 - Dr. Morgan or Colmenares\n";
	outfile << "Lab 12 - 2D Arrays\n";
	outfile << "11/20/26\n";
	outfile << "This program reads in TicTacToe games, stores them into a 2D array,\n";
	outfile << "prints out each game, and determines the winner\n\n";

	// Read in # of games
	infile >> games;

	// Loop through every game
	for (int i = 0; i < games; i++)
	{
		// Print game number
		outfile << "GAME " << i + 1 << "\n\n";

		// Read in the board
		for (int r = 0; r < ROW; r++)
		{
			for (int c = 0; c < COL; c++)
			{
				infile >> board[r][c];
			}
		}

		// Print the board
		for (int r = 0; r < ROW; r++)
		{
			for (int c = 0; c < COL; c++)
			{
				outfile << board[r][c] << " ";
			}
			outfile << endl;
		}
		outfile << endl;

		// Start each game with no winner
		winnerFound = false;
		winner = ' ';

		// ----- CHECK FOR X -----

		// Check every row for X
		for (int r = 0; r < ROW; r++)
		{
			if (board[r][0] == 'X' && board[r][1] == 'X' && board[r][2] == 'X')
			{
				winnerFound = true;
				winner = 'X';
			}
		}

		// Check every column for X
		for (int c = 0; c < COL; c++)
		{
			if (board[0][c] == 'X' && board[1][c] == 'X' && board[2][c] == 'X')
			{
				winnerFound = true;
				winner = 'X';
			}
		}

		// Check major diagonal for X (top left to bottom right)
		if (board[0][0] == 'X' && board[1][1] == 'X' && board[2][2] == 'X')
		{
			winnerFound = true;
			winner = 'X';
		}

		// Check minor diagonal for X (top right to bottom left)
		if (board[0][2] == 'X' && board[1][1] == 'X' && board[2][0] == 'X')
		{
			winnerFound = true;
			winner = 'X';
		}

		// ----- CHECK FOR O -----

		// Check every row for O
		for (int r = 0; r < ROW; r++)
		{
			if (board[r][0] == 'O' && board[r][1] == 'O' && board[r][2] == 'O')
			{
				winnerFound = true;
				winner = 'O';
			}
		}

		// Check every column for O
		for (int c = 0; c < COL; c++)
		{
			if (board[0][c] == 'O' && board[1][c] == 'O' && board[2][c] == 'O')
			{
				winnerFound = true;
				winner = 'O';
			}
		}

		// Check major diagonal for O (top left to bottom right)
		if (board[0][0] == 'O' && board[1][1] == 'O' && board[2][2] == 'O')
		{
			winnerFound = true;
			winner = 'O';
		}

		// Check minor diagonal for O (top right to bottom left)
		if (board[0][2] == 'O' && board[1][1] == 'O' && board[2][0] == 'O')
		{
			winnerFound = true;
			winner = 'O';
		}

		// ----- PRINT THE RESULT -----
		if (winnerFound)
		{
			outfile << "Game won by " << winner << ".\n";
		}
		else
		{
			outfile << "Cat won the game.\n";
		}
		outfile << "\n\n";
	}
	// Close files
	infile.close();
	outfile.close();
	return 0;
}
