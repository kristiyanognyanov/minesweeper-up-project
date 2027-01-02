/**
*
* Solution to course project # 4
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026/2027
*
* @author Kristiyan Ognyanov
* @idnumber 3MI0600780
* @compiler VC
*
* <Here are the constants used in the project>
*
*/


#pragma once

const int MIN_SIZE = 2;
const int MAX_SIZE = 20;

const int MIN_MINES_AMOUNT = 1;
const int MINE_VALUE = -1;
const int EMPTY_SQUARE_VALUE = 0;

const int HIDDEN_STATE_OF_SQUARE = 0;
const int REVIEWED_STATE_OF_SQUARE = 1;
const int FLAGED_STATE_OF_SQUARE = 2;

const char CMD_OPEN_SQUARE = 'O';
const char CMD_FLAG_SQUARE = 'F';
const char CMD_QUIT = 'Q';
const char CMD_RESTART = 'R';
const char CMD_HELPER = 'H';

const char HIDDEN_SQUARE_CHAR = '#';
const char FLAGED_SQUARE_CHAR = '!';
const char MINE_CHAR = '*';

const int NEIGHBOURS_OF_SQUARE = 8;
const int NEIGBOUR_DELTA_ROW[] = { -1,-1,-1,0,0,1,1,1 }; 
const int NEIGHBOUR_DELTA_COL[] = { -1,0,1,-1,1,-1,0,1 };
// Тези масиви са нужни за преброяването на бомбите около една клетка

const char CLEAR_CONSOLE_SEQ[] = "\033[2J\033[1;1H";