// Simulador educativo de vigilancia costera: cobertura y tiempos de respuesta.
// Datos ficticios; no contiene instrucciones de armas.
#include <cassert>
#include <cmath>
#include <iostream>
#include <string>
#include <vector>
struct Puesto { std::string nombre; double distanciaKm; double velocidadKmh; };
double tiempoRespuestaMin(const Puesto& p) {
    if (p.velocidadKmh <= 0) return -1; // dato inválido
    return p.distanciaKm / p.velocidadKmh * 60.0;
}
std::string clasificar(double minutos) {
    if (minutos < 0) return "sin dato";
    if (minutos <= 15) return "rápida";
    if (minutos <= 30) return "aceptable";
    return "lenta";
}
const Puesto* masRapido(const std::vector<Puesto>& v) {
    const Puesto* mejor = nullptr;
    for (const auto& p : v) {
        double t = tiempoRespuestaMin(p);
        if (t >= 0 && (!mejor || t < tiempoRespuestaMin(*mejor))) mejor = &p;
    }
    return mejor;
}
int main(int argc, char** argv) {
    std::vector<Puesto> puestos{{"Puesto Norte", 12, 48}, {"Puesto Centro", 20, 40}, {"Puesto Sur", 9, 30}};
    if (argc > 1 && std::string(argv[1]) == "--test") {
        assert(std::fabs(tiempoRespuestaMin(puestos[0]) - 15.0) < 1e-9);
        assert(clasificar(15) == "rápida" && clasificar(31) == "lenta");
        assert(masRapido(puestos)->nombre == "Puesto Norte");
        assert(tiempoRespuestaMin({"X", 10, 0}) == -1);
        std::cout << "OK 4 comprobaciones\n"; return 0;
    }
    for (const auto& p : puestos) {
        double t = tiempoRespuestaMin(p);
        std::cout << p.nombre << ": " << p.distanciaKm << " km a " << p.velocidadKmh
                  << " km/h -> " << t << " min (" << clasificar(t) << ")\n";
    }
    if (auto* m = masRapido(puestos)) std::cout << "Respuesta más rápida: " << m->nombre << "\n";
    return 0;
}
