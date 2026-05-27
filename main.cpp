#include <iostream>
#include <cmath>
using namespace std;

int cont = 0;

//Função f(x)

float funcao (float x)
{
    return pow(x, 3) - 9 * x + 3;
}

//Função média

float media(float a, float b, float precisao)
{
    float m;
    bool raizAprox = false;

    while(!raizAprox)
    {
        if (funcao(a) * funcao(b) < 0)
        {
            m = (a + b) / 2;

            if (fabs(funcao(m)) < precisao || ((b - a) / 2) < precisao)
            {
                raizAprox = true;
            }
            else if (funcao(a) * funcao(m) < 0)
            {
                b = m;
            }
            else
            {
                a = m;
            }
        }
    cont ++;
    }

    return m;
}

//Função Main

int main()
{
    float a, b, m, precisao;

    cout << "Digite a e b: ";
    cin >> a >> b;

    cout << "Digite a precisão (entre 0 e 1): ";
    cin >> precisao;

    if (funcao(a) * funcao(b) >= 0)
    {
        cout << "Nao existe raiz nesse intervalo";
    }
    else
    {
        cout << "A rais aproximada = " << media(a, b, precisao) << endl;
    }
    cout << "O numero de iteracoes foi: " << cont << endl;

    return 0;
}
