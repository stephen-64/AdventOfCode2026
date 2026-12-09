#define __PRINT_DEBUG__ 1
#include "files.hpp"
#include <cstdio>

std::string seedString = "roygbv";
char startingChar = 'r';

std::pair<char, int> maxDistance(char startChar, std::string &nextChars);

int parseStringDistance(std::string stringToParse, char startChar,
                        char toFindChar);

int parseStringDistance(char startChar, char toFindChar);

int main(int argc, char **argv) {
  if (argc > 0) {
    std::printf("%s\n", argv[1]);
    std::string file = readFileContents(argv[1]);
    std::vector<std::string> splitFile =
        convertFileContentsToVector(file, '\n');
    // Part 1
    for (std::string line : splitFile) {
#if __PRINT_DEBUG__
      std::printf(line.c_str());
      std::printf("\n");
#endif
      int runningDistance = 0;
      auto lineIt = line.begin();
      char startChar = startingChar;
      while (lineIt != line.end()) {
        char endChar = *lineIt;
        int currentDistance =
            parseStringDistance(seedString, startChar, endChar);
#if __PRINT_DEBUG__
        std::printf("Quick Check: Start: %c, End: %c, Distance: %i\n",
                    startChar, endChar, currentDistance);
#endif
        runningDistance += currentDistance;
        startChar = endChar;
        ++lineIt;
      }
      std::printf("Runing Distance was: %d\n", runningDistance);
    }
    // Part 2
    std::printf("Part 2: \n");
    for (std::string line : splitFile) {
#if __PRINT_DEBUG__
      std::printf(line.c_str());
      std::printf("\n");
#endif
      std::string results = "";
      int distance = 0;
      std::string workingString = line.data();
      char currentBest = startingChar;
      while (!workingString.empty()) {
        std::pair<char, int> nextBest = maxDistance(currentBest, workingString);
        currentBest = nextBest.first;
        results += currentBest;
        distance += nextBest.second;
        // std::printf("%i, %i\n", nextBest.first, nextBest.second);
      }
      std::printf(results.c_str());
      std::printf("\n");
      std::printf("Distance: %i\n", distance);
    }
    return 0;
  }
  return -1;
}

std::pair<char, int> maxDistance(char startChar, std::string &nextChars) {
  int maxDistance = -1;
  int maxDistancePostion = 0;
  for (int charPos = 0; charPos < nextChars.length(); ++charPos) {
    int distance = parseStringDistance(startChar, nextChars[charPos]);
    if (distance > maxDistance) {
      maxDistancePostion = charPos;
      maxDistance = distance;
    }
  }
  char nextChar = nextChars[maxDistancePostion];
  // std::printf("%c\n", nextChar);
  nextChars.erase(maxDistancePostion, 1);
  return {nextChar, maxDistance};
}

int parseStringDistance(char startChar, char toFindChar) {
  return parseStringDistance(seedString, startChar, toFindChar);
}

int parseStringDistance(std::string stringToParse, char startChar,
                        char toFindChar) {
  int distance = 0;
  auto stringIter = stringToParse.begin();
  std::string::iterator startStringIter;
  bool foundStart = false;
  bool sameStart = startChar == toFindChar;
  while (stringIter != stringToParse.end()) {
    if (!foundStart && *stringIter == startChar) {
      foundStart = true;
      startStringIter = stringIter;
    }
    if (foundStart) {
      if (!sameStart && *stringIter == toFindChar) {
        return distance;
      }
      distance++;
    }
    stringIter++;
  }
  stringIter = stringToParse.begin();
  if (foundStart) {
    while (stringIter != startStringIter) {
      if (*stringIter == toFindChar) {
        return distance;
      }
      distance++;
      stringIter++;
    }
  }
  return distance;
}
