#include "files.hpp"
#include <cstdio>
#include <functional>
#include <map>

std::multimap<int, int, std::greater<>> idCountMap;

int main(int argc, char **argv) {
  if (argc > 0) {
    std::printf("%s\n", argv[1]);
    std::string file = readFileContents(argv[1]);
    // std::printf(file.c_str());
    std::vector<std::string> splitFile =
        convertFileContentsToVector(file, '\n');
    for (std::string fileLine : splitFile) {
      int number = std::stoi(fileLine);
      bool needsInsertion = true;
      for (auto mapIt = idCountMap.begin(); mapIt != idCountMap.end();
           ++mapIt) {
        if (mapIt->second == number) {
          int currentValue = mapIt->first;
          currentValue++;
          idCountMap.insert({currentValue, mapIt->second});
          idCountMap.erase(mapIt);
          needsInsertion = false;
          break;
        }
      }
      if (needsInsertion) {
        idCountMap.insert({1, number});
      }
    }
    // for (auto mapIt = idCountMap.begin(); mapIt != idCountMap.end(); mapIt++)
    // {
    //   std::printf("Number: %d, Count %d\n", mapIt->second, mapIt->first);
    // }
    if (idCountMap.size() >= 3) {
      auto mapIt = idCountMap.begin();
      int firstId = mapIt->second;
      ++mapIt;
      int secondId = mapIt->second;
      ++mapIt;
      int thirdId = mapIt->second;
      int multi = firstId * secondId * thirdId;
      std::printf(
          "The top three Id's are: %d, %d, %d, when multiplied gives: %d\n",
          firstId, secondId, thirdId, multi);
      mapIt = --idCountMap.end();
      firstId = mapIt->second;
      --mapIt;
      secondId = mapIt->second;
      --mapIt;
      thirdId = mapIt->second;
      multi = firstId * secondId * thirdId;
      std::printf(
          "The bottom three Id's are: %d, %d, %d, when multiplied gives: %d\n",
          firstId, secondId, thirdId, multi);
    }
    return 0;
  }
  return -1;
}
