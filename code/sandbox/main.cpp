#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Pays {
public:
   // Constructeur
   Pays(const string& nom, double population, int superficie);

   // getters
   string get_nom()        const { return nom; }
   double get_population() const { return population; }
   int    get_superficie() const { return superficie; }

   // setters
   void set_population(double population);
   void set_superficie(int superficie);
   void set_nom(string nom);

   // Autres
   double calcule_densite_population() const;

private:
   string nom;          // nom du pays
   double population;   // en mio d'habitants
   int superficie;      // en km2
};

int main() {
   vector<Pays> v_pays{
           Pays("Suisse", 8.121830, 41290),
           Pays("France", 66.663766, 547030),
           Pays("Italie", 61.855120, 301230),
           Pays("Allemagne", 80.854408, 357021)
   };

   size_t idx_max_superficie = 0;
   size_t idx_max_population = 0;
   size_t idx_max_densite = 0;

   for (size_t i = 0; i < v_pays.size(); ++i){
      if (v_pays[i].get_superficie() > v_pays[idx_max_superficie].get_superficie()) {
         idx_max_superficie = i;
      }
      if (v_pays[i].get_population() > v_pays[idx_max_population].get_population()) {
         idx_max_population = i;
      }
      if (v_pays[i].calcule_densite_population() > v_pays[idx_max_densite].calcule_densite_population()) {
         idx_max_densite = i;
      }
   }
   cout << "Pays ayant la plus grande superficie               : "
        << v_pays[idx_max_superficie].get_nom()
        << endl
        << "Pays ayant le plus d'habitants                     : "
        << v_pays[idx_max_population].get_nom()
        << endl
        << "Pays ayant la densite de population la plus grande : "
        << v_pays[idx_max_densite].get_nom()
        << endl;
}

Pays::Pays(const string& nom, double population, int superficie)
        : nom(nom), population(population), superficie(superficie) {
}

void Pays::set_population(double population) {
   this->population = population;
}

void Pays::set_superficie(int superficie) {
   this->superficie = superficie;
}

void Pays::set_nom(string nom) {
   this->nom = nom;
}

double Pays::calcule_densite_population() const {
   return population * 1E6 / superficie;
}