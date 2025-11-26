/* Ejercicio 5: Diseña tu propio ejercicio completo 
Objetivo: 
Proponer un ejercicio original que permita practicar todos los conceptos 
vistos hasta ahora en C++, incluyendo: 
• Funciones (pueden usar funciones normales, sobrecargadas o 
plantillas). 
• Estructuras condicionales  
• Estructuras de repetición 
• Recursión  */

#include <iostream>  
#include <vector>    

using namespace std;  

// Función recursiva para calcular la suma de números pares en la secuencia
int sumEvenRecursive(const vector<int>& sequence, int index) {
    if (index >= sequence.size()) {
        return 0; 
    }
    int current = sequence[index];
    if (current % 2 == 0) {  
        return current + sumEvenRecursive(sequence, index + 1);
    } else { 
        return sumEvenRecursive(sequence, index + 1);
    }
}

long long productOdd(const vector<int>& sequence) {
    long long product = 1;  
    for (int num : sequence) {  
        if (num % 2 != 0) { 
            product *= num;
        }
    }
    return product;
}

// Función plantilla para verificar si todos los números son positivos
template <typename T>  
bool allPositive(const vector<T>& sequence) {
    int i = 0;  
    while (i < sequence.size()) {  
        if (sequence[i] <= 0) { 
            return false;
        }
        i++;  
    }
    return true;  
}

// Versión para suma (int)
void showResult(int sum) {
    cout << "Suma de pares: " << sum << endl;
}
// Versión para producto (long long)
void showResult(long long product) {
    cout << "Producto de impares: " << product << endl;
}

int main() {
    vector<int> sequence;  // Vector para guardar los números
    int num;
    
    cout << "Ingresa una secuencia de numeros enteros (termina con 0):" << endl;
    while (true) { 
        cout << "Numero: ";
        cin >> num;
        if (num == 0) {  
            break;
        }
        sequence.push_back(num);  
    }
    
    
    int sumEven = sumEvenRecursive(sequence, 0);
    long long prodOdd = productOdd(sequence);
    bool isMagic = allPositive(sequence);
    
    
    showResult(sumEven);
    showResult(prodOdd);
    
   
    if (isMagic) { 
        cout << "¡La secuencia es MAGICA! (todos positivos)" << endl;
    } else { 
        cout << "La secuencia NO es magica (hay negativos o cero)" << endl;
    }
    
    return 0;
}
