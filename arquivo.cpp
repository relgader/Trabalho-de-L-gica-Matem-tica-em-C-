#include <iostream>
using namespace std;

const char* nomes[4]  = {"Norte", "Leste", "Sul", "Oeste"};
const char* lights[4] = {"Nlite", "Elite", "Slite", "Wlite"};

const unsigned char open_table[64] = {
    //estado 00 (N)
    0, 3, 2, 1, 1, 1, 2, 1, 0, 1, 2, 1, 3, 1, 2, 1,
    //estado 01 (E)  <-- modificado o último elemento desta linha (antes 2) -> agora 1
    1, 3, 2, 2, 1, 2, 3, 2, 0, 2, 3, 2, 0, 2, 3, 1,
    //estado 10 (S)  <-- modificado o último elemento desta linha (antes 3) -> agora 1
    2, 3, 2, 3, 1, 3, 0, 3, 0, 3, 0, 3, 1, 3, 0, 1,
    //estado 11 (W)  <-- modificado o último elemento desta linha (antes 0) -> agora 1
    3, 3, 2, 0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 0, 1, 1
};

const unsigned char prox_table[64] = {
    //estado 00 (N)  <-- modificado o último elemento desta linha (antes 2) -> agora 1
    0, 3, 3, 2, 1, 2, 3, 2, 0, 1, 3, 2, 3, 1, 3, 1,
    //estado 01 (E)  <-- modificado o último elemento desta linha (antes 3) -> agora 1
    1, 3, 3, 3, 1, 3, 0, 3, 1, 3, 0, 3, 1, 3, 0, 1,
    //estado 10 (S)  <-- modificado o último elemento desta linha (antes 3) -> agora 1
    2, 3, 2, 3, 1, 3, 0, 3, 0, 3, 0, 3, 1, 3, 0, 1,
    //estado 11 (W)  <-- modificado o último element desta linha (antes 0) -> agora 1
    3, 3, 2, 1, 1, 0, 1, 0, 0, 0, 1, 0, 2, 0, 1, 1
};

int main() {
    int s_in;
    unsigned int n, e, sc, w;

    cout << "Digite o estado atual (0=00 N, 1=01 E, 2=10 S, 3=11 W): ";
    cin >> s_in;
    cout << "Digite Ncar (0/1): "; cin >> n;
    cout << "Digite Ecar (0/1): "; cin >> e;
    cout << "Digite Scar (0/1): "; cin >> sc;
    cout << "Digite Wcar (0/1): "; cin >> w;
    cout << endl;
    
    unsigned char estado = (unsigned char)(s_in & 3);
    unsigned char Ncar = (unsigned char)(n & 1);
    unsigned char Ecar = (unsigned char)(e & 1);
    unsigned char Scar = (unsigned char)(sc & 1);
    unsigned char Wcar = (unsigned char)(w & 1);

    unsigned char mask = (unsigned char)((Ncar<<3) | (Ecar<<2) | (Scar<<1) | Wcar);
    unsigned char idx  = (unsigned char)((estado<<4) | mask);

    unsigned char open_light = open_table[idx];
    unsigned char prox = prox_table[idx];

    cout << "Estado atual: " << (((estado>>1)&1)?'1':'0') << ((estado&1)?'1':'0') << " (" << nomes[estado] << ")" << endl;
    cout << "Semáforo verde: " << lights[estado] << endl;
    cout << endl;
    cout << "Próximo estado: " << (((prox>>1)&1)?'1':'0') << ((prox&1)?'1':'0') << " (" << nomes[prox] << ")" << endl;
    cout << "Próximo semáforo aberto: " << lights[open_light] << endl;

    return 0;
}
