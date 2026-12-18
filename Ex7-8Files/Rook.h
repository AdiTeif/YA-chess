#pragma once
#include "Pices.h"

class Rook : public Pices
{
public:
	Rook(const std::string& src, char piceSign);

protected:
	virtual bool movePatterns() const override;
	// New. Checks that the move is a straight line (row or column).
	// Without it Rook stays abstract and can't be created.
};