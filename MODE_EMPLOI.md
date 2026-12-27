# MODE D'EMPLOI – NkRef

## 1. Présentation

NkRef est une application qui permet de créer et de gérer des planches contenant des images. Elle permet également de déplacer, redimensionner et organiser les images.

## 2. Manipulation des images

- Cliquer sur une image pour la sélectionner.
- Faire glisser une image pour la déplacer.
- Utiliser les poignées pour modifier sa taille.
- Utiliser la poignée située au-dessus de l'image pour la faire tourner.
- Appuyer sur X ou Y pour effectuer un miroir.
- Appuyer sur Suppr pour supprimer l'image sélectionnée.

## 3. Déplacement dans la planche

- Utiliser la molette pour zoomer ou dézoomer.
- Maintenir le clic du milieu pour déplacer la vue.
- Utiliser Début pour revenir à l'origine.
- Utiliser Ctrl + molette pour modifier l'ordre des images.

## 4. Gestion des couleurs

Le projet prévoit un nuancier permettant de conserver des couleurs avec leur nom et leurs valeurs RGB.

Chaque couleur peut être convertie en code HEX. Le projet contient également une fonction permettant de calculer le contraste entre deux couleurs.

Les données des couleurs sont enregistrées dans le fichier de planche NkRef afin de pouvoir être récupérées lors du chargement.

**Remarque :** les fonctions de gestion du nuancier sont actuellement disponibles dans le code, mais leur utilisation depuis l'interface graphique reste à intégrer.

## 5. Enregistrement des planches

Les planches utilisent le format de fichier `.nkref`. Les couleurs enregistrées sont également sauvegardées dans ce format.

## 6. Conclusion

Ce guide présente les principales manipulations de NkRef ainsi que les fonctions de gestion des couleurs développées dans le projet.