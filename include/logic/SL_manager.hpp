#pragma once
#include <memory>
#include <vector>

struct SLInfo {
  unsigned m_width;
  unsigned m_height;
  double m_ri;
  double m_ra;
  double m_b;
  double m_b1;
  double m_b2;
  double m_d1;
  double m_d2;
  double m_alpha_n;
  double m_alpha_m;
  double m_dt;
};

class SLManager {
public:
  ~SLManager() {};
  SLManager(const SLManager &) = delete;
  SLManager(SLManager &&) = delete;
  SLManager &operator=(const SLManager &) = delete;
  SLManager &operator=(SLManager &&) = delete;

  static SLManager &Instance() {
    static SLManager instance;
    return instance;
  }

  void setInitArgs(unsigned width, unsigned height, double ri, double ra,
                   double b, double b1, double b2, double d1, double d2,
                   double alpha_n, double alpha_m, double dt);
  using grid_pointer = std::shared_ptr<std::vector<double>>;

  grid_pointer initGrid() const;

private:
  SLManager();
  SLInfo sl_info;
};
