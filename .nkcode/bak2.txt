# Projet AN2-12 : Les codes exacts d'une couleur

## 1. Contexte des observations

Dans le cadre de l'exploration de NkRef, quatre personnes ont été sollicitées afin de tester certaines fonctionnalités et de relever les difficultés rencontrées.

Les participants étaient :
- Un apprenti en design graphique : **Alouka Mbeke Begin Fernand**.
- Une apprenante en cinéma d'animation, en formation dans le domaine artistique à l'ENSPY : **KOBHIO Krys Débora**.
- Deux personnes travaillant dans le développement de jeux vidéo (Game Dev) : **Talonpa Mogou Benito** et **Fofa Take Brian Rich**.

Les deux artistes ayant participé aux observations sont **KOBHIO Krys Débora** et **Alouka Mbeke Begin Fernand**.

Ces essais ont permis de recueillir des avis, d'identifier des difficultés et de relever plusieurs besoins liés à l'utilisation de NkRef.

## 2. Difficultés observées

### A. Identification et gestion des couleurs

- Les participants n'ont pas réussi à identifier directement une couleur présente sur une image.
- En cliquant sur une image, ils s'attendaient à obtenir la couleur située sous le curseur, mais aucune information de couleur ne s'affichait.
- Ils ont exploré les menus et les paramètres à la recherche d'une fonctionnalité permettant d'obtenir le code d'une couleur. Cette recherche leur a fait perdre environ 2 à 3 minutes.
- Ils ont exprimé le besoin de connaître le code HEX et les composantes RVB de chaque couleur.
- Ils ont également proposé de pouvoir enregistrer des couleurs dans un nuancier pour les retrouver facilement.
- Une comparaison du contraste entre deux couleurs a aussi été évoquée.

### B. Importation et affichage des images

- Dans la fenêtre ouverte avec `Ctrl + O`, les fichiers images n'apparaissaient pas dans le dossier des images ; seuls les fichiers `.nkref` étaient visibles.
- Les participants ont essayé de trouver une solution en utilisant cette fenêtre, sans parvenir à importer les images comme prévu.
- Ils ont finalement dû utiliser le glisser-déposer depuis l'explorateur de fichiers pour ajouter les images.
- Cette recherche et cette tentative d'importation ont occasionné une perte de temps pouvant atteindre environ 2 à 3 minutes.
- Le collage d'une image avec `Ctrl + V` n'a pas fonctionné comme ils l'attendaient.
- Une image destinée à être importée ne s'est pas affichée immédiatement. Il a fallu fermer l'élément ou le document déjà ouvert avant de poursuivre.

### C. Manipulation des images

Les participants ont également rencontré ou signalé plusieurs difficultés :

- Pouvoir zoomer sur une image sans modifier simultanément l'échelle de l'espace de travail.
- Obtenir un changement de curseur lorsqu'on survole les poignées de redimensionnement ou de rotation.
- Pouvoir découper une partie d'une image sans simplement modifier ses dimensions.
- Pouvoir dupliquer une image à l'aide d'un raccourci clavier.
- Mieux contrôler l'ordre de superposition des images. Un participant a notamment constaté qu'une image pouvait passer sous une autre lors d'une manipulation.
- Déplacer et adapter plus facilement une image lorsque celle-ci dépasse les dimensions de la fenêtre.

Lorsqu'une image était plus grande que la fenêtre de travail, certains participants devaient d'abord la réduire pour pouvoir la manipuler, puis l'agrandir à nouveau. Cette opération prenait environ **23 secondes** dans les cas observés.

### D. Réactivité de l'application

- Certaines opérations nécessitaient un délai d'environ une seconde avant que le programme réagisse.
- Les participants n'ont pas tous rencontré les mêmes difficultés : certains effectuaient certaines manipulations sans problème, tandis que d'autres rencontraient des difficultés et perdaient plusieurs minutes.

Ces différences montrent que les difficultés rencontrées dépendaient notamment de la manipulation effectuée et de la manière dont chaque participant découvrait l'application.

### E. Informations sur les images

Les participants ont proposé d'afficher certaines informations relatives aux images :
- Les dimensions de l'image.
- Le chemin du fichier d'origine.
- Des informations sur les couleurs présentes dans l'image.
- Une représentation simplifiée des pixels, proposée comme idée complémentaire.

Ils ont également exprimé le besoin d'annuler une opération avec `Ctrl + Z`.

## 3. Besoins identifiés

À partir des difficultés observées et des propositions des participants, les besoins suivants ont été identifiés.

### A. Besoins liés à l'identification des couleurs

| N° | Besoin identifié | Description |
|---|---|---|
| 1 | Prélever une couleur sur une image | Permettre de sélectionner un pixel dans une image pour récupérer sa couleur exacte. |
| 2 | Connaître le code HEX | Afficher le code HEX de la couleur prélevée. |
| 3 | Connaître les composantes RVB | Afficher les valeurs rouge, vert et bleu de la couleur. |
| 4 | Copier un code couleur | Permettre de copier le code HEX pour le réutiliser dans un autre outil. |
| 5 | Constituer un nuancier | Permettre d'enregistrer plusieurs couleurs dans une collection. |
| 6 | Nommer les couleurs | Permettre d'attribuer un nom aux couleurs enregistrées. |
| 7 | Comparer deux couleurs | Permettre de connaître le contraste entre deux couleurs afin d'évaluer leur lisibilité. |

### B. Besoins complémentaires

| N° | Besoin identifié | Description |
|---|---|---|
| 8 | Améliorer l'importation des images | Permettre de retrouver et d'ouvrir facilement les fichiers images avec `Ctrl + O`. |
| 9 | Améliorer le collage des images | Permettre d'importer correctement une image avec `Ctrl + V`. |
| 10 | Avoir un zoom indépendant | Modifier le zoom d'une image sans modifier celui de l'espace de travail. |
| 11 | Faciliter le redimensionnement et la rotation | Adapter le curseur selon l'action possible sur les poignées. |
| 12 | Découper une image | Permettre de sélectionner et de conserver une partie d'une image. |
| 13 | Dupliquer une image | Permettre de créer une copie d'une image avec un raccourci clavier. |
| 14 | Contrôler les superpositions | Faciliter la gestion de l'ordre d'affichage des images. |
| 15 | Annuler une opération | Permettre de revenir sur une action avec `Ctrl + Z`. |
| 16 | Consulter les informations d'une image | Afficher ses dimensions et son chemin d'origine. |

## 4. Besoins retenus pour le projet AN2-12

Le projet porte principalement sur l'identification et la gestion précise des couleurs. Les fonctionnalités retenues pour le développement sont réparties entre les deux membres.

| Membre | Fonctionnalité | Besoins pris en charge |
|---|---|---|
| AZEMFACK GATSI PRINCESSE LOVELINE | Pipette de couleur | Prélever une couleur sur une image, afficher son code HEX et ses composantes RVB, puis permettre de copier le code HEX. |
| SEUMEN TCHAPOYA MARILEE EMMANUELLE | Nuancier et comparaison du contraste | Enregistrer des couleurs, leur attribuer des noms, afficher leurs codes HEX, supprimer une couleur et comparer le contraste entre deux couleurs. |

Les autres besoins identifiés sont conservés comme pistes d'amélioration, mais ne constituent pas les fonctionnalités principales retenues pour ce projet.

## 5. Premières mesures des difficultés

Les essais ont permis de relever les durées approximatives suivantes :

| Difficulté observée | Durée approximative | Observation |
|---|---:|---|
| Recherche et tentative d'importation d'une image avec `Ctrl + O` | 2 à 3 minutes | Les fichiers images n'étaient pas visibles dans la fenêtre de sélection. Les participants ont finalement utilisé le glisser-déposer. |
| Recherche d'une fonctionnalité permettant d'identifier le code couleur | 2 à 3 minutes | Les participants ont exploré les menus et les paramètres sans trouver la fonctionnalité recherchée. |
| Réduction puis agrandissement d'une image dépassant la fenêtre de travail | Environ 23 secondes | Cette manipulation était nécessaire pour pouvoir travailler sur l'image. |
| Réaction de l'application à certaines opérations | Environ 1 seconde | Un délai de réaction a été remarqué sur certaines manipulations. |


## 6. Estimations des mesures complémentaires
A partir des difficultes rencontrees voici quelques objectifs proposee pour atteindre le but du projet mais nous ne pourrons pas promettre que nous les atteindrons  avant les premiers tests

| Tâche | Temps estimé avant amélioration | Objectif après amélioration |
|---|---:|---:|
| Retrouver le code HEX d'une couleur | 2 à 3 minutes de recherche, sans résultat | 5 à 10 secondes avec la pipette |
| Importer une image avec `Ctrl + O` | 2 à 3 minutes, avec recours final au glisser-déposer | 10 à 20 secondes |
| Réduire puis agrandir une image dépassant la fenêtre | Environ 23 secondes | 5 à 10 secondes |
| Enregistrer une couleur dans un nuancier | Fonctionnalité non disponible dans le fonctionnement testé | 5 à 10 secondes |
| Comparer le contraste de deux couleurs | Recherche manuelle, sans outil de comparaison identifié | 5 à 10 secondes |

### Autres éléments à observer
Ceux ci on les fera apres un premier rendu final du projet
- **Nombre de gestes :** à compter pendant les prochaines séances pour chaque tâche.
- **Nombre de tentatives :** à relever lorsqu'un participant doit recommencer une manipulation.
- **Abandon d'une tâche :** à noter lorsqu'un participant renonce après plusieurs tentatives infructueuses.
