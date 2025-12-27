#include "Chord.h"


Chord::Chord() { }


Chord::Chord(const std::vector<Note>& notesList) {
    for (const auto& note : notesList) {
        addNote(note);
    }
}

Chord::Chord(const Chord& other) {
    for (const auto& notePtr : other.notes) {
        notes.push_back(std::make_unique<Note>(*notePtr));
    }
}

Chord& Chord::operator=(const Chord& other) {
    if (this != &other) {
        notes.clear();
        for (const auto& notePtr : other.notes) {
            notes.push_back(std::make_unique<Note>(*notePtr));
        }
    }
    return *this;
}
Chord Chord::operator+(const Note& note) const {
    Chord result(*this);
    result.addNote(note);
    return result;
}





Chord::~Chord() {
    notes.clear();
}

void Chord::addNote(const Note& note) {
    notes.push_back(std::make_unique<Note>(note));
}

void Chord::addNote(char letter, int octave, int duration) {
    notes.push_back(std::make_unique<Note>(letter, octave, duration));
}

void Chord::clearNotes() {
    notes.clear();
}

int Chord::getTotalDuration() const {
    int duration = 0;
    for (const auto& notePtr : notes) {
        duration += static_cast<int>(notePtr->getduration());
    }
    return duration;
}


std::string Chord::toString() const {
    std::ostringstream oss;

    oss << "Chord: [";
    for (size_t i = 0; i < notes.size(); ++i) {
        if (notes[i]) {
            oss << notes[i]->toString();
            oss << ", ";
        }
    }
    oss << " ]";

   
    return oss.str();
}