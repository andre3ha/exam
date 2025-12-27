#include <iostream>
#include "Note.h"
#include "Chord.h"
#include "Voice.h"
#include <string>



int main() {
	Note n('A', 3, 8);
	Note n2('B', 1, 3);
	Chord c;

	std::string name = "Andrey";
	Voice v(name);

	
	c.addNote(n);
	c.addNote(n2);

	v.addNote(n);
	v.addChord(c);
	
	std::cout << "main" << std::endl<< std::endl;

	std::cout << n.toString() << std::endl<< std::endl;

	std::cout << c.getTotalDuration() << std::endl<< std::endl;
	std::cout << c.toString() << std::endl<< std::endl;
	std::cout << v.toString() << std::endl<< std::endl;


	//Melody m();

}


