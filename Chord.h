#pragma once
#include "Note.h"
#include <vector>
#include <memory>
#include <iostream>
#include <cassert>
#include <sstream>
#include "Base.h"

class Chord: public Base{  
protected:
    std::vector<std::unique_ptr<Note>> notes;

public:
    Chord();
    Chord(const std::vector<Note>& notes);
    Chord(const Chord& other);
    Chord& operator=(const Chord& other);
    Chord operator+(const Note& note) const;


    
    void addNote(const Note& note);
    void addNote(char letter, int octave, int duration);
    void clearNotes();




    int getTotalDuration()const;


    std::string toString() const;

    ~Chord();


    
    
};