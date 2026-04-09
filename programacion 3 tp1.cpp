#include <iostream>
using namespace std;


float suma(float num1,float num2){
    float suma = num1 + num2;
    return suma;
}

float resta(float num1,float num2){
    float resta = num1 - num2;
    return resta;
}
float multiplicar(float num1,float num2){
    float mul = num1 * num2;
    return mul;
}
float dividir(float num1,float num2){
    float divi = num1 / num2;
    return divi;
}

float ejecutarOperacion(float num1,char operacion,float num2){
    float resultado = 0;
    if (operacion == '+') {
        resultado = suma(num1, num2);
    } else if (operacion == '-') {
        resultado = resta(num1, num2);
    } else if (operacion == '*') {
        resultado = multiplicar(num1, num2);
    } else {
        resultado = dividir(num1, num2);
    }
     return resultado;
}

int main(){
    float num1;
    float num2;
    char signo;
    float resultado;
    
    cout<<"ingrese un numero:"<<endl;
    cin>>num1;
    
    cout<<"ingrese la operacion:"<<endl;
    cin>>signo;
    
    cout<<"ingrese el segundo numero: "<<endl;
    cin>>num2;
    
    resultado = ejecutarOperacion(num1, signo, num2);
    cout<<"el resultado es: "<< resultado << endl;
    
    return 0;
}

