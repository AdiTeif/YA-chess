#pragma once
#include "Pices.h"

class King
{
public:
	King(std::string src, char piceSign);

private:
	bool isChecked() const;
};
