/*  INF3105 - Structures de données et algorithmes
 *  UQAM / Département d'informatique
 *  Automne 2025
 *  Squelette pour le TP3
*/

#ifndef CARTE_HEADER
#define CARTE_HEADER
#include <assert.h>
#include <istream>
#include <list>
#include <string>
#include "pointst.h"

class Carte{
  public:
    // À compléter (vous pouvez tout changer).
    void ajouter_noeud(long nom, const PointST& p);
    void ajouter_route(const std::string& nom, const std::list<long>& noms);

    double calculer_trajet(long origine, const std::list<long>& destination, 
                          std::list<long>& out_cheminnoeuds, std::list<std::string>& out_cheminroutes) const;
    double calculer_chemin(long origine, long destination,
                             std::list<long>& out_cheminnoeuds, std::list<std::string>& out_cheminroutes) const;
  private:
    // À compléter.

  friend std::istream& operator >> (std::istream& is, Carte& carte);
};

#endif

