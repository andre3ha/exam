#include "Base.h"

Base::Base(int d) : duration(d) {}

Base::Base(const Base& other) : duration(other.duration) {}

Base& Base::operator=(const Base& other) {
    if (this != &other) {
        duration = other.duration;
    }
    return *this;
}

int Base::getduration() const {
    return duration;
}

void Base::setduration(int d) {
    duration = d;
}