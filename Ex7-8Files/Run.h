#pragma once
#include "Board.h"

class Run
{
public:
	Run();
	void runGame() const;


private:
	int _turn;
	int _playerTurn();
};