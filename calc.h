#pragma once
#include <iostream>

const int MIN_N = 1;   // за діаграмою: n >= 1

// Перевірка коректності останнього зчитування (символ, дійсне замість цілого тощо)
void checkValidInput(std::istream& in = std::cin);

// Перевірка параметра n (ромб "n >= 1" на діаграмі)
void checkValidParams(int n);

// Перевірка інтервалу [a; b) і кроку h
void checkValidInterval(double a, double b, double h);

// Обчислення y за діаграмою дії
double calculate(int n, double x);
