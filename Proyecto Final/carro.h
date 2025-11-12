#include <cstring>
#include <sstream>
#include <iostream>
#include<fstream>
using namespace std;
int tot=0;

void inicializarTot() {
    ifstream archivo("lote.txt");
    if (!archivo) {
        tot = 0;
        return;
    }
    string linea;
    while (getline(archivo, linea)) {
        if (!linea.empty())
            tot++;
    }
    archivo.close();
}

class carro{
	fstream archivo;
	private:
		char marca[30];
		char nombre[30];
		float precio;
		int hp;
		
	public:
		carro(){
			strcpy(marca, "Unknown");
			strcpy(nombre, "Unknown");
			precio=0;
			hp=0;
		}
		carro(char nom[], float precio, char marca[], int caballos){
			strcpy(nombre, nom);
			strcpy(this->marca, marca);
			this->precio=precio;
			hp=caballos;
		} 
		
		static void mostrarReg() {
		    ifstream archivo("lote.txt");
		    if(!archivo) {
		        cout << "No hay registros.\n";
		        return;
		    }
		    string marca, nombre;
		    float precio;
		    while (archivo >> marca >> nombre >> precio) {
		        cout << marca << " " << nombre << " $" << precio << endl;
		    }
		    archivo.close();
		}
		
		static void mostrarRepo() {
		    ifstream archivo("reporte.txt");
		    if(!archivo) {
		        cout << "No hay reporte.\n";
		        return;
		    }
		    string linea;
		    while(getline(archivo, linea)) {
		        cout << linea << endl;
		    }
		    archivo.close();
		}
		
		void agregar(){
			tot++;
			archivo.open("lote.txt",ios::out|ios::app);
			archivo<<marca<<" "<<nombre<<" "<<precio<<"\n";
			cout<<"Registro agregado exitosamente!\n";
			archivo.close();
			
			archivo.open("reporte.txt",ios::out|ios::app);
			if(tot==1){
				archivo<<"===============REPORTE===============\n";
			}
			archivo<<"-----------carro "<<tot<<"---------------\n";
			archivo<<"Marca: "<<marca<<" | Nombre: "<<nombre<<" | Precio: "<<precio<<endl<<endl;
			archivo.close();
			
			archivo.open("HP.txt",ios::out|ios::app);
			if(tot==1){
				archivo<<"===============CABALLOS DE FUERZA===============\n";
			}
			archivo<<"-----------carro "<<tot<<"---------------\n";
			archivo<<"Nombre: "<<nombre<<" | Caballos de fuerza: "<<hp<<endl<<endl;
			archivo.close();
		}
		
		static void borrar(){
			ofstream("lote.txt", ios::trunc).close();
	        ofstream("reporte.txt", ios::trunc).close();
	        tot = 0;
	        cout << "Todos los registros fueron borrados.\n";
		}
		
		
		static void mostrarHP(){
			ifstream archivo("HP.txt");
		    if(!archivo) {
		        cout << "No hay reporte.\n";
		        return;
		    }
		    string linea;
		    while(getline(archivo, linea)) {
		        cout << linea << endl;
		    }
		    archivo.close();
		}
};



