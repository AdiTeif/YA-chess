#include "Rook.h"

Rook::Rook(const std::string& src, char piceSign) : Pices(src, piceSign)
/*
This is the ctor of Rook

input:
	src - the curr pos of the rook. (string)
	piceSign - the sign of the rook on the board ('R' white, 'r' black). (char)
output: none
*/
{
}

bool Rook::movePatterns() const
/*
This method checks if the move from _src to _dest fits the way a rook moves:
straight line, along a row or along a column

input: none
output: true if the move is a legal rook pattern. (bool)
*/
{
	bool sameCol = getSrc()[0] == this->_dest[0];
	bool sameRow = getSrc()[1] == this->_dest[1];

	return sameCol != sameRow;   // exactly one of them stays the same
}