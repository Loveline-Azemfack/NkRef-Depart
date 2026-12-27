# Décisions techniques — NkRef

## 1. Sauvegarde et récupération automatique

### Problème
Une fermeture brutale de NkRef peut entraîner la perte des modifications non enregistrées sur une planche.

### Solutions envisagées
- **Option 1 :** demander à l'utilisateur d'enregistrer manuellement et régulièrement sa planche.
- **Option 2 :** créer automatiquement une copie de récupération temporaire et proposer sa restauration au prochain démarrage.

### Décision retenue
Nous avons choisi l'option 2.

### Justification
Cette solution réduit les risques de perte de travail après une fermeture inattendue. La copie de récupération est enregistrée séparément du fichier original. Au démarrage, l'utilisateur peut la récupérer, l'ignorer ou la supprimer.

### Vérification
La sauvegarde automatique, la détection au redémarrage, la restauration et le nettoyage après fermeture normale ont été testés.