/*
 * Fichier : test_pipette.cpp
 * Projet : AN2-12 - Les codes exacts d'une couleur
 * Fonctionnalite : Pipette de couleur
 * Responsable : Membre 1
 *
 * OBJECTIF :
 * Vérifier le bon fonctionnement de la pipette de couleur dans NkRef.
 *
 * TEST 1 : Prélèvement d'une couleur
 * Action :
 * - Ouvrir une image dans NkRef.
 * - Placer le curseur sur un pixel de l'image.
 *
 * Résultat attendu :
 * - La couleur située sous le curseur est récupérée.
 *
 * TEST 2 : Affichage HEX
 * Action :
 * - Prélever une couleur sur une image.
 *
 * Résultat attendu :
 * - Le code HEX s'affiche au format #RRGGBB.
 *
 * TEST 3 : Affichage RGB
 * Action :
 * - Prélever une couleur sur une image.
 *
 * Résultat attendu :
 * - Les composantes rouge, verte et bleue sont affichées.
 *
 * TEST 4 : Copie du code HEX
 * Action :
 * - Cliquer sur le bouton « Copier HEX ».
 * - Coller le contenu du presse-papiers dans un éditeur de texte.
 *
 * Résultat attendu :
 * - Le code HEX est correctement copié.
 *
 * TEST 5 : Déplacement hors de l'image
 * Action :
 * - Déplacer le curseur dans une zone vide du tableau.
 *
 * Résultat attendu :
 * - La pipette ne signale plus de nouvelle couleur détectée.
 *
 * TEST 6 : Images transformées
 * Action :
 * - Redimensionner une image.
 * - Faire pivoter une image.
 * - Inverser une image.
 * - Prélever une couleur sur chacune.
 *
 * Résultat attendu :
 * - La couleur récupérée correspond au pixel visé.
 *
 * TEST 7 : Non-régression
 * Action :
 * - Importer plusieurs images.
 * - Déplacer et redimensionner les images.
 * - Enregistrer et rouvrir une planche.
 *
 * Résultat attendu :
 * - Les fonctionnalités existantes continuent de fonctionner.
 */
 #include "NkRef/NkRefColor.h"

 // Compare deux chaînes de caractères.
 static bool SameText(const char *a, const char *b)
 {
     while (*a && *b)
     {
         if (*a != *b)
             return false;

         ++a;
         ++b;
     }

     return *a == *b;
 }

 // Point d'entrée du programme de test.
 int main()
 {
     char hex[8];

     // Test 1 : rouge.
     nkref::ColorToHex(255, 0, 0, hex, sizeof(hex));
     if (!SameText(hex, "#FF0000"))
         return 1;

     // Test 2 : vert.
     nkref::ColorToHex(0, 255, 0, hex, sizeof(hex));
     if (!SameText(hex, "#00FF00"))
         return 2;

     // Test 3 : bleu.
     nkref::ColorToHex(0, 0, 255, hex, sizeof(hex));
     if (!SameText(hex, "#0000FF"))
         return 3;

     // Test 4 : couleur prélevée précédemment.
     nkref::ColorToHex(223, 211, 180, hex, sizeof(hex));
     if (!SameText(hex, "#DFD3B4"))
         return 4;

     // Tous les tests sont réussis.
     return 0;
 }