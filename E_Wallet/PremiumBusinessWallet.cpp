#include "PremiumBusinessWallet.h"
#include <iostream>
using namespace std;

PremiumBusinessWallet::PremiumBusinessWallet(const string& titulaire,
    double solde, const string& devise, const string& nomEntreprise)
    : StandardWallet(titulaire, solde, devise),
    PremiumWallet(titulaire, solde, devise),
    BusinessWallet(titulaire, solde, devise, nomEntreprise) {
}

void PremiumBusinessWallet::afficherType() const {
    cout << "Type : Premium Business" << endl;
}

double PremiumBusinessWallet::calculerFrais(double montant) const {
    return montant * 0.0025;
}

int PremiumBusinessWallet::payer(double montant) {
    return PremiumWallet::payer(montant);
}

int PremiumBusinessWallet::payer(double montant, const string& beneficiaire) {
    return PremiumWallet::payer(montant, beneficiaire);
}

void PremiumBusinessWallet::afficher() const {
    PremiumWallet::afficher();
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Factures payees : " << nbTransactionsPro << endl;
}
