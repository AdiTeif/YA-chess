#pragma once
#include "Pices.h"

class King : public Pices
{
public:
	King(const std::string& src, char piceSign);

private:
	bool isChecked() const;
};
