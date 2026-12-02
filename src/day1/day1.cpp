#include "files.hpp"
#include <cstdio>
#include <unordered_map>

std::unordered_map<int, int> id_count_map;

void fillCountMap(std::unordered_map<int, int> mapToFill,
                  std::string contentsToAdd);

int main(int argc, char **argv) {
  if (argc > 1) {
    std::string file = readFileContents(argv[1]);
    std::printf(file.c_str());
    std::vector<std::string> splitFile =
        convertFileContentsToVector(file, '\n');
    for (std::string fileLine : splitFile) {
      int number = std::stoi(fileLine);
      if (id_count_map.count(number) < 0) {
        id_count_map[number] = 0;
      }
      id_count_map[number]++;
    }
    return 0;
  }
  return -1;
}
