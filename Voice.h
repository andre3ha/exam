#pragma once
#include <memory>
#include <vector>
#include "Base.h"
#include "Note.h"
#include "Chord.h"
#include <iostream>
#include <string>


class Voice {
private:
	std::vector<std::unique_ptr<Base>> elements;
	std::string name;


public:
    Voice();
    Voice (const std::string& voiceName);

    void addNote(const Note& note);
    void addChord(const Chord& chord);
    void clear();

    std::string getName() const;

    void setName(const std::string& name);

    std::string toString() const;

    ~Voice();

};