#include <pybind11/pybind11.h>

namespace py = pybind11;

static int add(int a, int b) {
    return a + b;
}

PYBIND11_MODULE(vectorforge_core, m) {
    m.doc() = "VectorForge C++ core bindings";
    m.def("add", &add, "Smoke-test function that adds two integers");
}
