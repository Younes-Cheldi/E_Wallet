#pragma once

#include "Wallet.h"

using namespace std;

class StandardWallet : public Wallet {
public:
    StandardWallet(const string& titulaire, double solde,const string& devise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    virtual int payer(double montant);
    virtual int payer(double montant, const string& beneficiaire);
    int transferer(double montant, StandardWallet& destination);
};

