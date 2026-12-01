#include "PremiumWallet.h"
#include <iostream>
using namespace std;

PremiumWallet::PremiumWallet(const string& titulaire, double solde,
    const string& devise)
    : StandardWallet(titulaire, solde, devise), cashbackCumule(0) {
}

void PremiumWallet::afficherType() const {
    cout << "Type : Premium" << endl;
}

double PremiumWallet::calculerFrais(double montant) const {
    return montant * 0.005;
}

int PremiumWallet::payer(double montant) {
    return payer(montant, "");
}

int PremiumWallet::payer(double montant, const string& beneficiaire) {
    if (!StandardWallet::payer(montant, beneficiaire))
        return 0;
    cashbackCumule += montant * 0.01;
    return 1;
}


void PremiumWallet::utiliserCashback() {
    if (deposer(cashbackCumule))
        cashbackCumule = 0;
}

void PremiumWallet::afficher() const {
    Wallet::afficher();
    cout << "Cashback : " << cashbackCumule << endl;
}
