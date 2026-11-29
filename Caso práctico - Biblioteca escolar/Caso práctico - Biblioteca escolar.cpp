
#include <iostream>
#include <string>
using namespace std;

class libro {
private:
    string titulo, autor;
    bool disponible;
public:
    libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;
    }

    void prestar() {
        if (disponible == true) {
            disponible = false;

            cout << "El libro ha sido prestado." << endl;
        }

        else {
            cout << "El libro no esta disponible." << endl;
        }
    }

    void mostrarinfo(){
        cout << "\nEl titulo del libro es: " << titulo << endl;
        cout << "El autor del libro es: " << autor << endl;

        if (disponible == true) {
            cout << "Estado del libro: Disponible." << endl;
        }
        else {
            cout << "Estado del libro: No disponibble." << endl;
        }
    }
};

int main()
{

    cout << "\t--- BIBLIOTECA ESTUDIANTIL ---\n";
    
    libro libro1("Juego de tronos", "George R.R. Martin");
    libro libro2("Choque de reyes", "George R.R. Martin");
    libro libro3("Tormenta de espadas", "George R.R. Martin");

    libro1.mostrarinfo();
    libro2.mostrarinfo();
    libro3.mostrarinfo();

// Este bloque presta el libro y luego muestra su estado actualizado
 cout << "\n\t--- Probando prestamo ---\n";
 libro1.prestar();
 libro1.mostrarinfo();  
  
   

}
