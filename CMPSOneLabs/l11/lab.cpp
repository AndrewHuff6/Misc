/*

Cooper Wolf
CMPS 1044 - Dr. Morgan or Colmenares
Lab 11 - 2D Arrays
11/20/26

This program reads in TicTacToe games,
stores them into a 2D array,
then prints out each game

*/


#include <iostream>
#include <fstream>

using namespace std;

int main()
{
	// Print program header
	cout << "Cooper Wolf\n";
	cout << "CMPS 1044 - Dr. Morgan or Colmenares\n";
	cout << "Lab 11 - 2D Arrays\n";
	cout << "Cooper Wolf\n";
	cout << "This program reads in TicTacToe games, stores them into a 2D array, then prints out each game\n\n";

	// Declare variables
	ifstream infile("ticLab121.txt");
	int games;
	const int ROW = 3;
	const int COL = 3;
	char board[ROW][COL];

	// Read in # of games
	infile >> games;

	// Loop through every game
	for (int i = 0; i < games; i++)
	{

		// Print game number
		cout << "GAME " << i + 1 << "\n\n";

		// Loop through each row of each game
		for (int r = 0; r < ROW; r++)
		{

			// Loop through each col of each game
			for (int c = 0; c < COL; c++)
			{
				infile >> board[r][c];
			}
		}


		// Loop through each row of each game
		for (int r = 0; r < ROW; r++)
		{

			// Loop through each col of each game
			for (int c = 0; c < COL; c++)
			{
				cout << board[r][c] << " ";
			}
			cout << endl;
		}
		cout << "\n\n";
	}
}
