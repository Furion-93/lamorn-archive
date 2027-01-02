# PC-Version bauen, starten und verpacken

## Bauen und starten unter Linux

Der dekompilierte Code (`src/`) wird für x86-64 übersetzt und mit `port/` zu einem Linux-Programm gelinkt.
Was noch nicht dekompiliert ist, wird zu einem Stub, der seine Adresse einmal ins Log schreibt. Die Daten
des Spiels (`.rodata`/`.data` aus `main`, RomFS) stehen nicht im Programm: Es liest sie bei jedem Start aus deinem Dump. Wie weit das Spiel damit kommt, steht in [`docs/claude/port.md`](claude/port.md).

Pakete (Ubuntu 24.04):

```bash
sudo apt install g++ cmake ninja-build pkg-config clang-17 llvm-17 libsdl2-dev libgl-dev libegl-dev \
    libavformat-dev libavcodec-dev libavutil-dev libswscale-dev python3-lz4
```

Bauen (nach der [Einrichtung](einrichtung.md), die `orig/main.nso` und `data/functions.csv` anlegt):

```bash
cmake -S port -B build/port-game-linux -DCMAKE_BUILD_TYPE=Release -DMP4PORT_GAME_ABI=ON
cmake --build build/port-game-linux -j
MP4_CLANG=/usr/lib/llvm-17/bin/clang .venv/bin/python tools/x86check.py --target linux --obj
.venv/bin/python tools/x86link.py --target linux
```

`x86check.py --obj` legt die Objekte in `build/x86obj/linux` ab, `x86link.py` schreibt das Programm
`build/x86link/linux/mp4` und in `build/x86link/report.txt`, welche Funktionen Stubs sind. Ändert sich nur
`port/`, genügt nach dem `cmake --build` ein `x86link.py --target linux --relink`. Nach neuen Commits immer beide
Schritte: `x86link.py` bricht ab, wenn `src/` neuer ist als die Objekte.

Starten:

```bash
MP4_ROMFS=/pfad/zum/dump/romfs MP4_SAVE=~/mp4/save MP4_CACHE=~/mp4/cache build/x86link/linux/mp4
```

| Variable | Bedeutung | Standard |
|---|---|---|
| `MP4_ROMFS` | entpacktes RomFS des Dumps (`rom:`) | `romfs` |
| `MP4_MAIN` | `exefs/main` des Dumps (Datei oder Ordner), muss zur Version passen, mit der gebaut wurde | `main.nso` oder `exefs/main` neben dem Programm, `exefs/main` neben dem RomFS-Ordner, `orig/main.nso` des Repos |
| `MP4_SAVE` | Ordner für Spielstände (`save:`) | `save` |
| `MP4_CACHE` | Cache-Speicher des Spiels | `cache` |
| `MP4_SHADERCACHE` | Shader-Caches des Ports (übersetztes GLSL, gelinkte Programme) | `<MP4_CACHE>/../shadercache`, ohne `MP4_CACHE` neben `MP4_SAVE` |
| `MP4_MODS` | Ordner mit Mods ([gegner-mods.md](gegner-mods.md)), `0` = keine | `mods` |
| `MP4_WIDTH`, `MP4_HEIGHT` | Fenstergröße beim Start | 1920 × 1080 |
| `MP4_FULLSCREEN` | im Vollbild starten | aus |

Weitere Variablen (Ton, Sprache, Handheld, Switch 2, Diagnose) stehen in [`port/README.md`](../port/README.md).
Relative Pfade gelten vom Arbeitsordner aus.

Steuerung mit Tastatur und Maus. In den PC-Einstellungen unter „Knöpfe und Tasten“ lässt sich jede Taste ändern und zwischen zwei
Vorgaben wählen: „PC“ (ab Werk) und „Konsole“, die frühere Belegung nach den Knöpfen des Controllers. Wer schon eigene Tasten hatte, behält sie.
Eine Datei dafür nimmt `MP4_KEYS`, siehe `port/README.md`.

| PC | Konsole | Switch | Zu Fuß | Morph Ball | Vi-O-La |
|---|---|---|---|---|---|
| WASD | WASD | linker Stick | gehen | rollen | lenken |
| Maus, Pfeiltasten | Pfeiltasten | rechter Stick | umsehen | umsehen | umsehen |
| Linksklick, Strg rechts, T | Leertaste, Linksklick | ZR | schießen | Bombe | Gas |
| Rechtsklick, linke Umschalttaste, G | linke Umschalttaste, Rechtsklick | ZL | Ziel erfassen, scannen, greifen | an Schienen halten | bremsen, scannen |
| Leertaste, Backspace | Backspace | B | springen | | Boost |
| F, Enter | Enter | A | interagieren, schießen | Bombe | schießen |
| E, mittlere Maustaste | E | R | Rakete, gewählter Schuss | | Gas |
| Q | Q | L | springen | | bremsen |
| R | X | X | Visier wechseln | springen | Visier wechseln |
| C | Y oder Z | Y | Morph Ball | Morph Ball | |
| V | Escape | + | Vi-O-La rufen | Vi-O-La rufen | absteigen |
| Tab, Escape | Tab | − | Menü | Menü | Menü |
| 1 / 2 / 3 / 4 | L / I / K / J | Steuerkreuz rechts / oben / unten / links | Rakete, Eis, Feuer, Blitz | | |
| X / Z | Strg links / rechts | Klick linker / rechter Stick | | | |

In Menüs bestätigt Enter, Backspace geht zurück, Q und E blättern, Escape schließt.

Die Maus steuert ab Werk den Blick, sobald das Spiel läuft (abschaltbar: „Mit der Maus umsehen“).

| Taste | Wirkung |
|---|---|
| F1 | Maus freigeben oder wieder fangen |
| F2 | Schnellmenü (auch: − gedrückt halten) |
| F3 | Leistungsanzeige: aus, Bilder pro Sekunde, Details |
| F4 | Vergleich: Originalbild ↔ eigene Bildeinstellungen |
| F10 | Fotomodus an/aus |
| F11 | Docked ↔ Handheld |
| F12 | Bildschirmfoto (PNG im Ordner `screenshots` neben den Spielständen) |
| Alt+Enter | Vollbild an/aus |

Liegt ein anderes Fenster vorn oder verliert der Controller die Verbindung, macht das Spiel Pause (abschaltbar: PC-Einstellungen, System).

Controller funktionieren über SDL, die Tasten liegen an den Positionen wie bei Nintendo. Texte und Menüs zeigen die Symbole des Controllers
(Switch, Xbox, PlayStation).

Sind mehrere Controller verbunden, spielt der, auf dem zuletzt eine Taste gedrückt wurde. Joy-Cons beide mit Windows koppeln, dann gelten sie als ein Controller.

Wandert der Blick mit Bewegungssteuerung von selbst, den Controller ein paar Sekunden ruhig hinlegen (Joy-Cons beide): Das Spiel nimmt
dann den Nullpunkt seines Bewegungssensors neu auf, wie die Konsole.

Eine Raute hinter einer Einstellung heißt: geändert. „Y“ setzt nur diese Zeile zurück. Ein Kreispfeil heißt: gilt erst nach einem Neustart.
Ziele, Erfolge, Funde, das Funkprotokoll und die gefundenen Erweiterungen pro Gebiet stehen im Pausemenü auf der Seite „Übersicht“.

Unter „PC-Einstellungen“, Anzeige, stehen auch das Bildformat (16:9, 21:9 oder wie das Fenster) sowie Größe und Deckkraft des HUDs.

Auf der Seite „Spielmodus“ lassen sich die Gegenstände des Spiels vertauschen: „Spielart“ auf Randomizer stellen, unter „Randomizer-Einstellungen“ Seed würfeln oder eingeben, neu starten, neues Spiel
beginnen. Mit „Freie Reihenfolge“ kann auch Nötiges überall liegen, wo man schon hinkommt. Einzelheiten: [port/README.md](../port/README.md#randomizer).

**Schnellreise** (ab Werk an): Ab dem Schlüssel der Volt-Schmiede auf der globalen Karte auf ein Gebiet zeigen, in dem man schon war, und den rechten Stick drücken. Aus einem Gebiet heraus geht es erst, wenn es abgeschlossen ist ([mehr](../port/README.md#schnellreise)).
**Spielart** auf derselben Seite wählt zwischen Normal, Freies Spiel, Prüfung der Lamorn (Boss-Rush) und Randomizer. **Freies Spiel** bringt eine freiere Reihenfolge der Gebiete samt Schnellreise, Zielliste, Schuss nach Wahl und Kopfgeldern, nach „Jetzt neu starten“.
**Grüne Kristalle** (1x, 2x, 3x, 5x, 10x) legt fest, wie oft jeder Kristall im Sol-Tal zählt; das wirkt sofort und geht mit allen Spielarten.
**Wüstenhorden** (Aus, 10, 25, 50) lässt im Sol-Tal ohne Ende Gegner kommen, bis zu so viele gleichzeitig; das wirkt sofort und geht mit allen Spielarten.
**Weltraumpiraten** (ab Werk aus) lässt im Sol-Tal auch die Piraten aus dem ersten Level kommen, zu bekämpfen von der Vi-O-La aus oder zu Fuß, manchmal mit einem größeren, stärkeren Anführer; nicht zusammen mit Wüstenhorden, nach einem Neustart. **Häufigkeit der Piraten** (selten, normal, oft, nur Piraten) wirkt sofort ([mehr](../port/README.md#weltraumpiraten-im-sol-tal)).
**Varmis-Jagd (WIP)** ist noch in Arbeit: Vor der Großen Mine zeigt sich Varmis schon als Vorbote im Sol-Tal, noch unbesiegbar. Nach der Story wird Varmis ab und zu im Sol-Tal gesichtet, mit Totenkopf auf der Karte; wer hinfährt, kann ihn für Kristalle und einen Lack jagen ([mehr](../port/README.md#varmis-jagd-in-arbeit)).
**Schüsse direkt beim Chip** gibt Fire, Ice und Thunder Shot samt ihrer Szene schon am Fundort des Chips statt erst im Basislager; nur im gewöhnlichen Spiel, nach einem Neustart ([mehr](../port/README.md#schüsse-direkt-beim-chip)).
**Charge Beam** (Original, Stärker; ab Werk Original) macht den voll geladenen Schuss stärker: 50 statt 30 Schaden, ausgebaut 58 statt 35. So lohnt sich das Laden gegenüber schnellem Tippen; es wirkt sofort und geht mit allen Spielarten ([mehr](../port/README.md#stärkerer-ladeschuss)).
**Echtzeit-Szenen (WIP)** ist eine eigene Seite. „Alle Szenen“ (Aus, Ein, Eigene; ab Werk aus) schaltet dort alles, was das Spiel selbst statt als Video zeigen kann, auf einmal: den Anflug im Intro, Aberax' Ende und weitere Szenen. Jede hat darunter auch ihre eigene Zeile. Ganz gilt es nach einem Neustart ([mehr](../port/README.md#echtzeit-szenen-wip)).
**Aberax' Ende** zeigt die Szene nach dem Kampf gegen Aberax in Echtzeit im Hangar statt als Video, mit dem Anzug, den Samus trägt; ab den Außenaufnahmen läuft das Video weiter, nur der Kampfmech vor der Lichtkuppel ist noch einmal in Echtzeit, wenn der PC beim Schnitt schnell genug und alles geladen ist. Nur im gewöhnlichen Spiel, nach einem Neustart ([mehr](../port/README.md#aberax-ende-im-spiel)).
**Prüfung der Lamorn (Boss-Rush)** bringt Samus voll ausgerüstet von Boss zu Boss, gegen die Uhr und mit Bestzeit (nach jedem Sieg steht der Abstand dazu neben der Uhr): als Spielart wählen, neu starten, „Neues Spiel“ wählen. Unter „Einstellungen der Prüfung“ lässt sich jeder Boss einzeln ein- und ausschalten. Dort steht auch der „Zwischenraum“: ein ruhiger Raum vor jedem Boss, in dem die Uhr steht. Dort kann sich Samus für 20 Sekunden heilen, einen Tipp zum Boss lesen oder den Lauf aufgeben. Ein Scan der Statue zeigt die Akte des nächsten Bosses. Es ist dort dunkel bis auf die Tür und die Statue; ihre Farbe und die Musik zeigen, wie nah das Ende ist und wer als Nächstes kommt. Neu starten geht auf der Karte im Pausenmenü mit dem rechten Stick (drücken). Der Modus hat eigene Spielstände. Mit „Prüfung im Basislager“ beginnt ein Lauf auch mitten im eigenen Spiel, bei einem Wächter im Basislager, und führt danach dorthin zurück. Nach dem Ende der Geschichte bietet dort ein zweiter Wächter mit roter Aura „Sylux EX“ an, eine schwerere Fassung vom letzten Teil des Endkampfs (noch in Arbeit) ([mehr](../port/README.md#prüfung-der-lamorn-boss-rush)).
Einzelheiten: [port/README.md](../port/README.md#freies-spiel). Bei der Wahl des Spielstands steht in der Zeile, ob er mit „Freies Spiel“ oder dem Randomizer
gespeichert wurde.

**Wetter im Sol-Tal** (Seite Grafik, ab Werk aus) bringt wechselndes Wetter in die Wüste: Wolken, Staubdunst, Sandstürme und Gewitter, die man von Weitem kommen sieht. Wie oft und wie stark, stellen **Wetterwechsel** und **Wetterstärke** ein. Im Original gibt es das nicht.
**Tageszeit im Sol-Tal** (ebenda, ab Werk aus) bringt Abendrot, Nacht mit Sternen und Mond und Morgen; „Wechselnd“ lässt in 40 Minuten einen Tag vergehen (**Länge eines Tages**: 20 bis 120). Die Schatten der Felsen wandern mit der Sonne.
**Zonen im Sol-Tal (WIP)** (ebenda, ab Werk aus) ist ein Versuch: Schnee vor dem Eisgürtel, Asche vor dem Flammenpfuhl und Gras vor Fury Green statt überall Sand. Nur das Bild ändert sich, Gegner und Fahrverhalten bleiben gleich. Mit Wetter schneit es im Schnee statt zu regnen, und Stürme bringen Schnee oder Asche.

**Titelbild in Echtzeit (WIP)** (Seite System, im Launcher unter „Erweitert“, ab Werk aus, nach einem Neustart) zeigt schon hinter dem Logo das Sol-Tal und lässt Samus dann hinter dem Titelmenü hindurchfahren, vom Nachmittag bis zum Sonnenuntergang. Es braucht mehr Speicher und Grafikleistung als der Film.

## Paket mit Launcher (Windows und Linux)

`tools/package.py` baut aus `build/x86link/mp4.exe` ein Paket für Spieler: `build/package/MP4.zip` mit dem Launcher
(`port/setup`), dem Programm und seinen DLLs. Im Paket steckt nichts vom Spiel; ein Programm, das noch Originaldaten
enthält, lehnt das Skript ab.

```powershell
.venv\Scripts\python tools\x86link.py       # einmal ganz, nicht --relink
.venv\Scripts\python tools\package.py
```

Der Spieler entpackt das Paket in einen eigenen Ordner, startet `Launcher.exe` und wählt seinen entpackten Dump (`exefs` und
`romfs`, Spiel und Update zusammengeführt). Der Launcher prüft die Version, übernimmt die Dateien (feste Links auf demselben
NTFS-Laufwerk, sonst eine Kopie, etwa 27 GB) und startet danach das Spiel.

Launcher und Spiel gibt es in allen zehn Sprachen des Spiels: Die Liste oben rechts im Launcher gilt für beide, „Automatisch“ nimmt die
Sprache des Systems.

Auf einem schwachen PC schlägt das Spiel im ersten Titelmenü eine passende Bildqualität vor und später, falls es keine 60 Bilder schafft, im Pausemenü
40 oder 30. Ein Prozessor ohne AVX2 und FMA reicht nicht; der Launcher sagt das vor dem Start.

Im Launcher lässt sich die Bildqualität in Stufen wählen (Handheld-PC, Niedrig, Original, Hoch, Ultra), unter „Erweitert“ auch einzeln, dazu Bildrate
und V-Sync. Der Renderer (Vulkan, der Standard, oder OpenGL) steht auf der Startseite. Es sind dieselben Einstellungen wie unter „PC Settings“ im Spiel. Unter „Erweitert“
stehen auch „Dateien prüfen“ und „Neu installieren“. „Spielstände“ holt einen früheren Stand zurück: Das Spiel kopiert ihn vor der ersten
Änderung jedes Starts nach `save_backup`, die letzten zehn und der älteste bleiben. Automatische Stände von vorhin holt das Spiel selbst zurück: im Titelmenü unter
PC-Einstellungen, System, „Frühere automatische Stände“, bis zu fünf je Platz, oder beim Laden: Nach der Wahl des Platzes stehen alle automatischen Stände zur Auswahl. „Bildschirmfotos“ öffnet den Ordner der F12-Bilder. „Fehlerbericht“ speichert Log, Einstellungen und
Systemdaten als `MP4-report-<Zeit>.zip` im Spielordner: ohne Spieldateien, Benutzername und Benutzerordner sind ersetzt.

Für Linux (auf Linux oder in WSL, braucht `libgtk-3-dev`):

```bash
python3 tools/x86link.py --target linux
python3 tools/package.py --target linux     # build/package/MP4-linux.tar.gz
```

SDL2, OpenGL, GTK 3 und FFmpeg kommen dort aus dem System des Spielers. Das Paket läuft deshalb nur auf Distributionen mit derselben
FFmpeg-Hauptversion und einer mindestens so neuen glibc wie beim Bauen; die nötigen Pakete stehen in seiner `README.txt`.

Als eine einzige Datei, die SDL2 und FFmpeg mitbringt:

```bash
python3 tools/appimage.py                   # build/package/MP4-x86_64.AppImage
```

Beim ersten Mal baut das Skript beide Bibliotheken aus dem Quelltext (einige Minuten); die nötigen apt-Pakete stehen oben im Skript. Das
Spiel wird in den Ordner `MP4` neben dem AppImage installiert, dort liegen auch Spielstände und Log. Vom System kommen glibc (mindestens so
neu wie beim Bauen, unter Ubuntu 24.04 also 2.38 oder neuer), OpenGL und GTK 3. Ohne FUSE: `APPIMAGE_EXTRACT_AND_RUN=1 ./MP4-x86_64.AppImage`.

Als Flatpak, unabhängig von Distribution und glibc des Spielers:

```bash
python3 tools/flatpak.py                    # build/package/MP4.flatpak
flatpak install --user build/package/MP4.flatpak
flatpak run io.github.mp4port.Launcher
```

GTK 3 und OpenGL kommen aus der Laufzeitumgebung `org.gnome.Platform`, die flatpak beim Installieren von Flathub holt (gut 1 GB, einmalig).
Das Spiel liegt in `~/.var/app/io.github.mp4port.Launcher/data/MP4`. Es darf den Dump nur lesen und hat kein Netzwerk. Der Dump wird immer
kopiert, es braucht also noch einmal so viel Platz; danach wird er nicht mehr gebraucht. `flatpak uninstall --delete-data` löscht auch
Spiel und Spielstände.

### Updates

Vor einer Veröffentlichung kommt ihre Nummer in `port/release.txt` (`0.5.0`, bei einem Pre-Release `0.5.0 pre-release`), danach wird neu gelinkt: Klein unter dem Hauptmenü
steht dann `v0.5.0 (Pre-Release)`. Wer selbst baut, sieht dahinter noch den Commit.

Mit `--version` gebaut, hält sich der Launcher selbst aktuell (Windows-Paket und AppImage):

```powershell
.venv\Scripts\python tools\package.py --version 0.4.0
```

```bash
python3 tools/appimage.py --version 0.4.0
```

Die Nummer muss zum Tag der Veröffentlichung passen (`v0.4.0`). Beim Öffnen sieht der Launcher im Hintergrund in der Liste der
Veröffentlichungen auf GitHub nach (auch Vorabversionen, keine Entwürfe). Gibt es eine neuere, steht über „Spielen“ ein Knopf. Die Datei
erkennt er am Namen: `…-windows….zip` und `…-linux-x86_64….AppImage`. GitHub muss eine Prüfsumme dazu nennen.

Der Launcher lädt die Datei, vergleicht die Prüfsumme und fragt das neue Programm, ob es die installierten Spieldateien nimmt. Erst dann
tauscht er die Programmdateien. Spieldateien, Spielstände, Einstellungen und Mods fasst er nicht an. Bricht der Tausch ab, stellt der
nächste Start die alte Version wieder her. Die vorige Version bleibt in `update/old` und lässt sich unter „Updates“ zurückholen.

Dort steht auch, ob er fragt (Vorgabe), automatisch aktualisiert oder nichts tut (`Updates=ask|auto|off` in `launcher.ini`). Ohne Fenster:
`--update`. Dabei erfährt GitHub nur, was jeder Download verrät (IP-Adresse); der Launcher schickt keine eigenen Angaben. Ohne `--version`,
als Flatpak, als `MP4-linux.tar.gz` und unter RecompLauncher sieht er nicht nach.

### Steam und Steam Deck

Ist Steam da, bietet der Launcher unter Linux beim Installieren „Zu Steam hinzufügen“ an (auf dem Steam Deck schon angehakt), später unter
„Erweitert“ den Knopf „Zu Steam“. Das Spiel steht dann als „Metroid Prime 4“ in der Bibliothek, auch im Spielmodus, und startet ohne
Launcher-Fenster (`--steam`). Steht „Updates“ auf Automatisch, holt dieser Start vorher eine neue Version. Das AppImage danach nicht mehr
verschieben oder umbenennen, sonst den Knopf noch einmal drücken.

Auf dem Steam Deck:

1. In den Desktop-Modus wechseln, das AppImage in einen eigenen Ordner legen und in seinen Eigenschaften ausführbar machen.
2. Starten, den Dump wählen, installieren. Der Dump darf auf der SD-Karte liegen; auf demselben Laufwerk braucht er keinen zusätzlichen Platz.
3. Zurück in den Spielmodus: Das Spiel steht unter „Nicht-Steam“.

Gibt es noch keine Einstellungen, wählt der Launcher dort Vollbild, 1280 x 720 und die Stufe „Niedrig“. Das Bild hat 16:9, oben und unten
bleibt ein schmaler Rand. Steam gibt die Tasten des Decks als Xbox-Controller weiter. Dessen Bewegungssensor kennt das Spiel nicht: Zum
Zielen per Gyro in Steam den Gyro auf den rechten Stick legen.

Mit einem echten Steam Deck ist das noch nicht probiert, nur nachgestellt.

### Dump der Switch 2 Edition

Das Update 1.1.0 enthält zwei Programme, eines für Switch 1 (`010019A01E2F2000`) und eines für Switch 2 (`040019A01E2F2001`). Gebraucht wird
das für Switch 1, mit dem Spiel zusammengeführt. Wählt man den entpackten Switch-2-Teil, erkennt ihn der Launcher (`main.npdm`) und nimmt den
Switch-1-Teil, wenn er in einem Ordner daneben liegt. Fehlt er, sagt er das. Der Switch-2-Teil allein läuft nicht.

### `.nup`-Pakete

Statt des entpackten Dumps nimmt der Launcher auch ein [`.nup`-Paket](https://github.com/a55uka/nup) (Spiel und Update, unverschlüsselt): auf
`Launcher.exe` ziehen oder `--install <Datei>`. Stecken mehrere Programme darin, etwa auch das für Switch 2, sucht er das passende heraus.
Die Dateien werden entpackt und mit ihren Prüfsummen verglichen, das braucht etwa 27 GB. NSP und XCI gehen nicht direkt.

### RecompLauncher

[RecompLauncher](https://recomplauncher.com) richtet das Spiel über `recomplauncher.json` ein, die in jedem Paket neben dem Launcher liegt
(im AppImage ganz oben). Er ruft den Launcher ohne Fenster auf:

| Aufruf | macht |
|---|---|
| `--prepare --game=<Dump oder .nup>` | übernimmt die Spielkopie, mit Zeilen `progress <0-1> <Text>`. Ist schon alles da, `progress 1 Already built`. Passt die Kopie nicht: `wrong-input game <Grund>` |
| `--prepare` | prüft nur, ob die übernommenen Dateien noch vollständig sind und zum Programm passen |
| `--play` | startet das Spiel und endet mit dessen Code |

Die Umgebungsvariable `RECOMPLAUNCHER_DATA` nennt dabei den Ordner für alles, was geschrieben wird: Spieldateien, `save`, `mods` und
`pc_settings.ini` liegen darin wie sonst im Spielordner, Logs in `logs`, Shader und Zwischenspeicher in `cache`. Ohne sie bleibt alles beim Alten.

**Erfolge:** Startet RecompLauncher das Spiel, nennt `RL_SESSION` eine Verbindung zu ihm, und das Spiel meldet dort jeden seiner 40 Erfolge
([Recomp Achievements](https://github.com/elripalda/RecompAchievements), Quelle „events“, `port/src/core/RecompLauncher.cpp`). Was
`achievements.txt` beim Start und der Spielstand beim Laden schon hat, geht als `earlier` hinaus und zählt dort nicht für die Rangliste, ebenso alles mit Mods. Freies Spiel, Randomizer,
Boss-Rush und „Nach der Story“ melden nichts, wie im Menü. Die Liste dazu steht in `port/recomplauncher/achievements.json`; RecompLauncher
führt sie auf seiner Seite, dort muss sie jemand eintragen. `game` darin ist die Kennung des Projekts dort. Solange er keine Liste schickt,
zeigt das Spiel seine eigene Meldung weiter an, auch wenn er schon eine zeigt.

Neue Einstellung im Menü oder andere Werte: auch in `recomplauncher.json` nachtragen, wenn sie dort steht (`port/test/recomplauncher_test.py` prüft es).
