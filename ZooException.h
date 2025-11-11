#pragma once
#include <iostream>
#include <string>
using std::cout;
using std::string;
using std::endl;
using std::cin;

class ZooException
{
protected:
	string text;
public:
	ZooException() { 
		text = "undefined"; 
	};
	ZooException(string text) { 
		this->text = text; 
	};
	virtual string showMessage()const = 0;
};

class MaxCapacityException : public ZooException {
protected:
	string name;
public:
	MaxCapacityException() { 
		name = " "; 
	};
	MaxCapacityException(string text, string name) 
		: ZooException(text) 
	{
		this->name = name; 
	};

	string showMessage()const override { 
		return "\n===============\nException\n Max places in cage\n===============\n"; 
	};
};

class PredatorException : public ZooException {
protected:
	string name;
public:
	PredatorException() { 
		name = " "; 
	};
	PredatorException(string text, string name) 
		: ZooException(text) { 
		this->name = name; 
	};

	string showMessage()const override { 
		return "\n===============\nException\n Cage conflict: predator meets peaceful animal\n===============\n"; 
	};
};

class NameException : public ZooException {
protected:
	string name;
public:
	NameException() { 
		name = " "; 
	};
	NameException(string text, string name) 
		: ZooException(text) { 
		this->name = name; 
	};

	string showMessage()const override { 
		return "\n===============\nException\n Animal must have a name\n===============\n"; 
	};
};