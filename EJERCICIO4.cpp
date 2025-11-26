/* Escribe un programa en C++ que reciba un ángulo en grados y calcule 
el valor del seno y el coseno de ese ángulo utilizando la serie de Taylor. 
Para ello, implementa funciones recursivas.*/


#include <iostream>  
#include <cmath>     

using namespace std;  

// Constante para PI (aproximada)
const double PI = 3.141592653589793;

// Función recursiva para calcular factorial (n!)
double factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;  
    }
    return n * factorial(n - 1); 
}

// Función recursiva para calcular sen(x) usando serie de Taylor
double sineTaylor(double x, int term, int maxTerms) {
    if (term >= maxTerms) {
        return 0;  
    }
    
    double sign = (term % 2 == 0) ? 1 : -1; 
    double power = pow(x, 2 * term + 1);    
    double fact = factorial(2 * term + 1);  
    double currentTerm = sign * power / fact;
    
    return currentTerm + sineTaylor(x, term + 1, maxTerms);
}

// Función recursiva para calcular cos(x) usando serie de Taylor
double cosineTaylor(double x, int term, int maxTerms) {
    if (term >= maxTerms) {
        return 0; 
    }

    double sign = (term % 2 == 0) ? 1 : -1;  
    double power = pow(x, 2 * term);       
    double fact = factorial(2 * term);     
    double currentTerm = sign * power / fact;
    
    // Suma este término + el siguiente (recursión)
    return currentTerm + cosineTaylor(x, term + 1, maxTerms);
}

int main() {
    double degrees;  // Ángulo en grados
    cout << "Ingresa el angulo en grados: ";
    cin >> degrees;
    
    // Convertir grados a radianes
    double radians = degrees * PI / 180.0;
    
    // Calcular sen y cos usando 10 términos para precisión razonable
    int maxTerms = 10;
    double sinValue = sineTaylor(radians, 0, maxTerms);
    double cosValue = cosineTaylor(radians, 0, maxTerms);
    

    cout << "Angulo en grados: " << degrees << endl;
    cout << "Angulo en radianes: " << radians << endl;
    cout << "Seno aproximado: " << sinValue << endl;
    cout << "Coseno aproximado: " << cosValue << endl;
    
    return 0;
}
