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