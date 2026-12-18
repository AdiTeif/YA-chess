#include "Pices.h"
#include "Board.h"//new

Pices::Pices(const std::string& src, char piceSign)
/*
This is the ctor of Pices

input: 
	src - the curr pos of the piece. (string)
	piceSign - the sign of the piece on the board. (char)
output: none

*/
{
	this->_src = src;
	this->_piceSign = piceSign;
	
}

void Pices::setSrc(const std::string& dest)
/*
This method puts the dest in the _src

input: 
	dest - the wanted square to move to. (string)
output: none
*/
{
	this->_src = dest;
}


//new
void Pices::setDest(const std::string& dest)
/*
This method returns the curr pos of the piece

input: none
output: the curr pos. (string)
*/
{ 
	this->_dest = dest; 
}
void Pices::setPiceSign(char piceSign)
/*
This method sets the sign of the piece on the board

input:
	piceSign - the new sign. (char)
output: none
*/
{ 
	this->_piceSign = piceSign; 
}
bool Pices::isWhite() const
/*
This method checks if the piece is white (uppercase sign = white)

input: none
output: true if the piece is white, false if black. (bool)
*/
{ 
	return std::isupper(_piceSign) != 0; 
}

bool Pices::isTaken(const Board& board) const
/*
This method checks if the dest square holds a piece of the same player

input:
	board - the game board. (Board)
output: true if the dest has a piece of the same color. (bool)
*/
{
	Pices* target = board.getPiceAt(this->_dest);
	return target != nullptr && target->isWhite() == this->isWhite();
}


bool Pices::isPinned(Board& board) const
/*
This method checks if moving the piece will cause check on its own king

input:
	board - the game board. (Board)
output: true if the move exposes the own king to check. (bool)
*/
{
	return board.wouldCauseCheck(this->_src, this->_dest, this->isWhite());
}

bool Pices::canMove(const Board& board) const
/*
This method checks if the piece can move to the dest:
the move pattern is legal, the path is clear and the dest is not taken by the same player

input:
	board - the game board. (Board)
output: true if the piece can move to the dest. (bool)
*/
{
	return movePatterns() && board.isPathClear(this->_src, this->_dest) && !isTaken(board);
}

