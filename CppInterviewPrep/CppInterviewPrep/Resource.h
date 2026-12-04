#pragma once
#include <iostream>

class Resource
{
public:
	Resource()
	{
		std::cout << "Resource acquired\n";
	}

	~Resource()
	{
		std::cout << "Resource released\n";
	}

	void use() const
	{
		std::cout << "Using resource\n";
	}
};