#pragma once
#include <vector>
#include <fstream>
#include <string>
#include <iostream>

struct Cell 
{ 
    int x;
    int y; 
};

class Grid {
public:
    static Grid load(const std::string& path);
    bool inBounds(Cell c) const;
    bool isOpen(Cell c) const;                   // in bounds and not '#'
    std::vector<Cell> neighbours(Cell c) const;  // walkable 4-neighbours
    Cell start() const;   // the 'S'
    Cell goal() const;   // the 'G'
    Grid(std::vector<std::string> mapVec);
    ~Grid(){}
private:
    char at(Cell c) const;
    std::vector<std::string> m_mapvec;
};