//Raducan Ana Maria S5797859
#include <iostream>
#include <cmath>
#include <cfloat>
using namespace std;

//esercizio 1
/*
Si consideri il numero di matricola del primo componente, in ordine alfabetico, del gruppo; si indichi
con d0 e d1, rispettivamente, l’ultima e la penultima cifra di tale numero di matricola.
Posto a = (d0 + 1) · 10^i,con i = 0, 1, ..., 6, b = (d1 + 1) · 10^20, c = −b,eseguire i seguenti calcoli in
aritmetica di macchina a doppia precisione, cio`e utilizzando variabili di tipo double:
 (a + b) + c
 a + (b + c)
*/

int main() {
	//dichiarazione variabili
    int d0=9; //ultima cifra di 5797859
	int d1=5; //penultima cifra di 5797859
	double a = 0.0;
    double res1 = 0.0;
    double res2 = 0.0;
	
	// Calcolo di b e c 
    double b = (d1 + 1) * pow(10, 20);
    double c = -b;

    for (int i = 0; i <= 6; i++) {
        a = (d0 + 1) * pow(10, i);

        res1 = (a + b) + c;
        res2 =  a + (b + c);

		cout<<"i="<< i<<" (a+b)+c=" << res1<<" a+(b+c)=" <<res2<<" a="<<a<<" b="<<b<<" c="<<c<<" a+b="<<a+b<<" b+c="<<b+c<<'\n';
    }

    return 0;
}