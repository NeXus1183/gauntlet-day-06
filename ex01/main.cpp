#include "Grid.hpp"

int main(int argc, char* argv[])
{
    Grid newGrid = Grid::load(argv[1]);
    Cell startCell = newGrid.start();
    std::cout << "Start S = (" << startCell.x << "," << startCell.y << ")" << std::endl;
    Cell goalCell = newGrid.goal();
    std::cout << "Goal G = (" << goalCell.x << "," << goalCell.y << ")" << std::endl;
    for (int i = 2; i < argc; i += 2)
    {
        Cell tempCheck = {std::stoi((argv[i])) , std::stoi((argv[i + 1]))};
        std::vector<Cell> toDispalyNeighbours = newGrid.neighbours(tempCheck);
        std::cout << "neighbours(" << tempCheck.x << "," << tempCheck.y << "): ";
        for (int j = 0; j < static_cast<int>(toDispalyNeighbours.size()); j++)
        {
            std::cout << "(" << toDispalyNeighbours.at(j).x << "," << toDispalyNeighbours.at(j).y << ") ";
            if (j == static_cast<int>(toDispalyNeighbours.size()) - 1)
            {
                std::cout << std::endl;
            } 
        }
    }
}