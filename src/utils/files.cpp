#include "files.hpp"
#include <algorithm>
#include <cctype>
#include <fstream>
#include <sstream>

std::string readFileContents(const char *fileName) {
  std::ifstream fileStream;
  std::string line;
  std::string fileContents = "";
  fileStream.open(fileName);
  if (fileStream.is_open()) {
    while (std::getline(fileStream, line)) {
      fileContents.append(line);
      fileContents.append("\r\n");
    }
  }
  fileStream.close();
  return fileContents;
}

bool onlyAlphaNumbericPredicate(char c) { return !std::isalnum(c); }

std::vector<std::string> convertFileContentsToVector(std::string fileContents,
                                                     char toSplit) {
  std::vector<std::string> returnVector = std::vector<std::string>();
  std::stringstream stringStream = std::stringstream(fileContents);

  std::string resultsHolder;

  while (std::getline(stringStream, resultsHolder, toSplit)) {
    auto filteredResultsIter = std::remove_if(
        resultsHolder.begin(), resultsHolder.end(), onlyAlphaNumbericPredicate);
    resultsHolder.erase(filteredResultsIter, resultsHolder.end());
    returnVector.push_back(resultsHolder);
  }

  return returnVector;
}
