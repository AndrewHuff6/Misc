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
	char tokens[2] = { 'X', 'O' };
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

		// Reset winner info for this game
		winnerFound = false;
		winner = ' ';

		// Check each token (X, then O)
		for (int t = 0; t < 2; t++)
		{
			char tok = tokens[t];

			// Check every row
			for (int r = 0; r < ROW; r++)
			{
				if (board[r][0] == tok && board[r][1] == tok && board[r][2] == tok)
				{
					winnerFound = true;
					winner = tok;
				}
			}

			// Check every column
			for (int c = 0; c < COL; c++)
			{
				if (board[0][c] == tok && board[1][c] == tok && board[2][c] == tok)
				{
					winnerFound = true;
					winner = tok;
				}
			}

			// Check major diagonal
			if (board[0][0] == tok && board[1][1] == tok && board[2][2] == tok)
			{
				winnerFound = true;
				winner = tok;
			}

			// Check minor diagonal
			if (board[0][2] == tok && board[1][1] == tok && board[2][0] == tok)
			{
				winnerFound = true;
				winner = tok;
			}
		}
		// Print the result
		if (winnerFound)
		{
			outfile << "Game won by " << winner << ".\n";
		}
		if (!winnerFound)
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
