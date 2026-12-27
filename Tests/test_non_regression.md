# Test de non-régression

**Projet :** AN2-12 : Les codes exacts d'une couleur

## Objectif

Vérifier que les fonctionnalités déjà présentes dans NkRef fonctionnent toujours après l'intégration de la pipette de couleur et des corrections apportées.

## 1. Chargement des images

- [x] Ouvrir NkRef.
- [x] Charger une première image.
- [x] Charger une deuxième image.
- [x] Vérifier que les deux images s'affichent correctement.

**Résultat / observations :**

Test réussi.

## 2. Manipulation des images

- [x] Déplacer une image.
- [x] Agrandir une image.
- [x] Réduire une image.
- [x] Faire pivoter une image.
- [x] Inverser horizontalement une image.
- [x] Inverser verticalement une image.

**Résultat / observations :**

Test réussi.

## 3. Enregistrement et réouverture du tableau

- [x] Enregistrer le tableau.
- [x] Fermer NkRef.
- [x] Relancer NkRef et ouvrir le tableau enregistré.
- [x] Vérifier que les images sont toujours présentes.
- [x] Vérifier que leurs positions et leurs transformations sont conservées.

**Résultat / observations :**

Test réussi.

## 4. Fonctionnalités graphiques et annulation

- [x] Activer et désactiver la grille.
- [x] Utiliser le crayon pour tracer plusieurs traits.
- [x] Utiliser Ctrl + Z pour annuler le dernier trait.
- [x] Vérifier que deux annulations successives suppriment uniquement les deux derniers traits.
- [x] Utiliser le bouton « Annuler le dernier trait ».
- [x] Vérifier que l'annulation ne supprime pas les images.

**Résultat / observations :**

Tests réussis. Le raccourci Ctrl + Z permet maintenant d'annuler le dernier trait dessiné. Deux annulations successives suppriment correctement les deux derniers traits. Le bouton « Annuler le dernier trait » fonctionne également. Les images restent intactes.

## 5. Pipette de couleur

- [x] Placer le curseur sur une image.
- [x] Vérifier que la couleur sous le curseur est détectée.
- [x] Vérifier l'affichage du code HEX.
- [x] Vérifier l'affichage des valeurs RGB.
- [x] Copier le code HEX.
- [x] Coller le code dans un éditeur de texte et vérifier qu'il correspond à la couleur affichée.
- [x] Déplacer le curseur hors de l'image et vérifier le comportement de la pipette.

**Résultat / observations :**

Tests réussis. Lorsqu'on place le curseur sur une image et qu'on le déplace en continu, le code HEX varie en fonction des différentes positions du curseur.

## 6. Bilan du test

**Date du test initial :** 13/12/2026

**Date de la vérification complémentaire :** 16/12/2026

**Version de NkRef testée :** 0.3.1

**Tests réussis :** 25

**Tests échoués :** 0

**Tests non effectués :** 0

**Anomalie constatée :** Aucune anomalie restante concernant l'annulation des traits.

**Conclusion :** Les fonctionnalités testées sont opérationnelles. Le raccourci Ctrl + Z et le bouton d'annulation permettent désormais de supprimer correctement le dernier trait dessiné sans affecter les images présentes sur le tableau.

### Test de compatibilité avec une ancienne version

**Objectif :** Vérifier qu'une planche enregistrée avec la version originale de NkRef peut être ouverte avec la version actuelle.

**Fichier de référence :** `Tests/fixtures/ancienne_planche.nkref`

**Taille du fichier :** 810 octets.

**Version ayant créé la planche :** Version originale du dépôt, commit `74a5b9e`.

**Format :** NKRF v1.

**Version actuelle testée :** NkRef 0.3.1.

**Kit utilisé pour la compilation :** NKCanvasReseau 1.1.0.

**Procédure :**
1. Compiler la version actuelle de NkRef.
2. Charger automatiquement `ancienne_planche.nkref`.
3. Vérifier la confirmation d'ouverture dans la sortie du programme.
4. Vérifier que le programme se termine normalement.

**Résultat :** Réussi.

**Observation :** Le programme affiche :

`[NkRef] planche ouverte <- .../ancienne_planche.nkref (1 images)`

**Conclusion :** La version actuelle de NkRef parvient à ouvrir une planche enregistrée avec le code de la version originale. La compatibilité du format NKRF v1 est confirmée par un test reproductible.