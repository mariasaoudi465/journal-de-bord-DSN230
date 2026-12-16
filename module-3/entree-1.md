# Module 3 – Entrée 1 : Idéation, diagramme et premier prototype
**Date :** du 19 au 25 novembre 2026

## Où en est le projet
On a commencé par plusieurs croquis d'idées de projet final, puis on s'est mis d'accord en équipe sur le concept du cœur artificiel : **HeartSpeak**. On a ensuite défini ce qu'on crée et comment on le fait. J'ai modélisé le cœur en 3D sur Fusion et fait imprimer une première version : un petit cœur blanc.

## Diagrammes / croquis
Notre premier diagramme suit la logique entrée → traitement → sortie :
- **Entrée** : un capteur cardiaque optique (MAX30102) qui lit le pouls quand on pose le doigt dessus.
- **Traitement** : l'ESP32 détecte chaque battement, calcule le BPM et mémorise le rythme.
- **Sorties** : une pompe à air qui gonfle le cœur, une électrovanne qui relâche l'air, et des DEL synchronisées avec les battements.

On a aussi défini les trois états du cœur : **repos → gonflement → contraction**. Plusieurs questions restaient ouvertes : quel modèle de capteur exact, Circuit Playground ou ESP32, et faut-il un bouton pour démarrer ?

## Notes de processus
On a rassemblé des recherches et des inspirations sur des cœurs artificiels et sur l'anatomie, puis on a fait un calendrier pour répartir les tâches jusqu'à l'exposition.

## Contexte et intention
Donner une forme physique au rythme cardiaque : écouter, enregistrer, faire battre.

## Images, vidéos et code
Les images, vidéos et le code sont joints dans ce dossier.
