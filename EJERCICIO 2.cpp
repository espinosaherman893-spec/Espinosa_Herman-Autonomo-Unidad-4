/*Escribe un programa en C++ que reciba un número entero positivo n y 
muestre el número primo más grande que sea menor que n, usando 
funciones recursivas.*/


#include <iostream>
using namespace std;

bool isPrime(int num, int divisor) {
    
    if (divisor == num) {
        return true;
    }
  
    if (num % divisor == 0) {
        return false;
    }
   
    return isPrime(num, divisor + 1);
}

// Función para empezar a chequear si es primo 
bool checkPrime(int num) {
    if (num <= 1) return false; 
    return isPrime(num, 2);    
}

// Función recursiva para encontrar el primo más grande menor que n
int findPrime(int candidate) {
  
    if (candidate < 2) {
        return -1;
    }
  
    if (checkPrime(candidate)) {
        return candidate;
    }
    // Si no, pruebo con candidate - 1
    return findPrime(candidate - 1);
}

int findLargestPrimeLessThanN(int n) {
    if (n <= 2) {
        return -1;  
    }
    return findPrime(n - 1);
}

int main() {
    int n;
    cout << "Ingresa un numero n mayor que 1: ";
    cin >> n;
    
    int result = findLargestPrimeLessThanN(n);
    
    if (result == -1) {
        cout << "No hay primo menor que " << n << endl;
    } else {
        cout << "El primo mas grande menor que " << n << " es: " << result << endl;
    }
    
    return 0;
}
