# Programa: Biblioteca escolar

## 1. Datos del estudiante

- **Nombre completo:** Jordany Florentino Franco
- **Matrícula:** 2025-2608

## 2. Descripción breve del programa

Este programa en C++ permite registrar y mostrar información de los libros de una biblioteca escolar. De cada libro se almacena el título, el autor y su disponibilidad. También permite realizar el préstamo de un libro, cambiando automáticamente su estado de disponible a no disponible. Finalmente, muestra la información actualizada del libro en pantalla.

## 3. Datos de entrada

- **Título del libro:** Cadena de caracteres que representa el nombre del libro.
- **Autor:** Cadena de caracteres que identifica al autor del libro.

## 4. Datos que procesa

- Crea tres objetos de la clase `libro`, cada uno con su respectivo título y autor.
- Inicializa la disponibilidad de cada libro en `true`.
- Muestra la información de los tres libros registrados.
- Comprueba si el libro está disponible antes de realizar un préstamo.
- Si el libro está disponible, cambia su estado a `false` y muestra un mensaje indicando que ha sido prestado.
- Si el libro no está disponible, muestra un mensaje informando que no se puede prestar.
- Muestra nuevamente la información del libro después de realizar el préstamo.

## 5. Datos de salida

- **Título:** Muestra el nombre de cada libro.
- **Autor:** Muestra el nombre de su autor.
- **Estado del libro:** Indica si está disponible o no disponible.
- **Mensaje de préstamo:** Informa si el préstamo se realizó correctamente o si el libro no está disponible.

## Capturas del programa en ejecución

### Prueba 1: Información de los libros registrados

![prueba1](https://github.com/JFlorentinoF/Caso-practico---Biblioteca-escolar/blob/f851b8b72c4be4b3fcb23c6d0fbf38550bbe0ee3/Screenshot%202026-11-28%20201949.png)
### Prueba 2: Préstamo de un libro y actualización de su estado

![prueba2](https://github.com/JFlorentinoF/Caso-practico---Biblioteca-escolar/blob/f851b8b72c4be4b3fcb23c6d0fbf38550bbe0ee3/Screenshot%202026-11-28%20201501.png)

## 6. Estructuras utilizadas y su función

- **Clase `libro`:** Permite organizar la información y las operaciones relacionadas con cada libro. Contiene los atributos privados `titulo`, `autor` y `disponible`.

- **Constructor `libro()`:** Se utiliza para inicializar el título y el autor de cada libro. También establece inicialmente su disponibilidad en `true`.

- **Método `prestar()`:** Se utiliza para realizar el préstamo de un libro. Comprueba si está disponible y, si lo está, cambia su estado a `false`. Si no está disponible, muestra un mensaje indicando que no se puede prestar.

- **Método `mostrarinfo()`:** Se utiliza para mostrar el título, el autor y el estado de disponibilidad del libro. Es un método de tipo `void` porque su propósito es mostrar la información en pantalla y no retornar ningún valor.

- **Estructura condicional `if-else`:** Permite comprobar si el libro está disponible para realizar el préstamo. Si su estado es `true`, cambia a `false`; de lo contrario, muestra que no está disponible.

- **Estructura secuencial:** Permite ejecutar las instrucciones en orden: crear los objetos, mostrar la información de los libros, realizar el préstamo y mostrar nuevamente la información actualizada.
