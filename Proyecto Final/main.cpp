#include<iostream>
#include<fstream>
#include "carro.h"


int main(int argc, char *argv[]){
	char vec[]={"abc123"};
	inicializarTot();
	fstream archivo;
	int opc=0, hp;
	char nom[30];
	char marca[30];
	float precio;
	
	if(!strcmp(argv[1],vec)){
		
		do{
			cout<<"-----------------------------------\n";
			cout<<"             MENU\n";
			cout<<"-----------------------------------\n";
			cout<<"1.Agregar\n";
			cout<<"2.Mostrar registros\n";
			cout<<"3.Mostrar reporte\n";
			cout<<"4.Mostrar libre\n";
			cout<<"5.Borrar todo\n";
			cout<<"6.Salir\n";
			cout<<"Ingresa tu opción: ";
			cin>>opc;
			switch(opc){
				case 1:
					{
						cout<<"Ingresa la marca: ";
						cin>>marca;
						cout<<"Ingresa el nombre: ";
						cin>>nom;
						cout<<"Ingresa el precio: ";
						cin>>precio;
						cout << "Ingresa los caballos de fuerza (HP): ";
						cin >> hp;
						carro car(nom, precio, marca, hp);
						car.agregar();
						break;
					}
				case 2:
					{
						carro::mostrarReg();
						break;
					}
				case 3:
					{
						carro::mostrarRepo();
						break;
					}
				case 4:
					{
						carro::mostrarHP();
						break;
					}
				case 5:
					{
						carro::borrar();
						break;
					}
				case 6:
					cout<<"Vuelve pronto!\n";
					break;
			}
			
		}while(opc!=6);
		
	}else{
		cout<<"Contraseña Erronea\n";
	}
	
	
}

