/*  INF3105 - Structures de données et algorithmes
 *  UQAM / Département d'informatique
 *  Automne 2025
 *  Squelette pour le TP5
*/

#include <cmath>
#include <fstream>
#include <iostream>
#include <list>
#include <string>
#include "carte.h"

using namespace std;

void tp5(Carte& carte, istream& requetes){
    while(requetes){
        char charn = 0, deuxpoints=0;
        long origine=-1;
        requetes >> charn >> origine >> deuxpoints;
        if(!requetes)
            break;
        assert(deuxpoints==':' && charn=='n');
        list<long> destinations;
        while(requetes){
            charn = 0;
            long destination=-1;
            requetes >> charn;
            if(charn==';')
                break;
            assert(charn=='n');
            requetes >> destination;
            destinations.push_back(destination);
        }
        
        list<long> chemin_noeuds;
        list<string> chemin_routes;
        double distance = carte.calculer_trajet(origine, destinations, chemin_noeuds, chemin_routes);
        for(list<long>::const_iterator iter=chemin_noeuds.begin();iter!=chemin_noeuds.end();++iter)
            cout << 'n' << *iter << ' ';
        cout << '\n';
        for(list<string>::const_iterator iter=chemin_routes.begin();iter!=chemin_routes.end();++iter)
            cout << *iter << " ";
        cout << '\n';
        cout << (int) round(distance) << " m" << endl;
    }
    
}

int main(int argc, const char** argv){
    if(argc<=1 || argc>3){
        cout << "Syntaxe: ./tp5 carte.txt [requetes.txt]" << endl;
        return 1;
    }
    // Lecture de la carte.
    Carte carte;
    {
        ifstream fichiercarte(argv[1]);
        if(fichiercarte.fail()){
            cout << "Erreur ouverture du fichier : " << argv[1] << endl;    
            return 2;
        }
        fichiercarte >> carte;
    }
    if(argc>2){
        // Lecture des missions depuis un fichier.
        ifstream ismissions(argv[2]);
        if(ismissions.fail()){
            cout << "Erreur d'ouverture du fichier : " << argv[2] << endl;
            return 3;
        }else
            tp5(carte, ismissions);
    }else{
        // Lecture depuis stdin (console).
        tp5(carte, cin);
    }
    return 0;
}

