#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>

using namespace std;

class Voiture {
   unsigned capaciteReservoir;
   double consommationMoyenne;
   double nbLitresDansReservoir;
public:
   Voiture(unsigned capaciteReservoir, double consommationMoyenne)
   : capaciteReservoir(capaciteReservoir),
   consommationMoyenne(consommationMoyenne),
   nbLitresDansReservoir(capaciteReservoir) {};

   unsigned getCapaciteReservoir() const {return capaciteReservoir;};
   double getConsommationMoyenne() const {return consommationMoyenne;};
   double getNbLitresDansReservoir() const {return nbLitresDansReservoir;};

   double effectuerTrajet(double nbKm, double prixEssence) {
      const double cons = nbKm * consommationMoyenne / 100;
      nbLitresDansReservoir -= cons;
      while (nbLitresDansReservoir <= 0.0) {
         nbLitresDansReservoir += capaciteReservoir;
      }
      return cons * prixEssence;
   }
};

void afficherPrixEssence(double prixEssence) {
   cout << fixed << setprecision(2) << "Prix de l'essence : " << prixEssence << " Frs" << endl << defaultfloat;
}

void afficherVoiture(const Voiture & v) {
   cout << "Capacite du reservoir [l]      : " << v.getCapaciteReservoir() << endl
        << fixed << setprecision(1)
        << "Consommation moyenne [l/100km] : " << v.getConsommationMoyenne() << endl
        << "Nb litres restants             : " << v.getNbLitresDansReservoir()
        << endl << endl << defaultfloat;
}

void afficherCoutTrajet(double montant) {
   cout << fixed << setprecision(2)
        << "Cout du trajet : " << montant << " Frs"
        << endl << endl << defaultfloat;
}

int main() {
   double prixEssence = 1.7;   // en Frs par litre
   afficherPrixEssence(prixEssence);

   prixEssence = 1.95;
   afficherPrixEssence(prixEssence);

   Voiture v(52, 6.7);

   afficherVoiture(v);
   afficherCoutTrajet(v.effectuerTrajet(1000, prixEssence));
   afficherVoiture(v);
   afficherCoutTrajet(v.effectuerTrajet(200, prixEssence));
   afficherVoiture(v);

   return EXIT_SUCCESS;
}