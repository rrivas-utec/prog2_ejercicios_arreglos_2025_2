#include <iostream>
#include <cstdlib>
#include <ctime>
#include <random>

int rand_int(int min, int max) {
    return (rand() % (max - min + 1)) + min;
}

void generar_arreglo_aleatorio_1() {
    srand(time(nullptr));
    for (int i = 1; i <= 20; i++) {
        std::cout << rand_int(40, 60) << " ";
    }
}

int rand_int_2(int min, int max) {
    std::random_device rd;
    std::uniform_int_distribution<int> distribution(min, max);
    return distribution(rd);
}


void generar_arreglo_aleatorio_2() {
    for (int i = 1; i <= 20; i++) {
        std::cout << rand_int_2(40, 60) << " ";
    }
}

void llenar_aleatorios(int* arr, int n, int min, int max) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand_int(min, max);
    }
}

void imprimir_arreglo(int* arr, int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
}

void generar_arreglo_aleatorio_3() {
    const int N = 100;
    int arr[N];
    llenar_aleatorios(arr, N, 5, 20);
    imprimir_arreglo(arr, N);

}

int main() {
    // generar_arreglo_aleatorio_1();
    // std::cout << std::endl << "-----" << std::endl;
    // generar_arreglo_aleatorio_2();
    generar_arreglo_aleatorio_3();
    return 0;
}
