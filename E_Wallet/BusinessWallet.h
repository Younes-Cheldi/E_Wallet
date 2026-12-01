#pragma once

#include "StandardWallet.h"

using namespace std;

class BusinessWallet : virtual public StandardWallet {
protected:
    string nomEntreprise;
    int nbTransactionsPro;


public:
    BusinessWallet(const string& titulaire, double solde,
        const string& devise, const string& nomEntreprise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    int payerFacture(double montant, const string& fournisseur);
    void afficher() const override;
};

