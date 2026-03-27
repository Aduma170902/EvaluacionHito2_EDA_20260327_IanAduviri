# Sistema de Gestión de Turnos de Estudiantes

## Descripción
Este sistema en consola permite registrar, atender, visualizar y buscar estudiantes en una cola de atención.

## Estructura utilizada
Se utilizó una *lista enlazada simple* para implementar una cola (FIFO).

### Justificación
- Permite inserción eficiente al final (O(1))
- Eliminación eficiente al inicio (O(1))
- No requiere tamaño fijo como los arreglos

## Complejidad
- Inserción: O(1)
- Eliminación: O(1)
- Búsqueda: O(n)

## Funcionalidades
1. Registrar estudiante
2. Atender estudiante
3. Mostrar lista de espera
4. Buscar estudiante por nombre

## Compilación y ejecución

```bash
g++ main.cpp -o programa
./programa