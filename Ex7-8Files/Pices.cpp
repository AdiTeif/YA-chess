#include "Pices.h"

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
