# Format des fichiers NkRef

## 1. Présentation

NkRef utilise le format binaire `.nkref` pour enregistrer une planche complète dans un seul fichier.

Les images sont intégrées directement dans le fichier sous forme d'octets originaux. Cela permet de rouvrir une planche sur une autre machine sans dépendre des chemins des fichiers images d'origine.

## 2. Identification et version

Chaque fichier commence par une signature de quatre octets :

`NKRF`

La version actuelle du format est :

`1`

La version est enregistrée sous forme d'un entier non signé de 32 bits (`u32`).

## 3. Organisation générale

Les données sont enregistrées dans l'ordre suivant :

1. Signature `NKRF`.
2. Numéro de version.
3. Informations sur la vue de travail.
4. Informations sur le thème et la grille.
5. Nombre d'images.
6. Données de chaque image.
7. Nombre de traits dessinés.
8. Données de chaque trait.

## 4. Informations sur la vue de travail

Le fichier contient :

- La position centrale horizontale et verticale.
- Le niveau de zoom.
- L'état du thème sombre.
- L'état d'affichage de la grille.

Les nombres décimaux sont enregistrés sur 32 bits (`f32`).

## 5. Données des images

Pour chaque image, le fichier conserve :

- Sa position.
- Son échelle.
- Son angle de rotation.
- Son opacité.
- Son état de miroir horizontal et vertical.
- Ses dimensions d'affichage.
- La taille des données de l'image.
- Les octets originaux de l'image.

Les images sont intégrées directement dans la planche. Les formats PNG et JPEG peuvent ainsi être conservés sans dépendre du fichier source externe.

## 6. Données des dessins

Chaque trait dessiné contient :

- Les composantes rouge, verte et bleue.
- La valeur alpha.
- L'épaisseur du trait dans l'espace de travail.
- Le nombre de points.
- Les coordonnées de chaque point.

## 7. Lecture et validation

Lors de l'ouverture d'un fichier, NkRef vérifie :

- La signature `NKRF`.
- La version du format.
- La validité des données.
- Les limites du nombre d'images et de traits.
- La disponibilité des données nécessaires à la lecture.

Un fichier dont la signature ou la version n'est pas reconnue est refusé.

## 8. Compatibilité

La version actuelle du format est NKRF v1.

Les fichiers déjà enregistrés avec cette version doivent pouvoir être relus par l'application, sans perte des informations enregistrées.
## 9. Décision concernant la version du format

Après vérification du code source, la version du format reste NKRF v1.

Cette décision est justifiée par les éléments suivants :

- La structure binaire actuelle du fichier n'a pas été modifiée.
- La signature du format reste NKRF.
- Le numéro de version enregistré reste 1.
- Le mécanisme de lecture accepte toujours uniquement les fichiers de version 1.
- Les nouvelles fonctionnalités de gestion des couleurs et de calcul du contraste ne nécessitent pas, dans leur état actuel, de modifier la structure binaire du fichier.

Il n'est donc pas nécessaire de créer une nouvelle version du format pour le moment.

Une évolution vers NKRF v2 sera envisagée si de nouvelles données doivent être ajoutées à la structure des fichiers enregistrés.

Toute future évolution devra préserver, autant que possible, la compatibilité avec les fichiers NKRF v1 déjà existants.

