// TareaCampoSemana1.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

/*
* Programa de seleccion multiple que permite seleccionar opciones para los casos 1 y 2.
* Opcion 1: Calcular el promedio de tres notas e indicar si aprobo o no.
* Opcion 2: Contador de pares o impares entre 10 números ingresados por el usuario.
* Opcion 0: Salir del programa.
*/
int main()
{

	std::cout << "Selecciona una opcion:\n";

	do
	{
		std::cout << "1. Calcular promedio de tres notas.\n";
		std::cout << "2. Contador de pares e impares entre 10 numeros.\n";
		std::cout << "0. Salir del programa.\n";
		
		int opcion;
		std::cin >> opcion;
		if (opcion == 1) { // Calcular promedio de tres notas
			int nota1;
			int nota2;
			int nota3;

			std::cout << "Ingrese la primera nota: ";
			std::cin >> nota1;
			std::cout << "Ingrese la segunda nota: ";
			std::cin >> nota2;
			std::cout << "Ingrese la tercera nota: ";
			std::cin >> nota3;

			float promedio = (nota1 + nota2 + nota3) / 3.0f;
			// redondear hacia arriba apartir de .5
			promedio = std::round(promedio);
			std::cout << "El promedio es: " << promedio << std::endl;
			if (promedio >= 12) {
				std::cout << "El estudiante aprobo." << std::endl;
			}
			else {
				std::cout << "El estudiante no aprobo." << std::endl;
			}
		}
		else if (opcion == 2) { // Contador de pares e impares
			int contadorPares = 0;
			int contadorImpares = 0;
			for (int i = 0; i < 10; i++) {
				int numero;
				std::cout << "Ingrese el numero " << (i + 1) << ": ";
				std::cin >> numero;
				if (numero % 2 == 0) {
					contadorPares++;
				}
				else {
					contadorImpares++;
				}
			}
			std::cout << "Cantidad de numeros pares: " << contadorPares << std::endl;
			std::cout << "Cantidad de numeros impares: " << contadorImpares << std::endl;
		}
		else if (opcion == 0)
		{
			break;
		}
		else {
			std::cout << "Opcion invalida. Intente de nuevo.\n";
		}

	} while (true);

	std::cout << "Programa finalizado.\n";
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
