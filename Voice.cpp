#include "Voice.h"

Voice::Voice() : name("Don't know") {
}

Voice::Voice(const std::string& voiceName) : name(voiceName) {
}

Voice::~Voice() {
    elements.clear();
}
void Voice::addNote(const Note& note) {
    elements.push_back(std::make_unique<Note>(note));
}

void Voice::addChord(const Chord& chord) {
    elements.push_back(std::make_unique<Chord>(chord));
}
void Voice::clear() {
    elements.clear();
}

std::string Voice::getName() const {
    return name;
}

void Voice::setName(const std::string& name) {
    this->name = name;
}


std::string Voice::toString() const {
    std::ostringstream oss;
    oss << "Voice: " << name<< "[";
    for (size_t i = 0; i < elements.size(); ++i) {
        oss << "  " << (i + 1) << ". " << elements[i]->toString() << "\n";
    }
    oss << " ]";
    return oss.str();

}