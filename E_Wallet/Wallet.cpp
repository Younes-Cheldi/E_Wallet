#include "Wallet.h"
#include <iostream>
using namespace std;

int Wallet::nbWallets = 0;

Wallet::Wallet(const string& titulaire, double solde, const string& devise)
    : id(++nbWallets), titulaire(titulaire),
    solde(solde >= 0 ? solde : 0), devise(devise) {
}

Wallet::~Wallet() {}

void Wallet::afficherNbWallets() {
    cout << "Nombre total : " << nbWallets << endl;
}

int Wallet::deposer(double montant) {
    if (montant <= 0)
        return 0;
    solde += montant;
    return 1;
}

int Wallet::retirer(double montant) {
    if (montant <= 0 || montant > solde)
        return 0;
    solde -= montant;
    return 1;
}

void Wallet::afficher() const {
    cout << "ID : " << id << endl;
    cout << "Titulaire : " << titulaire << endl;
    cout << "Solde : " << solde << " " << devise << endl;
}
