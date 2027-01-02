/**
* 
* Solution to course project #4
* Introduction to programming cource
* Faculty of mathematics and informatics of Sofia University
* Winter semester 2026/2027
* 
* @author Kristiyan Ognyanov
* @idnumber 3MI0600780
* @compiler VC
* 
* Implementation of console user interface functions
* 
*/

#include "ui.h"
#include "constants.h"
#include "board.h"
#include <iostream>
#include <iomanip>

void clearConsole()
{
	std::cout << CLEAR_CONSOLE_SEQ;
}

static char getCellSymbol(int value, int state, bool revealAll)
{
	if (revealAll == false)
	{
		if (state == FLAGED_STATE_OF_SQUARE)
		{
			return FLAGED_SQUARE_CHAR;
		}

		if (state == HIDDEN_STATE_OF_SQUARE)
		{
			return HIDDEN_SQUARE_CHAR;
		}
	}

	if (value == MINE_VALUE)
	{
		return MINE_CHAR;
	}
	
	return static_cast<char>('0' + value);
}

static void printColumnHeaders(int cols)
{
	std::cout << "    ";
	for (int c = 0; c < cols; c++)
	{
		std::cout << std::setw(3) << c;
	}
	std::cout << "\n";

	std::cout << "   +";
	for (int c = 0; c < cols; c++)
	{
		std::cout << "---";
	}
	std::cout << "\n";
}

void printBoard(int** valuesBoard, int** stateBoard, int rows, int cols, int remainingFlags, bool revealAll)
{
	std::cout << "Remainig flags: " << remainingFlags << "\n\n";
	printColumnHeaders(cols);

	for (int i = 0; i < rows; i++)
	{
		std::cout << std::setw(2) << i << " |";
		for (int j = 0; j < cols; j++)
		{
			char symbol = getCellSymbol(valuesBoard[i][j], stateBoard[i][j], revealAll);
			std::cout << ' ' << symbol << ' ';
		}
		std::cout << "\n";
	}
}

static int readValidatedInt(const char* prompt, int minValue, int maxValue)
{
	int value = 0;
	while (true)
	{
		std::cout << prompt; //Указание за потребителя какво да въведе
		if (std::cin >> value && value >= minValue && value <= maxValue)
		{
			return value;
		}
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Чистим невалидните входни данни
		std::cout << "Invalid imput, please enter a number between " << minValue << " and " << maxValue << "\n";
	}
}

void readBoardSetup(int& rows, int& cols, int& minesCount) // Приема размерността на дъската и броя на мините
{
	rows = readValidatedInt("Enter rows (min 2): ", MIN_SIZE, MAX_SIZE);
	cols = readValidatedInt("Enter cols (min 2): ", MIN_SIZE, MAX_SIZE);

	int maxMines = rows * cols - 1;;
	minesCount = readValidatedInt("Enter mines count (min 1): ", MIN_MINES_AMOUNT, maxMines);
}

char readActionCommand()
{
	char cmd = '\0';
	while (true)
	{
		std::cout << "Action ([O]pen, [F]lag, [R]estart, [Q]uit): ";
		if (std::cin >> cmd)
		{
			if (cmd == CMD_OPEN_SQUARE || cmd == CMD_FLAG_SQUARE || cmd == CMD_QUIT || cmd == CMD_RESTART)
			{
				return cmd;
			}
		}
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Invalid command, try again\n";
	}
}

void readCoordinates(int& row, int& col, int rows, int cols)
{
	while (true)
	{
		std::cout << "Enter row and col: ";
		if (std::cin >> row >> col && isInsideTheBoard(row, col, rows, cols))
		{
			return;
		}
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Invalid coordinates, must be inside (0 - " << (rows - 1) << ") (0 - " << (cols - 1) << ") \n";
	}
}