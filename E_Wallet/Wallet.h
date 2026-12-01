#pragma once
#include <string>
using namespace std;

class Wallet {
private:
    const int id;
    string titulaire;
    static int nbWallets;

protected:
    double solde;
    const string devise;

public:
    Wallet(const string& titulaire, double solde, const string& devise);
    virtual ~Wallet();
    static void afficherNbWallets();
    int deposer(double montant);
    int retirer(double montant);
    virtual void afficher() const;
    virtual void afficherType() const = 0;
    virtual double calculerFrais(double montant) const = 0;
};
