#include <iostream>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
    // Constructeur par défaut
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0;
        vitesse = 0.0;
    }

    // Constructeur avec paramètres
    Voiture(string m, string mod, int a, float k, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = k;
        vitesse = v;
    }

    // Méthode accélérer
    void accelerer(float valeur) {
        vitesse += valeur;
    }

    // Méthode freiner
    void freiner(float valeur) {
        vitesse -= valeur;
        if (vitesse < 0) vitesse = 0;
    }

    // Méthode avancer
    void avancer(float distance) {
        kilometrage += distance;
    }

    // Méthode afficher les infos
    void afficherInfo() {
        cout << "Marque : " << marque << endl;
        cout << "Modele : " << modele << endl;
        cout << "Annee : " << annee << endl;
        cout << "Kilometrage : " << kilometrage << endl;
        cout << "Vitesse : " << vitesse << endl;
    }

    // Destructeur
    ~Voiture() {
        cout << "La voiture est detruite." << endl;
    }
};

// Programme principal
int main() {
    string marque, modele;
    int annee;
    float km, vit;

    cout << "Entrez la marque, le modele, l'annee, le kilometrage et la vitesse : ";
    cin >> marque >> modele >> annee >> km >> vit;

    Voiture v1(marque, modele, annee, km, vit);

    v1.afficherInfo();
    v1.accelerer(20);
    v1.avancer(50);
    v1.freiner(10);

    cout << "\nApres modifications :" << endl;
    v1.afficherInfo();

    return 0;
}
