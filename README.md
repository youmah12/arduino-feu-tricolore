# 🚦 Feu tricolore sur Arduino

Une maquette de feux de circulation pilotée par un programme Arduino. Le cycle alterne sorties rouges et vertes, clignotements orange et signaux piétons. Chaque phase verte principale dure cinq secondes.

## Broches du programme

| Groupe | Rouge | Orange | Vert |
| --- | --- | --- | --- |
| Feu 1 | D2 | D3 | D4 |
| Feu 2 | D5 | D6 | D7 |
| Feu 3 | D8 | | D9 |
| Feu 4 | D10 | | D11 |

Les sorties piétons utilisent A0 à A3 en mode numérique. Pour la maquette, utilisez des LED avec une résistance en série pour chacune et une masse commune.

## Lancer la maquette

Ouvrez [feu_tricolor.ino](feu_tricolor/feu_tricolor.ino) dans l’IDE Arduino, choisissez votre carte et son port, puis compilez et téléversez le sketch. Le cycle se répète automatiquement.
