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
* Header file for console user interface functions
*
*/


#pragma once

void clearConsole();
void printBoard(int** valuesBoard, int** stateBoard, int rows, int cols, int remainingFlags, bool reviewAll);