#include <iostream>

int parar = 1,       //parar while de main
contViz = 0,         //contador de vizinhos da função compVizinhos()
tolerancia = 9,      //tolerancia de quantos vizinhos podem ao redor
quebra = 10,         //quebra as interaçoes depois da mudança de um individuo para uma casa vazia
contaVizZero = 0;    //conta os vizinhos das casas com zero (vazias)

const int indMatriz = 12; //indice matriz
int matriz[indMatriz][indMatriz] = {

    {-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1},
    {-1, 2, 1, 2, 1, 0, 1, 0, 2, 2, 0,-1},//01
    {-1, 0, 2, 2, 1, 0, 1, 2, 2, 2, 2,-1},//02
    {-1, 2, 0, 2, 1, 1, 1, 1, 2, 2, 2,-1},//03
    {-1, 1, 1, 1, 0, 2, 2, 0, 1, 1, 0,-1},//04
    {-1, 1, 2, 1, 2, 2, 2, 2, 2, 2, 1,-1},//05
    {-1, 1, 2, 1, 1, 2, 2, 1, 2, 2, 1,-1},//06
    {-1, 1, 1, 2, 1, 2, 1, 1, 2, 1, 1,-1},//07
    {-1, 2, 1, 2, 1, 1, 1, 1, 2, 1, 2,-1},//08
    {-1, 1, 1, 1, 1, 2, 2, 2, 2, 1, 2,-1},//09
    {-1, 2, 2, 2, 1, 1, 1, 1, 1, 2, 0,-1},//10
    {-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1}

}; //matriz

void impMat(int mat[indMatriz][indMatriz]);
void compVizinhos();

int main() {

    while (parar) {
        impMat(matriz);
        compVizinhos();

        std::cout << "\nDigite zero para encerrar ";
        std::cin >> parar;
        std::cout << "\n";
    }

    
    impMat(matriz);
}

void impMat(int mat[indMatriz][indMatriz]) {
    for (int i = 1; i < indMatriz - 1; i++) {
        for (int j = 1; j < indMatriz - 1; j++) {
            std::cout << " " << mat[i][j];
        }
        std::cout << "\n";
    }
}

void compVizinhos() {
    for (int i = 1; i < indMatriz - 1; i++) {
        for (int j = 1; j < indMatriz - 1; j++) {
            contViz = 0;

            if (matriz[i][j] == 1) {
                int i2 = i - 1, j2 = j - 1, i2Parar = i + 1, j2Parar = j + 1;

                for (i2 = i - 1; i2 <= i2Parar; i2++) {
                    for (j2 = j - 1; j2 <= j2Parar; j2++) {
                        if (matriz[i2][j2] == 2) {
                            contViz++;
                        }
                    }
                }

                if (contViz > tolerancia) {
                    contViz = 0;
                    quebra = 10;
                    contaVizZero = 0;
                    std::cout << "\n(" << i << ", " << j << ") --> ";

                    for (int i3 = 1; i3 < indMatriz - 1; i3++) {
                        for (int j3 = 1; j3 < indMatriz - 1; j3++) {
                            if (matriz[i3][j3] == 0) {
                                contaVizZero = 0;

                                int i4 = i3 - 1, j4 = j3 - 1, i4Parar = i3 + 1, j4Parar = j3 + 1;
                                for (i4 = i3 - 1; i4 <= i4Parar && quebra != 0; i4++) {
                                    for (j4 = j3 - 1; j4 <= j4Parar && quebra != 0; j4++) {
                                        if (matriz[i4][j4] == 2) {
                                            contaVizZero++;
                                        }
                                    }
                                }

                                if (contaVizZero <= tolerancia && quebra != 0) {
                                    std::cout << " [" << i3 << ", " << j3 << "]";
                                    matriz[i3][j3] = 1;
                                    matriz[i][j] = 0;
                                    quebra = 0;
                                }
                            }
                        }
                    }
                }
            }

            if (matriz[i][j] == 2) {
                int i2 = i - 1, j2 = j - 1, i2Parar = i + 1, j2Parar = j + 1;

                for (i2 = i - 1; i2 <= i2Parar; i2++) {
                    for (j2 = j - 1; j2 <= j2Parar; j2++) {
                        if (matriz[i2][j2] == 1) {
                            contViz++;
                        }
                    }
                }

                if (contViz > tolerancia) {
                    contViz = 0;
                    quebra = 10;
                    contaVizZero = 0;
                    std::cout << "\n(" << i << ", " << j << ") --> ";

                    for (int i3 = 1; i3 < indMatriz - 1; i3++) {
                        for (int j3 = 1; j3 < indMatriz - 1; j3++) {
                            if (matriz[i3][j3] == 0) {
                                contaVizZero = 0;

                                int i4 = i3 - 1, j4 = j3 - 1, i4Parar = i3 + 1, j4Parar = j3 + 1;
                                for (i4 = i3 - 1; i4 <= i4Parar && quebra != 0; i4++) {
                                    for (j4 = j3 - 1; j4 <= j4Parar && quebra != 0; j4++) {
                                        if (matriz[i4][j4] == 1) {
                                            contaVizZero++;
                                        }
                                    }
                                }

                                if (contaVizZero <= tolerancia && quebra != 0) {
                                    std::cout << " [" << i3 << ", " << j3 << "]";
                                    matriz[i3][j3] = 2;
                                    matriz[i][j] = 0;
                                    quebra = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
