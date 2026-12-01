#include <iostream>
#include <iomanip>
#include "PremiumBusinessWallet.h"
using namespace std;

int main() {
    {
        StandardWallet S("Ali", 1000, "MAD");
        PremiumWallet P("Sara", 1000, "MAD");

        BusinessWallet* B = new BusinessWallet("Omar", 2000, "MAD", "Atlas");
        PremiumBusinessWallet* PB = new PremiumBusinessWallet("Yassine", 3000, "MAD", "Nova");

        S.deposer(200);
        S.retirer(100);
        S.payer(100);
        S.transferer(200, P);
        S.transferer(100, S);
        S.payer(-50);

        P.payer(100, "Magasin");
        P.payer(200);
        cout << "Premium avant cashback : " << endl;
        P.afficher();
        P.utiliserCashback();
        cout << "Premium apres cashback : " << endl;
        P.afficher();

        B->payerFacture(500, "Fournisseur A");
        PB->payer(100);
        PB->payerFacture(400, "Fournisseur B");
        PB->payerFacture(100000, "Fournisseur C");
        PB->payerFacture(-100, "Fournisseur D");
        cout << "Premium Business avant cashback : " << endl;
        PB->afficher();
        PB->utiliserCashback();
        cout << "Premium Business apres cashback : " << endl;
        PB->afficher();

        Wallet* T[4] = { &S, &P, B, PB };
        for (int i = 0; i < 4; i++) {
            cout << "\n--------------------\n";
            T[i]->afficherType();
            T[i]->afficher();
        }

        cout << endl;
        Wallet::afficherNbWallets();

        delete B;
        delete PB;
    }

    return 0;
}
