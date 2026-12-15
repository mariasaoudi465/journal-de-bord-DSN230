// ============================================================
//  VEILLEUSE INTELLIGENTE
//  Capteur utilisé : le capteur de lumière
//
//  Idée : plus la pièce est sombre, plus les lumières
//  de la board s'allument (comme une veilleuse).
//  Quand il fait presque noir, un petit son "bonne nuit"
//  est joué une seule fois.
// ============================================================

#include <Adafruit_CircuitPlayground.h>

// Une variable pour se souvenir si le son a déjà été joué
// (pour ne pas le rejouer sans arrêt)
bool sonDejaJoue = false;

// setup() : s'exécute UNE seule fois, au démarrage
void setup() {
  CircuitPlayground.begin();
}

// loop() : s'exécute en boucle, pour toujours
void loop() {

  // 1. Lire le capteur de lumière (valeur entre 0 = noir et environ 1023 = très lumineux)
  int lumiere = CircuitPlayground.lightSensor();

  // 2. Transformer cette valeur en nombre de lumières à allumer (de 0 à 10)
  //    Il fait noir -> 10 lumières. Il fait clair -> 0 lumière.
  int nbLumieres = map(lumiere, 0, 300, 10, 0);
  nbLumieres = constrain(nbLumieres, 0, 10);   // garde le nombre entre 0 et 10

  // 3. Éteindre toutes les lumières, puis allumer seulement celles nécessaires
  CircuitPlayground.clearPixels();
  for (int i = 0; i < nbLumieres; i++) {
    CircuitPlayground.setPixelColor(i, 255, 120, 0);   // couleur orange chaud (rouge, vert, bleu)
  }

  // 4. Si c'est presque noir, jouer un petit son (une seule fois)
  if (lumiere < 20 && sonDejaJoue == false) {
    CircuitPlayground.playTone(523, 300);   // note Do pendant 300 ms
    CircuitPlayground.playTone(392, 500);   // note Sol pendant 500 ms
    sonDejaJoue = true;
  }

  // 5. Quand la lumière revient, on permet au son de rejouer la prochaine fois
  if (lumiere > 100) {
    sonDejaJoue = false;
  }

  delay(100);   // petite pause de 0,1 seconde
}
