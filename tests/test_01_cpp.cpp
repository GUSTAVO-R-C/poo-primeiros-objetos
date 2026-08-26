#include <cassert>
#include <iostream>
#include <string>

#include "sensor_nivel.hpp"

int main() {
    const SensorNivel sensor{"LT-101", 42.5};
    const std::string resumo = sensor.resumo();

    assert(sensor.tag == "LT-101");
    assert(sensor.valor == 42.5);
    assert(
        resumo == "LT-101: 42.5" ||
        resumo == "LT-101: 42.5 %"
    );

    std::cout << "OK etapa 01 C++: objeto e resumo compatível confirmados\n";
    return 0;
}
