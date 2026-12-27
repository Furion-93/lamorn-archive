# Gegner der Wüste anpassen und neue einsetzen

Im Sol-Tal wählt das Spiel alle paar Sekunden eine von zwölf Begegnungen aus. Mit einem Mod lassen sie sich ändern:
öfter oder seltener, zu Fuß oder auf dem Motorrad, stärker oder schwächer, und mit Gegnern aus anderen Räumen des Spiels.
Das gilt für die PC-Version. Die Dateien des Spiels bleiben, wie sie sind.

## Schnell ausprobieren

Aus deinem eigenen Dump einen fertigen Mod bauen (Eisflieger statt Gullbats):

```
.venv\Scripts\python tools\encounter.py build config\encounters\ice_flyers.toml
```

Das Ergebnis liegt in `build/mods/ice_flyers`. Diesen Ordner in den Ordner `mods` im Spielordner kopieren (dort, wo auch
`romfs` und `save` liegen; `mods` selbst anlegen) und das Spiel starten.
Oder ohne Kopieren: `MP4_MODS=<Repo>/build/mods` setzen. Ausschalten: Ordner entfernen oder `MP4_MODS=0`.

Im Log steht, was angekommen ist: `mods: 1 rooms and 72 assets are in the game`.

> **Nur die `.toml` weitergeben, nie den gebauten Mod.** Er enthält Räume des Spiels.

## Nur Werte ändern

Dafür braucht es kein Werkzeug: `mods/<Name>/encounters.txt` anlegen, eine Zeile je Begegnung.

```
# Drohnen-Fahrer von Anfang an und überall, mit halbem Schaden
8: stages=all story=no areas=all weight=60 damage=0.5
0: foot=yes health=2
```

| Wert | Bedeutung |
|---|---|
| `weight=1..10000` | wie oft sie im Vergleich zu den anderen kommt (im Spiel 5 bis 100) |
| `riding=yes/no`, `foot=yes/no` | auf dem Motorrad, zu Fuß |
| `stages=all/none/0x…` | Abschnitte der Geschichte, ein Bit je Abschnitt; `none` = kommt nie |
| `story=no` | ohne die Bedingungen der Geschichte (z. B. dass die Fahrer erst später freigegeben werden) |
| `areas=all` | im ganzen Tal statt nur in ihren Gebieten. Nicht bei Grievern: außerhalb kommt keiner aus dem Boden |
| `health=0.05..100` | wie viel ihre Gegner aushalten, `2` = doppelt |
| `damage=0..100` | wie viel Schaden sie Samus machen |

Was nicht genannt ist, bleibt wie im Spiel. Gibt es mehrere Mods für dieselbe Begegnung, gilt der letzte im Alphabet.

## Neue Gegner einsetzen

1. Begegnungen und ihre Spawner ansehen: `encounter.py list`
   Hat eine Begegnung mehrere Gruppen (`group`), nimmt das Spiel jedes Mal eine davon.
2. Gegner suchen: `encounter.py enemies` zeigt alle Arten mit Räumen, `encounter.py enemies ib_1020_frozenGate` die eines Raums.
   Gut geeignet ist, was dort als `free` steht, bei Fliegern zusätzlich mit `own route` (ohne eigene Route bleiben sie stehen, wo sie auftauchen). `tied` heißt, der Raum und der Gegner reden miteinander, und das geht verloren.
3. Eine `.toml` schreiben, Vorlagen in [`config/encounters/`](../config/encounters):

```toml
name = "Eisflieger"

[[encounter]]
number = 0                    # aus "list"
weight = 60                   # dieselben Werte wie oben, hier aber true/false statt yes/no

[[encounter.enemy]]
spawner = "all"               # oder Nummern aus "list", z. B. [1, 2]: so lassen sich Gegner mischen
room = "ib_1020_frozenGate"
entity = 1162                 # aus "enemies"
most = 3                      # so viele zugleich, 1 bis 12 (nur wo "list" eine Zahl zeigt)
height = 1.0                  # Meter über dem Boden
```

4. Bauen und testen. `MP4X_ENCOUNTER=<Nummer>` lässt nur diese eine Begegnung kommen, sofort und unabhängig von der Geschichte.

Ohne `room` und `entity` ändert ein Eintrag nur `most`.

## Wofür welche Begegnung taugt

| Nummer | im Spiel | für neue Gegner |
|---|---|---|
| 0 | Gullbats | **am besten geeignet**: drei Gruppen, überall im Tal. Mit `foot = true` auch zu Fuß |
| 1, 2 | Varmis-Brut | nur Werte |
| 3 bis 7 | Fahrer | möglich, noch nicht im Spiel geprüft. Kommen nur auf dem Motorrad |
| 8 | Drohnen, vom Spiel nie benutzt | mit `stages`, `story` und `areas` freischaltbar (siehe oben) |
| 9 bis 11 | Griever | nur Werte: Sie kommen aus dem Boden, an dafür gemachten Stellen |

## Im Spiel geprüft

| Vorlage | Ergebnis |
|---|---|
| `ice_flyers.toml` | drei Eisflieger, abschießbar, danach endet die Begegnung und kommt später wieder. Ein Angriff kam im Test nicht vor |
| `poison_beetles.toml` | drei Laufgegner aus Fury Green, greifen mit Giftwolken an, abschießbar, die Begegnung endet und kommt wieder |

`mixed.toml` zeigt, wie man nur eine der drei Gruppen ersetzt und dazu Werte anderer Begegnungen ändert. Geprüft ist daran, dass eine ersetzte Gruppe
mit zwei Gegnern (`most = 2`) kommt.

`health=20` und `damage=0` an den Käfern: Eine Salve, die sonst einen besiegt, reicht nicht mehr, und ihre Treffer kosten etwa 1 statt 5 bis 7 Energie.
Ein kleiner Rest an Schaden bleibt also auch bei `0`.

## Grenzen

- Nur für die PC-Version, und nur für die Begegnungen in der Wüste, nicht für die Räume der anderen Gebiete.
- Bosse und Gegner, die an ihrem Raum hängen (`tied`), funktionieren meist nicht. Soldaten der Föderation
  (z. B. aus `sv_5000_greatMine_troopers_00`) erschienen im Test nicht.
- Manche Gegner bringen viele Daten mit: die Käfer etwa 100 MB, die beim Start in den Speicher kommen.
- `entity` gilt für das Patch-Paket der Spielversion, mit der gebaut wird. Bei einer anderen Version die Nummer mit `enemies` neu nachsehen.

Wie die Auswahl im Spiel abläuft und was ein Spawner braucht, steht in [claude/port.md](claude/port.md) (Stichwort „Mods“).
