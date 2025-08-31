#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "My-C-Project/My-C-Project.hpp"

namespace py = pybind11;

namespace MyCProject {

PYBIND11_MODULE(_MyCProject, m)
{
  m.doc() = "Python Bindings for My C++ Project";
  m.def("add_one", &add_one, "Increments an integer value");
}

} // namespace MyCProject
