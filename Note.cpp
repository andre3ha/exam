#include "Note.h"
#include <cassert>
#include <iostream>
#include <sstream>

bool Note::check_letter(char letter) {
    return letter >= 'A' && letter <= 'G';
}

Note::Note(char Letter, int Octave_number, int Duration)
    : Base(Duration), letter(Letter), octave_number(Octave_number) {
    assert(check_letter(Letter) && "Letter must be A-G");
   
}

// Конструктор копирования
Note::Note(const Note& other)
    : Base(other),  
    letter(other.letter),
    octave_number(other.octave_number) {
    
}

// Оператор присваивания
Note& Note::operator=(const Note& other) {
    if (this != &other) {
        Base::operator=(other);  
        letter = other.letter;
        octave_number = other.octave_number;
    }
    return *this;
}

char Note::getletter() const {
    return letter;
}

int Note::getoctave_number() const {
    return octave_number;
}



void Note::setletter(char note) {
    assert(check_letter(note) && "Letter must be A-G");
    letter = note;
}

void Note::setoctave_number(int octave_number) {
    this->octave_number = octave_number;
}



std::string Note::toString() const {
    std::ostringstream oss;
    oss << "Note: " << letter
        << ", Octave: " << octave_number
        << ", Duration: " << getduration();
    return oss.str();
}


Note::~Note() {
    std::cout << "destructor" << std::endl;
}