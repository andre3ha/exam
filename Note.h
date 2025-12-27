#pragma once
#include "Base.h"
#include <iostream>

class Note : public Base {
protected:
    char letter;
    int octave_number;
    bool check_letter(char note);

public:
    Note(char Letter, int Octave_number, int Duration);

    // Конструктор копирования
    Note(const Note& other);

    // Оператор присваивания
    Note& operator=(const Note& other);

    // Геттеры
    char getletter() const;
    int getoctave_number() const;

    // Сеттеры
    void setletter(char letter);
    void setoctave_number(int octave_number);

    // Реализация чисто виртуальной функции
    std::string toString() const override;

    // Деструктор
    ~Note();
};