# Module 3 – Entrée 1 : Idéation et diagramme
**Date :** du 19 au 23 novembre 2026

## Où en est le projet
On a commencé par plusieurs croquis d'idées de projet final, puis on s'est mis d'accord en équipe sur le concept du cœur artificiel : **HeartSpeak**. L'étape suivante a été de définir ce qu'on crée et comment on le fait.

## Diagrammes / croquis
Notre premier diagramme suit la logique entrée → traitement → sortie :
- **Entrée** : un capteur cardiaque optique (MAX30102) qui lit le pouls quand on pose le doigt dessus.
- **Traitement** : l'ESP32 détecte chaque battement, calcule le BPM et mémorise le rythme.
- **Sorties** : une pompe à air qui gonfle le cœur, une électrovanne qui relâche l'air, et des DEL synchronisées avec les battements.

On a aussi défini les trois états du cœur : **repos → gonflement → contraction**. Plusieurs questions restaient ouvertes : quel modèle de capteur exact, Circuit Playground ou ESP32, et faut-il un bouton pour démarrer ?

![Diagramme](diagramme.png)
![Croquis](croquis.png)

## Notes de processus
On a rassemblé des recherches et des inspirations sur des cœurs artificiels et sur l'anatomie, puis on a fait un calendrier pour répartir les tâches jusqu'à l'exposition.

## Contexte et intention
Donner une forme physique au rythme cardiaque : écouter, enregistrer, faire battre.
