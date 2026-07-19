#include "logic/SL_manager.hpp"
#include <algorithm>
#include <memory>
#include <random>
#include <vector>

void SLManager::setInitArgs(unsigned width, unsigned height, double ri,
                            double ra, double b, double b1, double b2,
                            double d1, double d2, double alpha_n,
                            double alpha_m, double dt) {
  Instance().sl_info =
      SLInfo{width, height, ri, ra, b, b1, b2, d1, d2, alpha_n, alpha_m, dt};
}

SLManager::grid_pointer SLManager::initGrid() const {
  std::random_device r;
  thread_local std::mt19937 prng(std::random_device{}());
  std::uniform_real_distribution<double> dist(0.0, 1.0);
  unsigned size = Instance().sl_info.m_height * Instance().sl_info.m_width;

  auto grid_ptr = std::make_shared<std::vector<double>>(size);
  std::generate(grid_ptr->begin(), grid_ptr->end(),
                [&dist]() { return dist(prng); });
  return grid_ptr;
}

SLManager::SLManager() : sl_info{} {}
