# ÉQUIPE — Projet AN2-12 : Les codes exacts d'une couleur

## 1. Présentation de l'équipe

L'équipe est composée de deux membres :

| N° | Nom et prénom | Rôle |
|---|---|---|
| 1 | AZEMFACK GATSI PRINCESSE LOVELINE | Responsable du fork |
| 2 | SEUMEN TCHAPOYA MARILEE EMMANUELLE | Collaboratrice |

## 2. Dépôt du projet

- Dépôt de référence : `Rihen-Universe/NkRef-Depart`
- Dépôt de l'équipe : `Loveline-Azemfack/NkRef-Depart`
- Branche principale : `main`

## 3. Répartition des fonctionnalités et responsabilités

### Membre 1 : AZEMFACK GATSI PRINCESSE LOVELINE

**Fonctionnalité : Pipette de couleur**

Responsabilités :
- Prélever la couleur exacte d'un pixel dans une image.
- Afficher le code HEX de la couleur sélectionnée.
- Afficher les composantes RVB (rouge, vert, bleu).
- Permettre de copier le code HEX dans le presse-papiers.
- Réaliser les tests de conversion RGB vers HEX.

**Responsabilité sur le module commun `NkRefColor.h` :**
- Assurer la maintenance du fichier commun de représentation des couleurs.
- Maintenir la fonction `ColorToHex()` permettant de convertir les composantes RGB en code HEX.
- Coordonner les modifications du module commun avec la responsable du nuancier.

### Membre 2 : SEUMEN TCHAPOYA MARILEE EMMANUELLE

**Fonctionnalité : Nuancier et comparaison du contraste**

Responsabilités :
- Développer la structure `NkRefColor` utilisée pour représenter les couleurs enregistrées.
- Permettre d'enregistrer des couleurs dans un nuancier.
- Permettre d'attribuer un nom à chaque couleur.
- Afficher le code HEX des couleurs enregistrées en utilisant `ColorToHex()`.
- Permettre de supprimer une couleur du nuancier.
- Permettre de comparer deux couleurs et d'afficher leur contraste.
- Gérer les opérations d'annulation et de rétablissement liées au nuancier.

**Règle de collaboration sur le module commun :**

Le fichier `NkRefColor.h` est maintenu par le membre 1. Le membre 2 contribue à son évolution pour les besoins du nuancier, notamment avec la structure `NkRefColor`, mais ne développe pas une seconde version indépendante du fichier. Toute modification est coordonnée entre les deux membres.

### Membre 1 : AZEMFACK GATSI PRINCESSE LOVELINE

**Fonctionnalité : Pipette de couleur**

Responsabilités :
- Permettre de prélever la couleur exacte d'un pixel dans une image.
- Afficher le code HEX de la couleur sélectionnée.
- Afficher les composantes RVB (rouge, vert, bleu).
- Permettre de copier le code HEX dans le presse-papiers.

**Résultat attendu :** permettre à l'utilisateur d'identifier rapidement une couleur présente dans une image et de récupérer ses valeurs pour les réutiliser.

### Membre 2 : SEUMEN TCHAPOYA MARILEE EMMANUELLE

**Fonctionnalité : Nuancier et comparaison du contraste**

Responsabilités :
- Permettre d'enregistrer des couleurs dans un nuancier.
- Permettre d'attribuer un nom à chaque couleur enregistrée.
- Afficher le code HEX des couleurs enregistrées.
- Permettre de supprimer une couleur du nuancier.
- Permettre de comparer deux couleurs et d'afficher leur contraste.

**Résultat attendu :** permettre à l'utilisateur de constituer une collection de couleurs et de comparer leur contraste afin d'évaluer leur lisibilité.

## 4. Organisation du travail

- Chaque membre développe sa fonctionnalité sur sa propre branche Git.
- Chaque membre réalise des tests pour vérifier le bon fonctionnement de sa fonctionnalité.
- Les modifications sont relues et testées par l'autre membre avant leur intégration dans la branche principale.
- Les documents communs sont maintenus dans le dépôt partagé.
- Chaque membre tient son journal hebdomadaire personnel dans le dossier `journal/`.
- Les décisions importantes sont consignées dans `DECISIONS.md`.
- Les difficultés et les besoins identifiés sont documentés dans `docs/MANQUES.md`.

## 5. Collaboration et intégration

Les deux fonctionnalités sont complémentaires :

- La pipette développée par le membre 1 permet de récupérer les informations exactes d'une couleur.
- Le nuancier développé par le membre 2 permet de conserver et de comparer les couleurs.

nous allons nous accorder sur la représentation des couleurs utilisée afin de faciliter l'intégration des fonctionnalités.
L'intégration finale sera effectuée après les tests et la revue des modifications de chaque membre.

## 6. État d'avancement

| Activité | État |
|---|---|
| Fork du dépôt de référence | Effectué |
| Invitation de la collaboratrice | Effectuée |
| Déclaration du dépôt sur la plateforme | Effectuée |
| Compilation et lancement de NkRef sur le poste du membre 1 | Réussis |
| Premières observations auprès des participants | Effectuées |
| Identification des besoins | Effectuée |
| Répartition des fonctionnalités | Définie |
| Développement de la pipette | À réaliser |
| Développement du nuancier et du contraste | À réaliser |
| Tests et intégration | À réaliser |