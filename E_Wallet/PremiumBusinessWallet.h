#pragma once

#include "PremiumWallet.h"
#include "BusinessWallet.h"

using namespace std;

class PremiumBusinessWallet : public PremiumWallet, public BusinessWallet {
public:
    PremiumBusinessWallet(const string& titulaire, double solde,const string& devise, const string& nomEntreprise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    int payer(double montant) override;
    int payer(double montant, const string& beneficiaire) override;
    void afficher() const override;
};

