# Sistema Escolar - Actividad 03: Menús

Tercera actividad del curso de POO en C++. Se convierte el programa anterior en
un menú controlado con estructuras condicionales (`if` / `else` / `switch`).

## 🎯 Temas

- `if`, `else`, `else if`.
- `switch` y `break`.
- Expresiones booleanas y operadores de comparación.

## 📋 Ejercicio

Convertir el programa anterior en un menú:

```text
===== MENU =====

1 Registrar alumno

2 Mostrar alumno

3 Calcular promedio

4 Salir
```

## 🗂️ Estructura

```text
actividad-03/
├── src/
│   └── main.cpp
├── Makefile
├── README.md
└── .gitignore
```

## 🚀 Compilar y ejecutar

```bash
make
./programa
```

## 🖥️ Ejemplo de ejecución

```text
===== MENU =====
1 Registrar alumno
2 Mostrar alumno
3 Calcular promedio
4 Salir
Selecciona una opcion: 1
Nombre: Ana
Edad: 20
Carrera: Sistemas
Alumno registrado correctamente.
```

## 🧠 Notas de implementación

- Las variables del alumno se declaran **antes** del `switch` para que sus
  valores persistan entre las opciones (registrar, mostrar, calcular).
- La opción se resuelve con un `switch`, que es lo más adecuado para opciones
  numéricas fijas.
- `default` maneja entradas inválidas.
- Se usa `cin.ignore()` después de `cin >>` para limpiar el salto de línea antes
  de `getline`.

## 👤 Autor

Karla Almaral — karlaracely.almaral@icloud.com

## 📄 Licencia

Uso académico.
