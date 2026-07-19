#include "logic/cell.hpp"
#include <iostream>

Cell::Cell(double ri)
    : m_radius_inner(ri), m_radius_outer(3.0 * ri), m_filling(0) {}

Cell::Cell(double ri, double filling)
    : m_radius_inner(ri), m_radius_outer(3.0 * ri), m_filling(filling) {}

void Cell::getCellState() const noexcept {
  std::cout << "[DEBUG]: ri=" << m_radius_inner << ", ra=" << m_radius_outer
            << ", filling=" << m_filling << std::endl;
}

double Cell::get_ri() const noexcept { return m_radius_inner; };
double Cell::get_ra() const noexcept { return m_radius_outer; };
double Cell::get_filling() const noexcept { return m_filling; };
