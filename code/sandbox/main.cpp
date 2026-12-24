#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

// degrés décimaux
struct Coord_DD {
   double latitude;
   double longitude;
};

// degrés, minutes, secondes
struct DMS {
   int    degree;
   int    minute;
   double second;
};

enum class Dir_NS {N, S};
enum class Dir_EW {E, W};

struct DMS_Latitude {
   Dir_NS direction;
   DMS    dms;
};

struct DMS_Longitude {
   Dir_EW direction;
   DMS    dms;
};

struct Coord_DMS {
   DMS_Latitude  latitude;
   DMS_Longitude longitude;
};

//-----------------------------------------------------------------------------
// param volontairement par valeur
DMS DD_to_DMS(double dd) {
   dd            = abs(dd);
   int    degree = static_cast<int>(dd);
   int    minute = static_cast<int>((dd - degree) * 60);
   double second = ((dd - degree) * 60 - minute) * 60;

   return DMS{degree, minute, second};
}

//-----------------------------------------------------------------------------
double DMS_to_DD (const DMS& dms) {
   return dms.degree + (dms.minute / 60.0) + (dms.second / 3600.0);
}

//-----------------------------------------------------------------------------
Coord_DD coord_DMS_to_DD (const Coord_DMS& dms) {
   double latitude_sign  = dms.latitude.direction  == Dir_NS::N ? 1.0 : -1.0;
   double longitude_sign = dms.longitude.direction == Dir_EW::E ? 1.0 : -1.0;
   return Coord_DD {
         latitude_sign  * DMS_to_DD(dms.latitude.dms),
         longitude_sign * DMS_to_DD(dms.longitude.dms)
   };
}

//-----------------------------------------------------------------------------
Coord_DMS coord_DD_to_DMS (const Coord_DD& deg) {
   return Coord_DMS {
         { deg.latitude  > 0.0 ? Dir_NS::N : Dir_NS::S, DD_to_DMS(deg.latitude) },
         { deg.longitude > 0.0 ? Dir_EW::E : Dir_EW::W, DD_to_DMS(deg.longitude)},
   };
}

//-----------------------------------------------------------------------------
void afficher_DMS(const Coord_DMS& dms) {
   cout << fixed << setprecision(3);
   cout << "Latitude  : ";
   cout << (dms.latitude.direction == Dir_NS::N ? 'N' : 'S') << " ";
   cout << dms.latitude.dms.degree << "°"
        << dms.latitude.dms.minute << "'"
        << dms.latitude.dms.second << "\"" << endl;

   cout << "Longitude : ";
   cout << (dms.longitude.direction == Dir_EW::E ? 'E' : 'W') << " ";
   cout << dms.longitude.dms.degree << "°"
        << dms.longitude.dms.minute << "'"
        << dms.longitude.dms.second << "\"" << endl;
}

//-----------------------------------------------------------------------------
void afficher_DD(const Coord_DD& dd) {
   cout << fixed << setprecision(6);
   cout << "Latitude  : " << dd.latitude  << endl;
   cout << "Longitude : " << dd.longitude << endl;
}

//-----------------------------------------------------------------------------
void test(const string& nom,
          const Coord_DMS& dms,
          const Coord_DD& dd) {

   cout << "------------------" << endl;
   cout << nom << endl;
   cout << "------------------" << endl;

   afficher_DMS(dms);
   cout << endl;

   afficher_DD (dd);
   cout << endl;

   afficher_DMS(coord_DD_to_DMS(dd));
   cout << endl;

   afficher_DD(coord_DMS_to_DD(dms));
   cout << endl;

}

//-----------------------------------------------------------------------------
int main() {

   Coord_DMS Yverdon_DMS   = {{Dir_NS::N, {46, 46, 42.856}},
                              {Dir_EW::E, {6, 38, 27.296}}};
   Coord_DD Yverdon_DD     = {46.7785711, 6.6409158};


   Coord_DMS Montreal_DMS  = {{Dir_NS::N, {45, 30, 11.457}},
                              {Dir_EW::W, {73, 34, 11.303}}};
   Coord_DD Montreal_DD    = {45.5031824, -73.5698065};

   Coord_DMS Le_Cap_DMS    = {{Dir_NS::S, {33, 55, 44.371}},
                              {Dir_EW::E, {18, 25, 2.625}}};
   Coord_DD Le_Cap_DD      = {-33.928992, 18.417396};

   Coord_DMS Lima_DMS      = {{Dir_NS::S, {12,  3, 43.583}},
                              {Dir_EW::W, {77,  2, 11.492}}};
   Coord_DD Lima_DD        = {-12.0621065, -77.0365256};

   Coord_DMS Tokyo_DMS     = {{Dir_NS::N,  {35, 41, 22.0}},
                              {Dir_EW::E, {139, 41, 30.0}}};

   Coord_DD Tokyo_DD       = {35.6894444, 139.6916667};

   test("Yverdon",   Yverdon_DMS,   Yverdon_DD);
   test("Montreal",  Montreal_DMS,  Montreal_DD);
   test("Le Cap",    Le_Cap_DMS,    Le_Cap_DD);
   test("Lima",      Lima_DMS,      Lima_DD);
   test("Tokyo",     Tokyo_DMS,     Tokyo_DD);
}