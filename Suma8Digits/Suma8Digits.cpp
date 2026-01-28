#include <iostream>
using namespace std;

const int numero = 8;

int sumatoria(int num)
{
	int arreglo_numeros[numero];
	int total = 0;
	//total 2 = 0;
	for (int i = 0; i < num; i++)
	{
		cout << "Por favor, introduzca un numero: \n" << endl;
		cin >> arreglo_numeros[i];
		total += arreglo_numeros[i];
		//total2 = total2 + arreglo_numeros[i]
	}
	return total;
}
int main()
{
	int resultado = 0;
	resultado = sumatoria(numero);
	cout << "El total de sumatoria de numeros es: " << resultado << endl;
	system("pause");
	return 0;
}