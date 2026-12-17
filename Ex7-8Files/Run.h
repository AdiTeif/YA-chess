#pragma once
#include "Board.h"

class Run
{
public:
	Run();
	void runGame();


private:
	int turn;
	int playerTurn();
};