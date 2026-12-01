#include "StandardWallet.h"
#include <iostream>
using namespace std;

StandardWallet::StandardWallet(const string& titulaire, double solde,
    const string& devise)
    : Wallet(titulaire, solde, devise) {
}

void StandardWallet::afficherType() const {
    cout << "Type : Standard" << endl;
}

double StandardWallet::calculerFrais(double montant) const {
    return montant * 0.02;
}

int StandardWallet::payer(double montant) {
    return payer(montant, "");
}

int StandardWallet::payer(double montant, const string& beneficiaire) {
    if (montant <= 0)
        return 0;
    if (!retirer(montant + calculerFrais(montant)))
        return 0;
    if (!beneficiaire.empty())
        cout << "Paiement a " << beneficiaire << " effectue." << endl;
    return 1;
}

int StandardWallet::transferer(double montant, StandardWallet& destination) {
    if (montant <= 0 || this == &destination || devise != destination.devise)
        return 0;
    double total = montant + calculerFrais(montant);
    if (total > solde)
        return 0;
    if (!destination.deposer(montant))
        return 0;
    retirer(total);
    return 1;
}

