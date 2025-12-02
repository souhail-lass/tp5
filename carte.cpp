/*  INF3105 - Structures de données et algorithmes
 *  UQAM / Département d'informatique
 *  Automne 2025
 *  Squelette pour le TP5
*/

#include <limits>
#include "carte.h"
using namespace std;

void Carte::ajouter_noeud(long idlieu, const PointST& p){
    // À compléter.
}

void Carte::ajouter_route(const string& nomroute, const list<long>& route){
    // À compléter.
    // Exemple de ligne dans une carte : «Jeanne-Mance : n1 n2 n3 n4 ; »
    // Donc, route est une séquence (liste) : <n1, n2, n3, n4>.
    // Il faut alors ajouter les segments de route (arêtes/arcs) : (n1,n2), (n2,n3), (n3,n4).
    // Il ne faut pas ajouter (n4,n3), (n3,n2), (n2,n1).
    // Les sens uniques doivent être considérées.
}

double Carte::calculer_trajet(long origine, const list<long>& destinations, 
                             list<long>& sortie_cheminnoeuds, list<string>& sortie_cheminroutes) const
{
   // À compléter.
   // Le code génère un trajet valide, mais non optimal pour plusieurs destinations.
   sortie_cheminnoeuds.clear();
   sortie_cheminroutes.clear();
   long position = origine;
   double total = 0;
   for(list<long>::const_reverse_iterator iter=destinations.rbegin(); iter!=destinations.rend(); ++iter){
       total += calculer_chemin(*iter, position, sortie_cheminnoeuds, sortie_cheminroutes);
       position = *iter;
   }
   total += calculer_chemin(origine, position, sortie_cheminnoeuds, sortie_cheminroutes);
   sortie_cheminnoeuds.push_front(origine);
   return total;
}

double Carte::calculer_chemin(long origine, long destination,
                             list<long>& sortie_cheminnoeuds, list<string>& out_cheminroutes) const
{
    // À compléter.
    sortie_cheminnoeuds.push_front(destination);
    return numeric_limits<double>::infinity();
}

