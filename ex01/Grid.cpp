#include "Grid.hpp"

Grid::Grid(std::vector<std::string> mapVec)
{
    m_mapvec = mapVec;
    for (auto const& i : m_mapvec)
    {
        std::cout << i << std::endl;
    }
}

Grid Grid::load(const std::string& path)
{
    std::vector<std::string> mapVec;
    std::ifstream mapFile(path);
    std::string tempString;
    if (mapFile.is_open()) 
    {
        while (getline(mapFile, tempString)) 
        {
            mapVec.push_back(tempString);
        }
    }
    mapFile.close();
    Grid newGrid(mapVec);
    return newGrid;
}

bool Grid::inBounds(Cell c) const
{
    if (c.x >= 0 && c.x <= 4)
    {
        if (c.y >= 0 && c.y <= 4)
        {
            return true;
        }
    }
    return false;
}
    
bool Grid::isOpen(Cell c) const
{
    char toCheckTile = this->at(c);
    if (toCheckTile == '#')
    {
        return false;
    }
    return true;
}             

std::vector<Cell> Grid::neighbours(Cell c) const
{
    std::vector<Cell> out;
    const int dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1};   
    for (int i = 0; i < 4; ++i) 
    {                           
        Cell n{c.x + dx[i], c.y + dy[i]};
        if (this->inBounds(n) && this->isOpen(n)) 
        {
            out.push_back(n);
        }
    }
    return out;
}

Cell Grid::start() const
{
    Cell toReturn = {0, 0};
    for (auto i = 0; i < static_cast<int>(m_mapvec.size()); i++)
    {
       std::string toCheckRow = m_mapvec.at(i);
       for (auto const& j :toCheckRow)
       {
            if (j == 'S')
            {
                int xPos = toCheckRow.find(j);
                toReturn.x = xPos;
                toReturn.y = i;
            }
       }
    }
    return toReturn;
}

Cell Grid::goal() const
{
    Cell toReturn = {0, 0};
    for (auto i = 0; i < static_cast<int>(m_mapvec.size()); i++)
    {
       std::string toCheckRow = m_mapvec.at(i);
       for (auto const& j :toCheckRow)
       {
            if (j == 'G')
            {
                int xPos = toCheckRow.find(j);
                toReturn.x = xPos;
                toReturn.y = i;
            }
       }
    }
    return toReturn;
}

char Grid::at(Cell c) const
{
    const std::string checkY = m_mapvec.at(c.y);
    char checkX = checkY.at(c.x);
    return checkX;
}
