#pragma once
#include <iostream>
#include <string>

class Base {
protected:
    int duration;

public:
    Base(int d = 0);
    Base(const Base& other); 

    Base& operator=(const Base& other);    
    

    virtual std::string toString() const = 0;

    int getduration() const;
    void setduration(int d);

    virtual ~Base() = default;
};