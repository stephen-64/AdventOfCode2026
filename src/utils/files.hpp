#ifndef __FILES__H
#define __FILES__H
#include <string>
#include <vector>
std::string readFileContents(const char *fileName);
std::vector<std::string> convertFileContentsToVector(std::string fileContents,
                                                     char toSplit);
#endif
