#pragma once
#ifndef DATES_H
#define DATES_H
bool VY(int y);
int KolD(int m, int y);
bool prove(int d, int m, int y);
void yesterday(int& d, int& m, int& y);
void Tomorrow(int& d, int& m, int& y);
int dow(int d, int m, int y);
#endif