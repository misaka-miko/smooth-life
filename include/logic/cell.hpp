#pragma once

class Cell {
public:
  explicit Cell(double ri);
  Cell(double ri, double filling);

  // NOTE: it doesn't make sense to allow the copy/move operation of cell,
  // so explicitly forbid them.
  Cell(const Cell &) = delete;
  Cell(Cell &&) = delete;
  Cell &operator=(const Cell &) = delete;
  Cell &operator=(Cell &&) = delete;

  ~Cell() = default;

  void getCellState() const noexcept;

  // NOTE: the getters for cell
  double get_ri() const noexcept;
  double get_ra() const noexcept;
  double get_filling() const noexcept;

private:
  double m_radius_inner;
  double m_radius_outer;
  double m_filling;
};
