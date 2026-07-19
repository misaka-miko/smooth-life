#include "logic/SL_manager.hpp"
#include <iostream>

#define PROJECT_NAME "smoothlife"

int main(int argc, char **argv) {
  if (argc != 1) {
    std::cout << argv[0] << " takes no arguments.\n";
    return 1;
  }
  std::cout << "This is project " << PROJECT_NAME << ".\n";

  SLManager::Instance().setInitArgs(10, 10, 7.0, 3.0 * 7.0, 1.0, 0.278, 0.365,
                                    0.267, 0.445, 0.028, 0.147, 0.1);
  auto grid_ptr = SLManager::Instance().initGrid();
  return 0;
}
