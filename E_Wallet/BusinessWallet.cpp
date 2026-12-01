#include "BusinessWallet.h"
#include <iostream>
using namespace std;

BusinessWallet::BusinessWallet(const string& titulaire, double solde,
    const string& devise, const string& nomEntreprise)
    : StandardWallet(titulaire, solde, devise),
    nomEntreprise(nomEntreprise), nbTransactionsPro(0) {
}

void BusinessWallet::afficherType() const {
    cout << "Type : Business" << endl;
}

double BusinessWallet::calculerFrais(double montant) const {
    return montant * 0.01;
}

int BusinessWallet::payerFacture(double montant, const string& fournisseur) {
    if (!payer(montant, fournisseur)) {
        cout << "Facture refusee." << endl;
        return 0;
    }
    nbTransactionsPro++;
    cout << "Facture payee." << endl;
    return 1;
}


void BusinessWallet::afficher() const {
    Wallet::afficher();
    cout << "Entreprise : " << nomEntreprise << endl;
    cout << "Factures payees : " << nbTransactionsPro << endl;
}
