/*
 Andrew Huff
 CMPS 1044 - Dr. Morgan/Colmenares
 10/22/26
 This program creates a table of the sums of the row and column numbers, and writes the table to an output file. It also calculates the total sum of all the values in the table and writes that to the output file as well.
*/

#include<iostream>
#include<fstream>
#include<iomanip>

using namespace std;

int main()
{
    int r, c;
    int sum = 0;

    ofstream outfile("output.txt"); // Create an output file stream object

    // Header information for the output file
    outfile << "Andrew Huff" << endl;
    outfile << "CMPS 1044 - Dr. Morgan/Colmenares" << endl;
    outfile << "10/22/26" << endl;
    outfile << "This program creates a table of the sums of the row and column numbers, and writes the table to an output file. It also calculates the total sum of all the values in the table and writes that to the output file as well." << endl;
    outfile << endl; // Add a blank line for better readability

    // When processing a table with a nested loop, the row loop goes on the
    // outside, and the column loop goes on the inside
    for (r = 1; r <= 10; r++)
    {
        for (c = 1; c <= 10; c++)
        {
            outfile << setw(3) << r + c;
            sum += r + c; // Add the current value to the sum
        }
        outfile << '\n'; // Separates each row of the table
    }
    outfile << "\nTotal Sum: " << sum << endl; // Write the sum to the output file
    return 0;
}