# Simulador de defensa costera

Simulación educativa de vigilancia costera y tiempos de respuesta de puestos de observación. Proyecto de práctica de Carlos Destrades (nonenine6534), datos ficticios, sin instrucciones de armas.

## Problema que resuelve
Estar cerca no basta si el desplazamiento es lento. El simulador calcula el **tiempo de respuesta** (distancia / velocidad) de cada puesto, lo clasifica y señala el más rápido, que es el dato útil para repartir cobertura.

## Cómo ejecutarlo
```bash
g++ -std=c++17 -o app main.cpp && ./app
./app --test
```

## Ejemplo
```text
Puesto Norte: 12 km a 48 km/h -> 15 min (rápida)
Respuesta más rápida: Puesto Norte
```

## Mejora del 2026-12-27
- Modelo de puesto con distancia y velocidad en vez de valores genéricos.
- Tiempo de respuesta, clasificación rápida/aceptable/lenta y puesto más rápido.
- Modo `--test` con 4 comprobaciones (`assert`), incluido velocidad inválida.
