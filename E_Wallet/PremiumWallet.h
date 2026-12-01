#pragma once

#include "StandardWallet.h"

using namespace std;

class PremiumWallet : virtual public StandardWallet {
private:
    double cashbackCumule;

public:
    PremiumWallet(const string& titulaire, double solde,
        const string& devise);
    void afficherType() const override;
    double calculerFrais(double montant) const override;
    int payer(double montant) override;
    int payer(double montant, const string& beneficiaire) override;
    void utiliserCashback();
    void afficher() const override;
};

