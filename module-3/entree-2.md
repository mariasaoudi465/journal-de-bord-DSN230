# Module 3 – Entrée 2 : Prototypage et mise en espace
**Date :** du 25 novembre au 10 décembre 2026

## Où en est le projet
Après la présentation d'étape, on a reçu les composantes commandées (électronique et capteurs), modélisé le cœur en 3D et lancé une première impression. On a aussi choisi les matériaux de l'installation.

## Diagrammes / croquis
Le diagramme est devenu un logigramme plus précis. Un écran LCD affiche « Placez votre doigt ». Quand le doigt est posé, le capteur lit le pouls, l'ESP32 calcule le BPM et l'affiche, puis le DRV8833 commande la pompe et la valve : **gonflement → maintien**. Quand on retire le doigt, la valve s'ouvre et le cœur se dégonfle doucement, puis le système se réinitialise pour la personne suivante. On voit bien l'évolution : la première idée de « rejouer le rythme » est devenue une interaction plus directe avec le visiteur.

![Logigramme](logigramme.png)
![Moodboard](moodboard.png)

## Notes de processus
Pour l'installation, j'ai fait un moodboard avec plusieurs pistes : un boîtier en bois style musée, une nappe en dentelle dessous, un cœur suspendu dans le vide, une cage thoracique en métal malléable, des tubes enroulés de fil rouge et bleu, et des strass sur le cœur. On a aussi fait des croquis pour mettre l'œuvre en contexte au Bunker.

## Contexte et intention
Notre cœur bat sans arrêt, et pourtant on ne le voit jamais. HeartSpeak lui donne un corps : on pose le doigt, et un cœur gonfle et se contracte à notre rythme devant nous. Le projet transforme une donnée médicale froide en une expérience sensible et partageable : voir, toucher, se reconnaître.
