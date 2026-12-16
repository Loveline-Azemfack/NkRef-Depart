# Test de non-régression 

**Projet :** AN2-12 : Les codes exacts d'une couleur

## Objectif

Vérifier que les fonctionnalités déjà présentes dans NkRef fonctionnent
toujours après l'intégration de la pipette de couleur.

## 1. Chargement des images

-   [x] Ouvrir NkRef.
-   [x] Charger une première image.
-   [x] Charger une deuxième image.
-   [x] Vérifier que les deux images s'affichent correctement.

**Résultat / observations :**
Reussi !!!

## 2. Manipulation des images

-   [x] Déplacer une image.
-   [x] Agrandir une image.
-   [x] Réduire une image.
-   [x] Faire pivoter une image.
-   [x] Inverser horizontalement une image.
-   [x] Inverser verticalement une image.

**Résultat / observations :**

Test reussi !!!

## 3. Enregistrement et réouverture du tableau

-   [x] Enregistrer le tableau.
-   [x] Fermer NkRef.
-   [x] Relancer NkRef et ouvrir le tableau enregistré.
-   [x] Vérifier que les images sont toujours présentes.
-   [x] Vérifier que leurs positions et leurs transformations sont
    conservées.

**Résultat / observations :**

Test reussi !!!

## 4. Fonctionnalités graphiques

-   [x] Activer et désactiver la grille.
-   [x] Utiliser le crayon pour tracer un trait.
-   [x] Utiliser Ctrl+Z pour annuler le dernier trait.
-   [ ] Vérifier que l'annulation ne supprime pas une autre action par
    erreur.

**Résultat / observations :**

Le 3e test n'a pas réussi car Ctrl + Z ne fonctionne pas. Le dernier test n'a donc pas pu être réalisé, car il dépend du bon fonctionnement de Ctrl + Z.

## 5. Pipette de couleur

-   [x] Placer le curseur sur une image.
-   [x] Vérifier que la couleur sous le curseur est détectée.
-   [x] Vérifier l'affichage du code HEX.
-   [x] Vérifier l'affichage des valeurs RGB.
-   [x] Copier le code HEX.
-   [x] Coller le code dans un éditeur de texte et vérifier qu'il
    correspond à la couleur affichée.
-   [x] Déplacer le curseur hors de l'image et vérifier le comportement
    de la pipette.

**Résultat / observations :**

Tests reussis!! Lorsqu'on place le curseur sur l'image, et qu'on le deplace en continu, on remarque une variation du code HEX des couleurs
en fonction des differentes positions du curseur.

## 6. Bilan du test

**Date du test :** 13/12/2026

**Version de NkRef testée :** d.appVersion = "0.3.1"

**Tests réussis :** 24

**Tests échoués :** 1

**Tests non réalisés :** 1

**Anomalie constatée :** La commande Ctrl+Z ne permet pas actuellement d'annuler le dernier trait dessiné.

**Conclusion :** Le fonctionnement de Ctrl+Z devra être implémenté ou corrigé ultérieurement.

### Test d'ouverture d'une ancienne planche

- **Fichier testé :** essaie.nkref
- **Format :** NKRF v1
- **Résultat :** Réussi.
- **Observations :** L'ancienne planche s'ouvre correctement dans NkRef. Les deux images intégrées sont intactes et leurs positions et dimensions sont conservées.
- **Conclusion :** La compatibilité avec cette ancienne planche est confirmée.
