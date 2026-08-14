#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

//The Big-O notation for binarySearch is O(n log n) and it should take around 20 iterations for 1 million objects
int binarySearch(const std::vector<int>& v, int target)
{
    int lo = 0;
    int hi = static_cast<int>(v.size()); 
    if (hi == 0)
    {
        return -1;
    }
    while (lo <= hi) {                           
        int mid = lo + (hi - lo) / 2;    
        if (v.at(mid) == target)
        {
            return mid;
        }
        else if (v.at(mid) > target)
        {
            hi = mid - 1;
        }
        else if (v.at(mid) < target)
        {
            lo = mid + 1;
        }
    }
    return -1;                    
}

void printVec(const std::vector<int>& v)
{
    for (const auto& i : v)
    {
        std::cout << " " << i;
    }
    std::cout << std::endl;
}

void printSearchResult(int target, int searchResult)
{
    std::cout << "find " << target << " -> ";
    if (searchResult != -1)
    {
        std::cout << "index ";
    }
    std::cout << searchResult << std::endl;
}

int main(int argc, char* argv[])
{
    std::vector<int> vectorNum;
    int targetNum = std::stoi(argv[1]);
    for (int i = 2; i < argc; i++)
    {
        vectorNum.push_back(std::stoi(argv[i]));
    }
    std::sort(vectorNum.begin(), vectorNum.end(),[](const int& a, const int& b) { return a < b; });
    std::cout << "sorted asc:"; 
    printVec(vectorNum);
    std::sort(vectorNum.begin(), vectorNum.end(),[](const int& a, const int& b) { return a > b; });
    std::cout << "sorted dsc:"; 
    printVec(vectorNum);
    std::sort(vectorNum.begin(), vectorNum.end(),[](const int& a, const int& b) { return a < b; });
    int searchResult = binarySearch(vectorNum, targetNum);
    printSearchResult(targetNum, searchResult);
}