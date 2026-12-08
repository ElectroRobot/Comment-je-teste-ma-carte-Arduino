#include "ArduinoGraphics.h"
#include "Arduino_LED_Matrix.h"

ArduinoLEDMatrix matrix;

// Fonction personnalisée pour simplifier l'affichage
void afficher(const char* texte) {
  matrix.beginDraw();
  matrix.stroke(0xFFFFFFFF);
  matrix.textScrollSpeed(100);
  matrix.textFont(Font_5x7);
  matrix.beginText(0, 1, 0xFFFFFF);
  matrix.println(texte);
  matrix.endText(SCROLL_LEFT);
  matrix.endDraw();
}

void setup() {
  matrix.begin();
}

void loop() {
  afficher("  Hello  ");
  afficher("  Electro  ");
  afficher("  &  ");
  afficher("  Robot  ");
}