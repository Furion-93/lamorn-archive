# Plattform-Ersatz (`port/`)

Host-Ersatz für die Teile des Switch-SDK, die das Spiel für **Grafik (NVN)**, **Ton (nn::audio)**,
**Eingabe (nn::hid)**, **Dateizugriff (nn::fs)** und **Threads/Synchronisation (nn::os)** benutzt. Grundlage ist SDL2. Die Bibliothek ist
vom matching-Build (`tools/build.py`) getrennt und ändert nichts an `src/`.

Die Signaturen und Strukturgrößen folgen dem, was der dekompilierte Code schon deklariert
(`include/audio/AudioEngine.h`, `include/game/GameFlowInput.h`, `src/nvn/NvnLoadCProcs.cpp`, …).
Wo der Code nichts vorgibt, folgen sie der öffentlichen SDK-Form. Sie sind also linkbar gegen
dekompilierten Code, der für den Host übersetzt wird.

## Bauen und testen

```powershell
cmake -S port -B build\port -DCMAKE_PREFIX_PATH=<SDL2-Pfad>
cmake --build build\port --config Release
ctest --test-dir build\port -C Release
```

Unter Linux reicht `libsdl2-dev` (für die GL-Tests dazu `libegl-dev` und `libgl-dev`; für Videos
`libavformat-dev`, `libavcodec-dev`, `libswscale-dev` und `pkg-config`, siehe „Videos“). Unter Windows geht
auch MinGW-w64 mit dem SDL2-Paket `SDL2-devel-…-mingw`:

```powershell
cmake -G Ninja -S port -B build\port -DCMAKE_BUILD_TYPE=Release -DCMAKE_CXX_COMPILER=<g++.exe> -DCMAKE_PREFIX_PATH=<SDL2>\x86_64-w64-mingw32
```

`SDL2.dll` und die Laufzeit-DLLs von MinGW müssen dann im `PATH` liegen.

| Test | prüft |
|---|---|
| `mp4port_test` | alle Teile kurz, ohne Fenster und ohne Tonausgabe |
| `mp4port_os_test` | Threads und Synchronisation |
| `mp4port_audio_test` | Renderer, Effekte, Biquad, ADPCM; `MP4_PLAY=0.1` macht ihn hörbar |
| `mp4port_hid_test` | Eingabe, Tastenbelegung, Vibrationsgraph, BNVIB |
| `mp4port_fs_test` | Dateien; liest mit `MP4_ROMFS=<Ordner>` zusätzlich das ganze entpackte RomFS |
| `mp4port_module_test`, `mp4port_install_test`, `mp4port_places_test` | Spieldaten aus der `main` des Spielers laden; was der Launcher (`setup/`) mit Dateien und `.nup`-Paketen macht; seine Ortsliste für den Randomizer |
| `mp4port_recomplauncher_test` | Verbindung zu RecompLauncher gegen einen nachgestellten Launcher: Reihenfolge, voller Puffer, Abbruch und Wiederkehr |
| `mp4port_launcher_texts_test` | Jeder Text der Launcher steht in allen zehn Sprachen (`setup/Texts.inc`, braucht Python) |
| `mp4port_recomplauncher_files_test` | `recomplauncher.json` gegen die Einstellungen des Menüs, die Launcher und die Pakete, `recomplauncher/achievements.json` gegen die Erfolge (braucht Python) |
| `mp4port_mem_test` | `nn::mem::StandardAllocator`: Ausrichtung, Reallocate, Zusammenführen freier Blöcke, mehrere Threads |
| `mp4port_shader_test`, `mp4port_gl_test`, `mp4port_texture_test` | Shader-Übersetzer, NVN über OpenGL, Texturspeicher |

Die letzten drei brauchen OpenGL 4.5: unter Linux Mesas llvmpipe über EGL (keine GPU nötig), unter Windows
den Grafiktreiber des PCs mit einem unsichtbaren Fenster (`test/GlContext.h`). Der bitgenaue ASTC-Vergleich
läuft nur, wenn der Treiber ASTC kann (Mesa).

## Abgleich mit den Importen des Spiels

`tools/port_imports.py` vergleicht, welche SDK-Funktionen das Spiel braucht, mit dem, was `port/`
bereitstellt. Verglichen werden die *mangled* Namen; weil darin die Parametertypen stehen, fällt
auch eine falsche Signatur auf („signature differs“).

```powershell
.venv\Scripts\python tools\port_imports.py                 # Übersicht pro Namespace (Importe aus orig\main.nso)
.venv\Scripts\python tools\port_imports.py oe account      # fehlende Funktionen dieser Namespaces
.venv\Scripts\python tools\port_imports.py --all --report build\port_imports.md
.venv\Scripts\python tools\port_imports.py --from-decomp   # nur was der dekompilierte Code aufruft
```

- Ohne Option liest das Skript die Importe aus `orig/main.nso` (wie `setup.py`, braucht `lz4`).
  libc, libc++ und Compiler-Runtime zählen als „host“ und fehlen nicht.
- `--from-decomp` kompiliert die Quelldateien mit SDK-Aufrufen zu LLVM-IR und sammelt deren
  nn::/NVN-Deklarationen. Das braucht keine Spieldaten und läuft auch in der Cloud.
- Was der Port definiert, steht in `port/symbols.txt`. Nach Änderungen an `port/` neu erzeugen
  (braucht `nm`/`llvm-nm` und einen Build ohne Optimierung, also ohne `CMAKE_BUILD_TYPE`; Namen aus einem
  MinGW-Build rechnet das Skript um, weil `long` unter Windows 32 Bit hat):
  `tools/port_imports.py --update-symbols build/port/libmp4port.a`. Der Test
  `mp4port_symbols_current` schlägt fehl, wenn die Datei nicht mehr zur Bibliothek passt. Inline-Funktionen
  (schwache Symbole, `nm`-Typ W/V) stehen mit dem Zusatz `weak` in der Datei; ein optimierter Build darf
  sie weglassen, deshalb ist der Test in Debug- und Release-Builds grün. Starke Symbole müssen in beide
  Richtungen übereinstimmen.

Stand: alle 401 SDK-Importe des Spiels sind mit passender Signatur vorhanden (`nn::`, `nv::`, NVN und
`movie::` aus `subsdk0`). Die Hilfsklassen des Ports in `movie::` (`DecoderImpl`, `ExtractorImpl`,
`NnMediaData`, `movie::host`) zählt das Skript nicht mit, damit `symbols.txt` nicht vom Backend abhängt.

## Einbinden

```cpp
#include "port/Port.h"

port::Config config = port::ConfigFromEnvironment();
config.romPath = "C:/mp4/romfs";   // entpacktes RomFS des eigenen Dumps
port::Initialize(config);
// ... Spiel ...
port::Shutdown();
```

Umgebungsvariablen: `MP4_GPU` (`gl`, `vulkan`, `cpu`; ohne: siehe „Vulkan“ unten), `MP4_ROMFS`, `MP4_SAVE`, `MP4_CACHE`, `MP4_MODS`, `MP4_SHADERCACHE`
(Shader-Caches des Ports, getrennt vom Cache-Speicher des Spiels; Standard `<MP4_CACHE>/../shadercache`,
ohne `MP4_CACHE` `shadercache` neben dem Save-Ordner), `MP4_WIDTH`, `MP4_HEIGHT` (Fenstergröße beim Start;
ungültige Werte werden ignoriert und geloggt), `MP4_RESOLUTION` (Auflösung, in der das Spiel zeichnet: `0` Standard, wie das
Fenster, auch wenn es sich im Spiel ändert; sonst die Höhe, 360 bis 2160, z. B. `1440`), `MP4_SUPERSAMPLING` (Prozent dieser
Auflösung, `100` bis `400`, z. B. `150`: größer gezeichnet, verkleinert gezeigt, höchstens 3840 x 2160), `MP4_FULLSCALE` (`1`
Standard: die 3D-Szene in voller Auflösung; `0`: kleiner, wie auf der Switch, je Seite etwa 89 %),
`MP4_FOV` (Sichtfeld beim Spielen, Grad von links nach rechts bei 16:9, `60` bis `130`; Standard `86` wie im Spiel; Filmszenen
bleiben, wie sie sind), `MP4_SHADOWS` (`1` Standard, `0` halb so viele, `2`, `4`: so viel mehr Pixel je Seite für die Schatten beweglicher Dinge),
`MP4_DETAIL` (`1` Standard, `0` in halber Entfernung, `2`, `4`: so viel weiter weg wechselt das Spiel zu gröberen Modellen),
`MP4_FULLSCREEN`, `MP4_VSYNC` (`0` aus, `1` an; sonst wie das Spiel es verlangt),
`MP4_FPS` (`60` Standard; `90`, `120` wie auf der Switch 2, `144`; `0` ohne Grenze), `MP4_LOAD_FPS` (Grenze in Ladebildschirmen: `240` Standard, `120`, `0` wie `MP4_FPS`), `MP4_NOAUDIO`, `MP4_VOLUME` (0…1), `MP4_NOVIDEO`, `MP4_KEYS` (Datei mit der Tastenbelegung), `MP4_ASTC` (`gpu` erzwingt den Decoder auf der Grafikkarte, Standard ohne eigene ASTC-Unterstützung; `decode` den CPU-Decoder, `flat` nur für 3D-Texturen, `native`
den des Treibers), `MP4_LANGUAGE` (z. B. `de`, `en-GB`; sonst die
Systemsprache), `MP4_SWITCH2` (das Spiel hält sich für eine Switch 2), `MP4_HANDHELD` (Handheld-Modus),
`MP4_HORDE=0…50`, `MP4_CHIPSHOTS=1` (siehe [Schüsse direkt beim Chip](#schüsse-direkt-beim-chip)), `MP4_LIVEENDING=1` (siehe [Aberax' Ende im Spiel](#aberax-ende-im-spiel)), `MP4_RANDOMIZER=<Seed>` `MP4_RANDOMIZER_LOGIC=0`, `MP4_RANDOMIZER_FREE=1`, `MP4_RANDOMIZER_STORY=1`, `MP4_RANDOMIZER_KEYS=1…5`, `MP4_RANDOMIZER_HINTS=0…2`, `MP4_RANDOMIZER_SHOTS=1`, `MP4_RANDOMIZER_SMALL=1` und `MP4_RANDOMIZER_COLOURS=1` (siehe [Randomizer](#randomizer)), `MP4_FREEGAME=1` (siehe [Freies Spiel](#freies-spiel)), `MP4_BOSSRUSH=1` (siehe [Boss-Rush](#prüfung-der-lamorn-boss-rush)),
`MP4_MEMORY_MIB=<n>` (so tun, als hätte der PC so viel Arbeitsspeicher; unter 10000 hält der Port weniger vor), `MP4_GLCACHE=0` (Programm-Cache des OpenGL-Backends aus), `MP4_GLSLCACHE=0` (Übersetzungs-Cache aus),
`MP4_GLPROFILE=<n>` (CPU-Zeit pro Draw-Phase alle n Presents ins Log), `MP4_HITCHLOG=<ms>`
(jedes Bild, das länger braucht, mit seinen Ursachen ins Log; `0`: auch die kurzen FPS-Zeilen nicht), `MP4_GLRING=subdata` (Ringpuffer mit
`glNamedBufferSubData` statt gemappt), `MP4_GLSHADOW=0` (GL-Zustand bei jedem Draw komplett setzen),
`MP4_SHADERS_AHEAD=0` (Shader nicht vorbereiten, `1`: auch mit Software-Renderer), `MP4_GL_PREWARM=0` (Programme nicht schon im Hintergrund linken), `MP4_GL_PREWARM_MS=<ms>` (so lange pro Bild, Standard `2`), `MP4_GPUTIME=<ms>` (Bilder, für die die Grafikkarte länger braucht, mit den teuersten Draws), `MP4_GL_ASYNC` (Draws, deren
Programm noch im Hintergrund linkt: Standard `2` lässt nur Objekte im Bild aus, sie erscheinen dann einen Moment später,
statt dass das Bild ruckelt; `0` wartet immer, `1` lässt alle aus), `MP4_GL_COMPILE_THREADS=<n>` (Threads,
die der Treiber zum Übersetzen nimmt, Standard ein Viertel der Kerne, nach einem Bild über 0,8 s alle; `-1` immer alle), `MP4_GL_SHARE=0` (gleiche Programme nicht
gemeinsam benutzen), `MP4_GL_LINK_THREAD=0` (Programme beim Zeichnen statt in einem eigenen Thread linken und laden),
`MP4_GL_LINK_MS=<ms>` (so lange arbeitet dieser Thread pro Bild, Standard `3`, `0` ohne Grenze), `MP4_GL_STORE_THREAD=0` (Programm-Cache beim
Zeichnen statt in einem eigenen Thread schreiben), `MP4_GL_READ_THREAD=0` (bei jeder Kopie von der Grafikkarte in den
Speicher des Spiels und jeder Verdeckungsabfrage sofort auf die Karte warten, statt erst dort, wo das Spiel es auf der
Konsole auch tut), `MP4_GL_AHEAD=<ms>`
(so lange pro Bild Texturen schon vor ihrem ersten Draw hochladen, Standard `2`, `0` aus), `MP4_GL_AHEAD_MB`
(Grafikspeicher für vorab geladene, noch nie gezeichnete Texturen, Standard ein Viertel des Speichers der Karte, `1024` bis `4096`).

## Freies Spiel

Ein Schalter in den [PC-Einstellungen](#pc-einstellungen-im-spielmenü-portpcmenuh-portsettingsh), Seite „Spielmodus“: „Spielart“ auf **Freies Spiel** (`FreeGame` in `pc_settings.ini`). Er schaltet
alles zusammen um und gilt ab dem nächsten Start (**Jetzt neu starten** auf derselben Seite), denn das Spiel liest die geänderten Bedingungen nur einmal. Bis zur Volt-Schmiede bleibt
die Geschichte, wie sie ist, das Ziel bleibt der Chrono-Turm. Dazwischen:

- **Basislager, Schuss nach Wahl:** Nach der Volt-Schmiede gibt es einmal Feuer-, Eis- oder Donner-Schuss. Ein Fenster im Stil der Spielmenüs zeigt alle drei: Stick, Steuerkreuz oder
  Mausrad wählt, A nimmt, B schiebt auf (beide Sticks drücken öffnet es wieder). Die Chips bleiben an ihren Orten.
- **Schuss-Munition:** Der erste Schuss bringt 30 Munition mit, egal welcher es ist. Im Original gibt sie nur die Szene des Feuer-Schusses. Ältere
  Spielstände, denen sie fehlt, bekommen sie beim Laden.
- **Fund-Meldungen wie im Original:** Was der Modus gibt (Schüsse, Munition, Greifstrahl, Psycho-Lasso, Boost-Ball, Belohnungen der Kopfgelder), meldet das
  Fenster des Spiels mit seinem Text und der Melodie eines Fundes. Dazu kommt eine Seite, was sich damit ändert.
- **Greifstrahl früher:** Er und der Psycho-Greifstrahl kommen im Basislager nach dem Eisgürtel, nicht erst am Ende der Flammenbucht.
- **Boost-Ball und Psycho-Lasso früher:** Beide (und der psychische Boost-Ball) kommen im Basislager gleich nach dem Schuss nach Wahl. Wege und Verstecke, die sie
  brauchen, gehen so schon beim ersten Besuch auf. Ihre Szenen im Eisgürtel bleiben.
- **Mitwachsende Gegner:** Wer ein Gebiet später besucht als im Original, trifft dort auf stärkere Gegner: je übersprungenem Schritt der Geschichte 15 % mehr
  Ausdauer und 10 % mehr Schaden, höchstens vier Schritte. In der Reihenfolge des Originals ändert sich nichts.
- **Eisgürtel, Mech und Lagerszenen** hängen nicht mehr an der festen Reihenfolge der Gebiete.
- **Speicherstationen:** Ein gefundener Chip gibt seinen Schuss sofort. Myles' Szene folgt beim nächsten Besuch.
- **Schnellreise:** Auf der globalen Karte (Pausemenü, Karte, Plus). Den Cursor auf ein Gebiet setzen, den rechten Stick drücken und die Frage mit „Ja“ beantworten
  (die Karte zeigt den Knopf über ihrer Tastenzeile: blau, wenn es geht, sonst grau):
  Die Karte schließt sich, und nach dem [Übergang](#schnellreise) steht Samus im Sol-Tal vor dem Eingang. Das geht von überall, sobald man Boost-Ball und Psycho-Lasso hat, und nur zu Gebieten, in denen
  man schon einmal war. Der Chrono-Turm ist kein Ziel: Dorthin führt die Geschichte erst zum Finale wieder. Ist das Gebiet, in dem man gerade ist, noch nicht fertig, sagt die Frage dazu, dass man den Weg vielleicht noch einmal gehen muss. Vorher legt der
  Port datierte Kopien der Spielstände in `<Save-Ordner>_backup`.
- **Offene Ziele:** Beide Sticks drücken (oder Pausemenü, „Übersicht“) zeigt, was jetzt alles geht; die Liste kommt auch von selbst, wenn sie sich ändert.
- **Sol-Tal:** Kristalle zählen mindestens doppelt ([mehr](#grüne-kristalle)), und die Begegnungen sind gemischt (Reiter, Grievers, Schwärme) mit wechselnden Pausen. Besiegte Gegner geben grüne Kristalle,
  schwere mehr. Der Boost der Vi-O-La ist schneller und hält länger, und Myles wiederholt einen Hinweis nur noch, wenn man ihn ruft.
- **Kopfgelder:** Sechs starke Gegner im Sol-Tal, die mit der Geschichte nach und nach dazukommen. Ein Totenkopf auf der Karte des Tals zeigt den Ort; dort kommt der
  Kampf, und der stärkste Gegner darin ist das Ziel. Dafür gibt es einmal 150 grüne Kristalle und eine Erweiterung für Raketen (+5) oder Schuss-Munition (+20).

Zusammen mit dem Randomizer geht es nicht: Wer das eine einschaltet, schaltet das andere aus. Passt eine Spieldatei nicht zur erwarteten Fassung, bleibt alles
wie im Original, und eine Meldung sagt es. Spielstände bleiben gewöhnliche Spielstände; was man bekommen hat, bleibt auch nach dem Ausschalten.
`src/pcmenu/FreeGame.cpp`, `src/pcmenu/FreeGame.inc` (nur Stellen und Zahlen), `launcher/FreeGame.cpp`, geprüft von `test/FreeGameTest.cpp`
(mit einem Ordner als Argument auch gegen die echten Pakete).

## Prüfung der Lamorn (Boss-Rush)

**Prüfung der Lamorn (Boss-Rush)** als „Spielart“ auf der Seite „Spielmodus“ (`BossRush`, Anfangswert `MP4_BOSSRUSH`), gilt ab dem nächsten Start und schaltet Freies Spiel und Randomizer aus.
Das Titelbild zeigt dann gleich das Hauptmenü mit Spielstart, Optionen und „Spiel beenden“, darüber den Hinweis, dass der Modus an ist: Dort lässt sich vor dem Lauf alles einstellen (Steuerung unter „PC-Einstellungen“, „Steuerung“, „Kamera und Zielen“)
und der Modus auch wieder ausschalten („Spielmodus“, „Jetzt neu starten“).
**Spielen** führt ohne die Auswahl des Spielstands zum Schwierigkeitsgrad und beginnt einen Lauf im Zwischenraum vor dem ersten Boss (ist er aus, direkt beim Boss): Samus hat alle Fähigkeiten und sieben Energietanks und wird von Boss zu Boss gebracht, in dieser Reihenfolge: Aberax, Carvex,
Sylux im Archiv der Volt-Schmiede, Xelios, Keratos, Phenoros, Sylux am Energiekern, Omega-Griever, Varmis, Sylux im Finale. Nach einem Sieg sind Raketen und Schuss-Munition wieder voll, der Schaden bleibt. Eine Niederlage kostet 30 Sekunden, der Kampf beginnt
mit voller Energie von vorn. Die Uhr unten in der Mitte läuft nur, solange man Samus steuert, nicht in Pausen, Szenen und beim Laden. Am Ende stehen die Zeiten der Kämpfe und die Bestzeit.

**Uhr und Bossname:** Die Uhr zeigt Hundertstel und sitzt in einem Rahmen wie die Energie oben im Visier. Darunter steht ein Strich für jeden Boss des Laufs: besiegte sind blau, der jetzige ist orange. Nach jedem Sieg steht
sechs Sekunden lang der Abstand zur Bestzeit daneben, grün oder rot. Zu Beginn eines Kampfes erscheint der Name des Bosses groß in der Mitte, mit einem Beinamen darunter, einmal je Lauf und nicht wieder nach einer Niederlage.
Bei den EX-Kämpfen hat er die Farbe der Aura.
Zwischensequenzen überspringt der Modus von selbst, bis auf den Griff, mit dem Phenoros Samus ins Maul nimmt. Im Finale bleibt das Bild zwischen den beiden Kämpfen schwarz und still, bis der nächste Raum geladen ist.
Die Ausgänge sind gesperrt, solange Samus bei einem Boss ist, auch vor und nach dem Kampf: Die Türen bleiben zu, und wer doch in einen Nebenraum gerät, wird von einem roten Lichtgitter zurückgehalten. Bei Varmis im offenen Sol-Tal zieht zum Rand seines Jagdgebiets hin ein Sandsturm auf, an dem es nicht weitergeht. Vor jedem Raumwechsel wird das Bild weich schwarz und kommt erst wieder, wenn Samus im neuen Raum steht.
Was in den Bossräumen zum Einsammeln läge (Energietanks bei beiden Sylux-Kämpfen und bei Phenoros, dort auch Munition) oder nach einem Sieg auftauchte (Fähigkeiten, Superbomben, Schlüssel), fehlt in diesem Modus.
**Neu starten:** Die Karte, mit der das Pausenmenü aufgeht, hat dafür unten einen Knopf (rechter Stick gedrückt). „Kampf neu starten“ beginnt denselben Boss mit voller Energie von vorn und kostet 30 Sekunden wie eine Niederlage, „Lauf neu starten“ führt an den Anfang des Laufs zurück und stellt die Uhr auf null.
**Der letzte Treffer**: Die Uhr bleibt sofort stehen, die Anzeigen verschwinden, und das Spiel läuft zwei Sekunden in Zeitlupe. Der Boss glüht rot, ein Lichtstrahl und Funken gehen von
der Stelle des Treffers aus, und das Bild verwischt von dort nach außen. Dann wird es schwarz, und es geht ohne Todesszene weiter. Beim letzten Boss des Laufs wird die Uhr bei einer neuen Bestzeit golden und trägt ein Schild „Neue Bestzeit!“. Danach endet der Lauf im Zwischenraum, mit allen Zeiten und goldenem Licht; das Ende der Geschichte und der Abspann kommen nicht.
**Zwischenraum:** Vor jedem Boss kommt Samus in den Raum des letzten Lamorn im Chrono-Turm (`RushRest`, „Einstellungen der Prüfung“, anfangs an). Dort steht die Uhr (blasser), und ihre Begleiter sind nicht dabei. An der Statue und an der leuchtenden Tür öffnet sich ein
Fenster, etwa „Kampf 3 / 10: Keratos“, mit dem Zwischenstand (letzter Kampf, Zeit bisher, Abstand zur Bestzeit ab dem zweiten Lauf; vor dem ersten Boss die Bestzeit) und der Wahl: „Kampf beginnen“, wenn Energie fehlt „Heilen“ für 20 Sekunden, „Tipp“ mit der Schwachstelle des Bosses, und „Lauf aufgeben“ nach einer Rückfrage: Das führt zum Titelbild, bei einem Lauf aus dem Basislager dorthin zurück. Die Türen des Raums sind verriegelt, und die Szene der Geschichte an der Statue bleibt aus. Ein Scan der Statue zeigt stattdessen die Akte des nächsten Bosses: Worte der Lamorn, seine Schwachstelle, deine beste Zeit gegen ihn und deine Niederlagen aus allen Läufen. Was im Lauf hilft, sagt das Fenster. Läufe mit Zwischenraum haben eigene Bestzeiten, außer mit nur einem Boss. Er kostet vor jedem Kampf ein zweites Laden.
Der Raum liegt im Dunkeln, nur auf der Tür und auf der Statue liegt Licht, beides in der Farbe des nächsten Bosses. Er zeigt, wie weit der Lauf ist: Mit jedem Sieg wird das Licht röter, vor dem letzten Boss am stärksten. Die Tür leuchtet in der Farbe des nächsten Bosses, etwa Eisblau
vor Keratos. Dazu läuft die ruhige Musik der Speicherstationen, vor dem letzten Boss die gespannte, die das Spiel vor seinem Finale spielt.
**Bossauswahl:** Unter „Spielmodus“, „Einstellungen der Prüfung“ steht jeder Boss mit „Ein“ oder „Aus“ (`RushAberax` bis `RushFinale`). Das gilt ohne Neustart ab dem nächsten „Neuen Spiel“; sind alle aus, kommen alle. Jede Auswahl hat
ihre eigene Bestzeit. Varmis jagt Samus im Sol-Tal: Sie sitzt dort von Anfang an auf dem Motorrad, getroffen wird er am Schwanz, und mit dem dritten Treffer ist er besiegt.
Der Modus hat einen eigenen Ordner `save_bossrush` neben den Spielständen: Er ist bei jedem Start leer bis auf die Bestzeiten (`best.txt`) und die Optionen des Spiels (`save.bin` ohne Spielstand). Steuerung, Tutorials und die übrigen Optionen des Spiels kommen aus dem normalen Spielstand, sobald sie dort andere sind als beim letzten Mal (`options.bin`); die anderen Spielstände bleiben unberührt.
`launcher/BossRush.cpp`, geprüft von `test/BossRushTest.cpp`. Zum Testen: `MP4X_BOSSRUSH=volt,ice` nimmt nur diese Bosse in dieser Reihenfolge, mit `MP4X_BOSSRUSH_FORCE=<n>` zählen
Samus' Treffer n-fach (dann ohne Bestzeit).

**Prüfung im Basislager:** Ein Wächter des Chrono-Turms schwebt im Basislager und bietet mit „Interagieren“ einen Lauf aus dem eigenen Spiel heraus an, ohne Neustart des Programms, mit dem Ton eines Geräts im Lager, dessen Summen, solange die Hand aufliegt, und dem Geräusch, das der Wächter im Turm macht (`RushCamp`, „Einstellungen der Prüfung“, anfangs aus, nach einem Neustart; nur im
gewöhnlichen Spiel, nicht mit Freiem Spiel, Randomizer oder dem Schalter Boss-Rush). Zur Wahl stehen nur Bosse, die in diesem Spielstand schon besiegt sind, davon die eingeschalteten; ohne einen besiegten sagt das nur eine Meldung. Der letzte Kampf der Geschichte,
Sylux (Finale), kommt dazu, sobald der Spielstand abgeschlossen ist und nach dem Finale weitergeht (siehe [Nach dem Finale](#nach-dem-finale-launcherafterfinishcpp)); dann ist auch Aberax immer dabei, selbst wenn der Stand „Nach der Story“ begann. Das eigene Spiel wartet so lange im Speicher: Nach dem Lauf, mit „Lauf aufgeben“ im Zwischenraum oder mit „Zum Basislager“ auf der Karte im Pausenmenü, steht Samus wieder vor der Drohne, mit allem, was sie vorher hatte. Auf die
Platte schreibt ein solcher Lauf keinen Spielstand; nur seine Bestzeiten kommen zu den anderen in `save_bossrush/best.txt`. Wer zum Titelbild geht oder das Spiel beendet, macht beim letzten Speichern weiter. `launcher/RushCamp.inc` und `src/pcmenu/CampDrone.cpp`, geprüft von `test/BossRushTest.cpp`, `test/CampDroneTest.cpp` und `test/StoryStartTest.cpp`.

**Sylux EX (WIP):** Neben dem Wächter schwebt ein zweiter mit roter Aura. Er bietet, sobald die Geschichte abgeschlossen ist, eine schwerere Fassung vom letzten Teil des Endkampfs an. Der Kampf beginnt sofort in der Arena und mit vollem Lebensbalken. Sylux ist 15, 25 und 35 % schneller (Phase 1 bis 3), am
Ende 50 %, auch die Pausen zwischen seinen Angriffen werden so kürzer. Seine Angriffsfolgen sind jeweils die der nächsten Phase. Er trifft 30 % härter und nimmt 15 % weniger Schaden. Seine Aura zeigt die Phase: Violett, Purpurrot, Orangerot; auch seine Angriffe leuchten in dieser Farbe statt in Grün. Ihre Flammen sind innen heiß und an den Spitzen dunkel, ziehen bei schnellen Angriffen hinter ihm her, und ihr Licht fällt auf Boden und Wände. Dazu kommen Funken, kleine Blitze und flimmernde Luft. Beginnt eine Phase oder wird er am Ende wütend, lodert sie auf, und eine Welle läuft über den Boden (nur Bild, sie trifft nicht); für gut eine halbe Sekunde läuft das Spiel samt Ton langsamer. In seiner Wut klingt alles dumpfer und tiefer, und sein Herz schlägt im Takt der Aura. Beim letzten Treffer zerspringt sie in Splitter, der Ton zieht sich mit der Zeitlupe. Er hat einen eigenen Auftritt (rund 19 Sekunden): die Szene der Geschichte in dieser Arena, neu geschnitten und mit eigenen Kameras. Er steht schon in Flammen da, ballt die Faust, und beim Schlag fährt die Kamera um ihn herum, während die Aura ausbricht; dazwischen steht Samus auf und legt auf ihn an. Bild und Musik laufen dabei ohne Unterbrechung durch. Der ganze Auftritt kommt einmal je Herausforderung und lässt sich überspringen; nach einer Niederlage oder bei einem neuen Versuch sind nur die letzten zwei Sekunden zu sehen, in denen sich beide gegenüberstehen. Nach dem letzten Treffer folgt mit einem direkten Schnitt die Szene seiner Niederlage, die das Spiel für diesen Raum hat (rund 16 Sekunden, auch überspringbar), dann ein Ergebnisbild mit Zeit, Bestzeit und Versuchen: zurück ins Basislager oder noch einmal kämpfen. Die Bestzeit ist eine eigene (`ex`). `launcher/SyluxEx.inc`, `SyluxIntro.inc` (Schnitt der Szenen),
`src/nvn/AuraPass.inc`; zum Testen: `MP4X_BOSSRUSH=ex`, `MP4X_EX_PACE=<x>`, `MP4X_EX_LOG=1`.

**Carvex EX (WIP):** Derselbe zweite Wächter bietet auch eine schwerere Fassung von Carvex an; sein Fenster fragt, gegen wen es geht. Er ruft in jeder Phase schon die Ranken der nächsten: zwei ab Beginn, und in der letzten eine Gruppe, die im Raum liegt, in der Geschichte aber nie erscheint. Er und seine Ranken sind 15, 20,
30 und 50 % schneller, in seiner Wut (unter der Hälfte in der letzten Phase) 65 %. Sein Kern schließt sich je Phase nach 15, 13,5, 12 und 10 statt immer 20 Sekunden. In den
letzten beiden Phasen kommt auch bei offenem Kern eine Ranke zurück, nach 5 und 3 Sekunden. Eine Ranke leuchtet auf, bevor sie zuschlägt. Treffer und Schaden wie bei Sylux EX. Seine Aura wechselt von Giftgrün über Gold und Orange zu Rot. Sein Auftritt (rund 12 Sekunden) beginnt, sobald sie im
Raum steht: die Szene der Geschichte ohne den Weg durch den Raum. Die Knospe öffnet sich, von einer eigenen Kamera aus gesehen, seine Aura bricht aus, Samus legt an, und die erste Ranke wächst. Er kommt einmal je Herausforderung und lässt sich überspringen; nach einer Niederlage sind nur die letzten drei Sekunden zu sehen. Danach beginnen Kampf und Uhr.
Nach dem letzten Treffer folgt die Szene seiner Niederlage (rund 8 Sekunden, überspringbar): Er windet sich, seine Aura erlischt, er bricht zusammen und vergeht im Licht. Danach kommt dasselbe
Ergebnisbild, mit eigener Bestzeit (`excarvex`). `launcher/CarvexEx.inc`, `CarvexIntro.inc` (Schnitt der Szenen); zum Testen: `MP4X_BOSSRUSH=excarvex`.

## Grüne Kristalle

Seite „Spielmodus“ der PC-Einstellungen, 1x, 2x, 3x, 5x oder 10x (`CrystalCount`, Anfangswert `MP4_CRYSTALS`), ab Werk 1x wie im Original. So oft zählt jeder Kristall im Sol-Tal,
sofort und in jeder Spielart. Mit „Freies Spiel“ sind es immer mindestens 2x. Belohnungen für Gegner, Kopfgelder, Rennen und Varmis bleiben gleich, ebenso Kristalle,
die der Randomizer an andere Orte legt. Wechselt der Wert, zählen nur die danach gesammelten anders.

## Wüstenhorden

Seite „Spielmodus“ der PC-Einstellungen, Aus, 10, 25 oder 50 (`Horde`, Anfangswert `MP4_HORDE`). Es wirkt sofort und in jeder Spielart: im gewöhnlichen
Spiel, mit „Freies Spiel“, im Randomizer und nach der Story. Im Sol-Tal kommen dann ohne Ende Gegner nach, bis zu so viele gleichzeitig um Samus herum: Reiter,
solange sie auf der Vi-O-La fährt, Grievers zu Fuß (als Rudel an einer Stelle, das auf dem Radar steht und angreift, sobald man näher kommt; höchstens 25). Nach zweieinhalb Minuten Nachschub wechselt die Art; Pausen dazwischen dauern ein paar Sekunden.
Dauert ein Bild länger als 45 ms, kommt kein Nachschub, bis es wieder schneller geht; auf einem langsamen Rechner werden es also weniger. Mit gesetztem `MP4_HORDE`
gilt diese Grenze nicht (für Tests). In Gebieten, unter einem Dach und beim Kampf um ein Kopfgeld bleibt alles wie sonst. `launcher/Horde.inc`.

## Weltraumpiraten im Sol-Tal

Seite „Spielmodus“ der PC-Einstellungen (`Pirates`), ab Werk aus, gilt nach einem Neustart. Die Weltraumpiraten, die das Spiel nur im ersten Level zeigt, kommen dann auch im
Sol-Tal: bis zu drei Kämpfer gleichzeitig, während der Fahrt und zu Fuß, im Wechsel mit den Gegnern des Spiels, die alle bleiben, wie sie sind. Wie oft,
sagt `PiratesOften` (selten, normal, oft; wirkt sofort); mit „Nur Piraten“ bleiben die anderen weg, aber erst in den Abschnitten der Geschichte, in denen Piraten kommen. Sie bekommen den Platz einer Begegnung, die es
im Spiel gibt, die aber nie drankommt. Das Spiel lost bei jeder Gruppe zwischen zwei Aufstellungen: drei Kämpfer oder zwei Kämpfer mit einem **Anführer**. Er ist
derselbe Pirat, aber anderthalbmal so groß und hält mehr aus (130 Energie statt 25: von der Vi-O-La aus zwei aufgeladene Würfe statt einem, zu Fuß etwa fünf aufgeladene Schüsse). Raum und Gegner entstehen beim Start aus den eigenen Spieldaten. Der aufgeladene Wurf der Vi-O-La visiert sie an wie
die Gegner des Spiels; Rammen schadet ihnen nicht. Zu Fuß geht es auch, und wer davonfährt, lässt sie hinter sich: Dann geben sie den Platz wieder frei. Solange
Wüstenhorden an sind oder ein Kopfgeld läuft, kommen sie nicht, und eine Mod mit derselben Begegnung (`sv_5000_vehicular_06`) geht vor. `src/pcmenu/Pirates.cpp`, `launcher/Encounters.cpp`.

## Varmis-Jagd (in Arbeit)

Seite „Spielmodus“ der PC-Einstellungen (`VarmisGuest`), ab Werk aus. **Noch in Arbeit**, im Menü mit „WIP“ gekennzeichnet: Ort, Stärke und Belohnung können sich noch ändern.
Ist Varmis in der Story besiegt, kommt er als seltener Gast ins Sol-Tal zurück. Nach rund sechs bis zwölf Minuten auf der Vi-O-La, danach etwa einmal je Stunde Fahrt, wird er irgendwo
auf offenem, ebenem Sand gesichtet: eine Meldung, ein Totenkopf auf der Karte und ein Sandsturm über der Stelle (auch bei ausgeschaltetem Wetter). Wer hinfährt, hat die Jagd wie in der Story, mit drei
Treffern in den Schwanz. Wer wegbleibt oder davonfährt, hat Ruhe. Es zählt nur die Zeit auf der Vi-O-La, nicht die in einem Rennen, bei einem Kopfgeld oder in einer Szene.
Ein Sieg bringt 250 grüne Kristalle, der erste 500 und einen Lack „Varmis“ für die Garage. Mit jedem Sieg (bis zum dritten) trifft er ein Viertel härter.
**Vorboten (Versuch):** Schon vor der Großen Mine regt er sich im Sol-Tal, zuerst nur weit weg mit Sandsturm und einer Meldung ohne Namen. Sobald Samus den Schlüssel der Flammenbucht oder des Eisgürtels hat, taucht er
näher auf und jagt sie rund 45 Sekunden unter klarem Himmel; nach einem Treffer, egal bei wem, geht er früher. Er nimmt dabei keinen Schaden, trifft nur ein Viertel so hart und hat weder Lebensbalken noch Totenkopf. Mit dem Schlüssel der Großen Mine ist das vorbei,
sein Kampf in der Story bleibt, wie er ist.
Die Einstellung gilt ab dem nächsten Laden der Wüste. In den Spielständen ändert sich an Varmis nichts. Im Boss-Rush kommt er nicht dazu. `launcher/Varmis.inc`, zum Testen: `MP4X_VARMIS=<s>` bringt ihn nach so vielen Sekunden Fahrt.

## Schüsse direkt beim Chip

Seite „Spielmodus“ der PC-Einstellungen (`ChipShots`, Anfangswert `MP4_CHIPSHOTS`), ab Werk aus, gilt nach einem Neustart. Im Original gibt der Fund eines
Fire, Ice oder Thunder Chips noch keinen Schuss: Den baut Myles im Basislager ein. Mit der Einstellung läuft die Szene dazu gleich am Fundort, nur mit Samus und ohne
Myles, und der Schuss ist danach da (beim ersten auch die 30 Schuss Munition). Den Thunder Shot gibt es nach dem Kampf im Energiekern. Wer die Szene verpasst, bekommt
den Schuss weiter im Basislager. Dort läuft Myles' Szene auch danach noch, weil die Handlung sie braucht; sie nimmt nichts weg. Nur im gewöhnlichen Spiel: Randomizer, Freies Spiel und Boss-Rush verteilen die
Schüsse selbst. Das Spiel baut die drei Räume beim Start aus den eigenen Dateien des Nutzers. `src/pcmenu/ChipScenes.cpp`, geprüft von `test/ChipScenesTest.cpp`.

## Stärkerer Ladeschuss

Seite „Spielmodus“ der PC-Einstellungen, Zeile „Charge Beam“: „Original“ oder „Stärker“ (`ChargeShot`, Anfangswert `MP4_CHARGESHOT`), ab Werk wie im Original. Wirkt sofort und in jeder Spielart.
Ein voll geladener Schuss des Power Beams macht damit 50 statt 30 Schaden, mit der letzten Ausbaustufe 58 statt 35, auch im Umkreis der Explosion. Im Original lohnt sich das Laden kaum: Von einem vollen Ladeschuss
zum nächsten vergehen 1,6 s, und in dieser Zeit macht schnelles Tippen (alle 0,18 s ein Schuss mit 4 oder 5 Schaden) 35 oder 44 Schaden. Kurz geladene Schüsse, die Elementarschüsse und die Schüsse anderer Figuren
bleiben, wie sie sind; Schwierigkeitsgrad und Panzerung zählen wie sonst. `port/ChargeShot.h`, `launcher/FreeGame.cpp`, geprüft von `test/FreeGameTest.cpp`.

## Echtzeit-Szenen (WIP)

Seite „Spielmodus“, „Echtzeit-Szenen“ der PC-Einstellungen, Zeile „Alle Szenen“ (`LiveAll`), ab Werk aus. Ein Schalter für alle Szenen, die das Spiel selbst statt als Video zeigen kann, darunter jede einzeln: „Anflug im Intro“ (`IntroFlight`),
[Aberax' Ende im Spiel](#aberax-ende-im-spiel) (`LiveEnding`) und [Szenen im Spiel](#szenen-im-spiel-wip) (`LiveScenes`). „Ein“ und „Aus“ stellen alle drei, „Eigene“ steht da, wenn nur einzelne an sind,
und holt die letzte eigene Auswahl zurück. Wie die Bildqualität folgt er aus den anderen und steht nicht in `pc_settings.ini`. Der Anflug wirkt ab dem nächsten neuen Spiel, die anderen zwei nach einem
Neustart und nur im gewöhnlichen Spiel. Eine neue Szene mit eigenem Schalter kommt in `kLiveParts` (`src/pcmenu/Settings.cpp`). Geprüft von `test/PcMenuTest.cpp`.

## Aberax' Ende im Spiel

Seite „Echtzeit-Szenen“ unter „Spielmodus“, Zeile „Aberax' Ende“ (`LiveEnding`, Anfangswert `MP4_LIVEENDING`), ab Werk aus, gilt nach einem Neustart. Was nach dem Kampf gegen Aberax kommt, ist im Original ein
Video. Das Spiel enthält den größten Teil davon aber auch als Szene im Hangar, die es nie startet. Mit der Einstellung läuft sie dort in Echtzeit, rund 53 Sekunden lang, mit dem Anzug, den Samus
gerade trägt. Der Ton kommt aus dem Video, das unsichtbar mitläuft; ab den Außenaufnahmen zeigt es auch wieder sein Bild.
Eine der Außenaufnahmen läuft ebenfalls in Echtzeit: der Kampfmech vor der wachsenden Lichtkuppel, rund 1,5 Sekunden. Ist dafür beim Schnitt nicht alles bereit (etwa beim ersten Mal, wenn noch Shader fehlen, oder auf einem
langsamen PC), zeigt das Video auch diese Stelle; im Log steht dann hinter „ending:“ der Grund. Das kostet im Hangar rund 160 MB mehr Speicher.
Wer die Szene überspringt, überspringt auch den Rest des Videos.
Ist das Video nicht bereit, läuft es allein wie im Original. Nur im gewöhnlichen Spiel, nicht mit Randomizer, Freiem Spiel oder Boss-Rush. Das Spiel baut den Raum beim Start aus den eigenen Dateien
des Nutzers. `src/pcmenu/LiveEnding.cpp` und `LiveOutside.cpp`, `launcher/LiveEnding.cpp` und `LiveShots.cpp`, `src/nvn/OutsidePass.inc`; geprüft von `test/LiveEndingTest.cpp`, `LiveOutsideTest.cpp`, `EndingPartsTest.cpp` und `GlTest.cpp`.

## Szenen im Spiel (WIP)

Seite „Echtzeit-Szenen“ unter „Spielmodus“, Zeile „Weitere Szenen“ (`LiveScenes`, Anfangswert `MP4_LIVESCENES`), ab Werk aus, gilt nach einem Neustart. Auch andere Videos der Handlung stecken noch als Szene im Level,
in einem Teil des Raums, der nie lädt. Mit der Einstellung laufen sie dort in Echtzeit:

- die Tore des Chrono-Turms (23 Sekunden)
- der Regen der grünen Energie über dem Sol-Tal (45 Sekunden), im Level auf zwei Szenen verteilt und hier wie im Video geschnitten
- die Ankunft an den Großen Minen (33 Sekunden): Im Original überdeckt das Video den Wechsel in den nächsten Raum, hier läuft die Szene gleich nach der Ankunft dort
- das Ende der Großen Minen (88 Sekunden): Auch hier überdeckt das Video im Original den Raumwechsel. Das Bild bleibt deshalb dunkel, bis der nächste Raum geladen ist, dann beginnt die Szene

Samus trägt darin den Anzug, der im Inventar gerade aktiv ist; das Spiel wählt ihn nach derselben Regel wie für die Spielfigur. Der Ton kommt aus dem Video, das unsichtbar mitläuft. Überspringen geht
wie gewohnt. Nur im gewöhnlichen Spiel, nicht mit Randomizer, Freiem Spiel oder Boss-Rush. Das Spiel baut die Räume beim Start aus den eigenen Dateien des Nutzers; passt etwas nicht, läuft das Video.
`src/pcmenu/LiveScenes.cpp`, geprüft von `test/LiveScenesTest.cpp`, Tabelle in `include/port/LiveScenes.h`.

## Schnellreise

Seite „Spielmodus“ der PC-Einstellungen (`FastTravel`), ab Werk an, wirkt sofort. Auf der globalen Karte (Pausemenü, Karte, Plus) den Cursor auf ein Gebiet setzen,
den rechten Stick drücken und „Ja“ wählen: Samus kommt im Sol-Tal vor dem Eingang an. Im [Freien Spiel](#freies-spiel) gelten dessen eigene Regeln; Randomizer und Boss-Rush haben keine Schnellreise.
Damit im gewöhnlichen Spiel nichts von der Geschichte liegen bleibt, geht sie dort

- ab dem Schlüssel der Volt-Schmiede (mit ihm steht auch das Motorrad bereit),
- nur zu Gebieten, in denen man schon war, und nie zum Chrono-Turm,
- aus dem Sol-Tal immer, aus einem Gebiet heraus erst, wenn dessen Schlüssel geholt ist und man seither einmal im Sol-Tal war; nach dem Finale immer. Im Archiv und im Energiekern der
  Volt-Schmiede auch dann nicht, solange dort noch ein Kampf wartet.

Vorher legt der Port datierte Kopien der Spielstände in `<Save-Ordner>_backup`.

**Übergang:** Ein Riss aus blauem Licht zieht Samus in einen Tunnel, sie fliegt hindurch, solange die Räume laden (mindestens 1,6 s), und in seinem hellen Ende öffnet sich der neue Ort.
Einen Ladebildschirm gibt es nicht. Vorbild ist der Tunnel aus dem Finale des Spiels; Bild und Ton entstehen im Port, aus dem Spiel ist nichts kopiert.
`launcher/FreeGame.cpp` (Regeln, Reise), `src/core/Journey.cpp` (Ablauf, Ton), `src/nvn/JourneyPass.inc` (Bild), geprüft von `test/FreeGameTest.cpp` und `test/CaptureTest.cpp`.

## Mods

Ordner in `mods` neben dem Spiel (`MP4_MODS`: anderer Ort, `0`: keine) ändern die Begegnungen im Sol-Tal: wie oft und wann sie kommen, wie stark ihre
Gegner sind, und mit Räumen aus `tools/encounter.py` auch, welche Gegner es sind. Anleitung: [docs/gegner-mods.md](../docs/gegner-mods.md).
`port/Mods.h`, `src/pcmenu/Mods.cpp` (lesen), `src/pcmenu/Overlay.cpp` (Räume und Dateien in das Patch-Paket), `launcher/Encounters.cpp` (Werte zur
Laufzeit), geprüft von `test/ModsTest.cpp`. Zum Testen: `MP4X_ENCOUNTER=<0…11>` lässt nur diese Begegnung kommen.

## Randomizer

Eingeschaltet wird er in den [PC-Einstellungen](#pc-einstellungen-im-spielmenü-portpcmenuh-portsettingsh) des Spiels,
Seite „Spielmodus“. Er vertauscht die 28 Einzel-Gegenstände (Anzüge, Strahlen, Fähigkeiten) untereinander. Liegt eine `randomizer_places.txt` neben dem Save-Ordner, kommen die Erweiterungen dazu (Raketen, Munition, Power Bombs,
Boost- und Energietanks) und die 92 großen grünen Kristalle im Sol Valley: Dort kann dann auch eine Fähigkeit liegen, mit Logik nur eine, die man zum Weiterkommen nicht braucht (außer mit [freier Reihenfolge](#freie-reihenfolge)).
Mit „Kleine Kristalle“ kommen auch die 907 Kristalle zu 6 dazu; die zu 1 und 3 bleiben, wie sie sind. `launcher/Randomizer.cpp`.

- **Im Menü:** an/aus mit „Spielart“ auf der Seite „Spielmodus“, alles andere darunter in „Randomizer-Einstellungen“: Seed, „Neuer Seed“ (würfelt einen), Logik, freie Reihenfolge, „Nach der Story“, Schlüssel für den Turm, kleine Kristalle, Kristallfarben und Hinweise. Fast alles gilt nach einem Neustart („Jetzt neu starten“ steht auf derselben Seite);
  die Hinweise wirken sofort, die Schlüsselzahl beim nächsten neuen Spiel.
  Beim ersten Einschalten kommt von selbst ein Seed. Einen bestimmten gibt man in der Zeile „Seed“ ein: bestätigen, Ziffern tippen oder mit dem
  Steuerkreuz einstellen (links/rechts wählt die Stelle, hoch/runter die Ziffer), noch mal bestätigen; B oder Esc bricht ab. Möglich ist 1 bis 9999999,
  wie in mp4-recomp. Zurücksetzen der Seite „Spielmodus“ schaltet den Randomizer aus, das der „Randomizer-Einstellungen“ setzt nur diese zurück; der Seed bleibt stehen.
- `MP4_RANDOMIZER=<Seed>` (ganze Zahl bis 4294967295, `0`: aus) `MP4_RANDOMIZER_LOGIC=0`, `MP4_RANDOMIZER_FREE=1`, `MP4_RANDOMIZER_STORY=1`, `MP4_RANDOMIZER_KEYS=1…5`, `MP4_RANDOMIZER_HINTS=0…2`, `MP4_RANDOMIZER_SHOTS=1`, `MP4_RANDOMIZER_SMALL=1` und `MP4_RANDOMIZER_COLOURS=1` sind nur die Anfangswerte: Was im Menü geändert wurde,
  steht in `pc_settings.ini` (`Randomizer`, `RandoSeed`, `RandoLogic`, `RandoFree`, `RandoStory`, `RandoKeys`, `RandoSmall`, `RandoColours`, `RandoHints`, `RandoShots`) und geht vor.
- `randomizer_places.txt` erstellt der Launcher beim Installieren, und vor jedem Spielstart, falls sie fehlt, aus den installierten Spieldateien
  (`setup/Places.cpp`, etwa eine Sekunde). Läuft schon eine Randomizer-Runde ohne Liste, wartet er damit, bis der Randomizer aus ist; eine eigene Liste
  ersetzt er nie. Wer `mp4` ohne Launcher startet, erzeugt sie mit `tools/mp4ui/rando_places.py` aus mp4-recomp
  (`rando_places.py <Patch-Pak> <Ziel>`). Sie gehört nicht ins Git. Mit und ohne Datei ergibt derselbe Seed verschiedene Runden:
  innerhalb eines Durchgangs nichts daran ändern (der Prüfcode zeigt es).
- Mit Logik (ab Werk) kommt nichts, was man zum Weiterkommen braucht, später als im Original. Ohne Logik wird alles frei gemischt;
  dann kann ein Durchgang unlösbar sein.
- Neben dem Save-Ordner entstehen `randomizer_spoiler.txt` (wo was liegt) und `randomizer_seed.txt` (Seed und Prüfcode ohne Spoiler).
  Eine eigene `randomizer.txt` dort hat Vorrang vor dem Seed: je Zeile `Space Jump = Boost Ball`, ohne Logik.
  Wer den Randomizer im Menü ausschaltet, schaltet auch sie aus.
- Am Boden liegt das Aussehen dessen, was man bekommt (Raketen, Munition, Power Bombs, Energietank), auch das Aufblitzen beim Nehmen passt dazu.
  Alle Einzel-Gegenstände teilen sich das Aussehen einer Power-Bomb-Erweiterung, man sieht ihnen also nicht an, welcher es ist. Das Aussehen des
  Originals behalten: Orte mit Boosttank oder Kristallen als Inhalt, die Kristalle im Sol Valley und die Orte der Einzel-Gegenstände. Dafür ändert
  der Port die Räume beim Laden im Speicher (`src/pcmenu/Looks.cpp`), geschrieben wird nichts. Passt ein Raum nicht, bleibt er, wie er ist, und das
  Log nennt den Grund (Zeilen mit `looks:`). Nötig sind die `V`-Zeilen in `randomizer_places.txt`; fehlen sie, die Datei neu erzeugen.
- Versuch, ab Werk aus: `MP4_RANDOMIZER_MODELS=1` zeigt den echten Morphball, wo Boost Ball, psychischer Boost Ball oder Spider Ball liegt
  (mit klassischer Logik kommt das nicht vor, nur ohne Logik oder mit freier Reihenfolge);
  `=all` zeigt ihn an allen Fundorten, deren Aussehen sich ändern lässt (zum schnellen Ausprobieren, der Inhalt bleibt derselbe). Der Port legt dafür im
  Speicher eine Kopie des Power-Bomb-Effekts mit dem anderen Modell ins Patch-Paket, zusammen mit den Modelldateien aus `Worlds/Suits/universeRoom.pak`.
  Ob das Spiel das Modell so zeichnet, ist noch nicht im Spiel geprüft. Im Log steht `looks: 1 effects with a model of their own`.
- Die Meldung des Spiels nennt noch den ursprünglichen Gegenstand. Was man wirklich bekommt, nennt eine Meldung
  des Ports („Du bekommst: Boost Ball“, wenn Meldungen eingeschaltet sind) und immer das Log. Liegt dort das Original, kommt keine.
- Ein großer Kristall gibt einen Gegenstand oder eine Erweiterung einmal, mit Meldung, statt seiner Kristalle. Wächst er nach, gibt er seine
  eigenen Kristalle. Lädt man einen Stand von davor (Speicherplatz oder Kontrollpunkt), hat er seinen Inhalt wieder.
- „Schlüssel für den Turm“ (nur mit „Nach der Story“, ab Werk 5): So viele der fünf Schlüssel öffnen den Chrono-Turm, 1 ergibt eine kurze Runde. Die Zahl gehört
  zum Spielstand und gilt ab dem Beginn eines neuen Spiels; ältere Stände bleiben bei fünf. Eine Meldung zählt mit („Schlüssel für den Chrono-Turm: 1/2“) und sagt,
  wann der Weg offen ist. An der Verteilung und am Prüfcode ändert die Zahl nichts.
- „Hinweise“ (ab Werk „Gebiet“): Nach dem Speichern an einer Station nennt eine Meldung den nächsten wichtigen Fund. „Gebiet“ nennt nur das Gebiet, „Genau“ auch den
  Gegenstand und was im Original an diesem Platz liegt. Mit freier Reihenfolge und „Nach der Story“ ist es das Nächste, was man mit seiner jetzigen Ausrüstung erreicht,
  sonst geht es nach der Reihenfolge des Originals. Automatische Spielstände lösen keinen Hinweis aus.
- „Funde“ auf der Seite „Übersicht“ des Pausemenüs (nur, wenn das Spiel mit Randomizer gestartet wurde): Schlüssel, nächster wichtiger Fund, Einzel-Gegenstände und
  je Gebiet, wie viel gefunden ist. Die Beschreibung nennt, was fehlt; bei den Gegenständen blättert „Wählen“ weiter. Orte, an denen nur Kristalle liegen, zählen nicht mit. In Spielständen von vor dieser Seite fehlen
  die Erweiterungen, die man vorher aufgesammelt hat; Einzel-Gegenstände stimmen auch dort.
- Die Seite „Mission“ im Pausemenü (grüne Energie, Teleporter-Schlüssel, Mech-Teile) ist vom ersten Moment an da; das Spiel selbst zeigt sie erst im Lauf der Story.
- Der Altar des Vermächtnisses in Fury Green nimmt grüne Kristalle in jeder Runde an, denn dort liegen mehrere Orte: Kommt man mit Kristallen, ist er gleich bereit („Interagieren“). Kommt man
  ohne, beginnt seine erste Szene von selbst, sobald man vor ihm steht. Das Spiel verlangt dafür einen Scan der Statue daneben und bleibt sonst stumm.
- „Progressive Schüsse“ (ab Werk aus): Fire, Ice und Thunder Shot gibt es je dreimal. Der erste Fund gibt den Schuss, der zweite lädt ihn auf, der dritte ist der Super-Schuss, egal, wo sie
  liegen. An den Orten der Runde ändert das nichts, auch Seed und Prüfcode bleiben; in `randomizer_spoiler.txt` gelten die drei Namen eines Elements als derselbe Fund.
- Von zwei Schreinen derselben Art gibt der erste, den man schafft, den Fund am Platz des aufgeladenen Schusses und der zweite den am Platz des Super-Schusses, auch wenn man
  diese Schüsse schon von woanders hat.
- „Kleine Kristalle“ (ab Werk aus): Auch die 907 Kristalle zu 6 im Sol Valley sind Orte. Es gibt nicht mehr zu finden, nur mehr Verstecke: Die
  meisten Erweiterungen liegen dann in ihnen. Derselbe Seed ergibt eine andere Runde und einen anderen Prüfcode. Nötiges liegt auch hier nie mit Logik.
  Damit nicht auch fast alle Verbesserungen (aufgeladene und Super-Schüsse, Control-Beam-Boost und -Upgrade, Legacy Suit) in der Wüste landen, kommen für sie je Runde nur 150 der Kristalle
  infrage; etwa die Hälfte liegt so in den anderen Gebieten. Eine Runde, zu der es schon einen Spielstand gibt, behält ihre Verteilung.
  Auf der globalen Karte des Sol-Tals steht dann an jedem Kristall mit einem Einzel-Gegenstand das gelbe Gegenstands-Symbol, bis man ihn hat. Ein Feld der Karte fasst
  eine Markierung: Eigene bleiben stehen, und liegen zwei Kristalle im selben Feld, erscheint der zweite nach dem ersten. In Schreinen liegt der Punkt über dem Raum darunter.
- „Kristallfarben“ (ab Werk aus): Die Kristalle zeigen, was in ihnen steckt: Violett ein Einzel-Gegenstand, Gelb eine Erweiterung,
  Grün Kristalle. An der Verteilung ändert das nichts. Der Port macht dafür im Speicher Kopien der Kristallmodelle mit umgefärbten Texturen
  (`src/pcmenu/Crystals.cpp`) und legt sie ins Patch-Paket; das Log sagt `looks: … crystals in another colour`. Die Kristalle zu 6
  zeigen es nur mit „Kleine Kristalle“, die zu 1 und 3 sind immer grün. Ein Kristall behält seine Farbe, auch wenn er nach dem Fund nachwächst. Ohne `randomizer_places.txt` ändert sich nichts.
- Wer schon mit einer `randomizer_places.txt` spielt: Seit die Kristalle dabei sind, ergibt derselbe Seed eine andere Verteilung und einen
  anderen Prüfcode (beim Laden kommt die Warnung). Einen laufenden Durchgang besser mit der alten Version zu Ende spielen.
- `save.bin` merkt sich für jeden Speicherplatz Seed, Logik, freie Reihenfolge und Prüfcode. Lädt man einen Platz mit einer anderen Runde, mit ausgeschaltetem
  Randomizer oder einen ohne Seed, erscheint eine Meldung, und im Log steht beides. Es bleibt bei der Warnung: Die Runde bestimmen immer
  die Einstellungen, und beim nächsten Speichern gehört der Platz zu ihr. Spielstände von vor dieser Änderung haben noch keinen Seed.
  Die Angaben (112 Bytes, dazu 8 je Kristall, der eine Erweiterung gegeben hat, und 16 als Abschluss) stehen hinter dem letzten Speicherplatz, von der Prüfsumme des Spiels mit abgedeckt; ohne Randomizer und ohne
  „Freies Spiel“ bleibt die Datei, wie das Spiel sie schreibt. `tools/saveinfo.py` zeigt sie.
- `launcher/rando_core.inc` ist eine unveränderte Kopie von `runtime/rando_core.inc` aus mp4-recomp. Immer beide ändern; die
  Prüfcodes in `test/RandomizerTest.cpp` und dort in `tests/rando/run.py` müssen gleich bleiben.

### Freie Reihenfolge

Ab Werk aus, wirkt nur mit Logik. Was man zum Weiterkommen braucht, kann dann an jedem Ort liegen, den man bis dahin erreicht, auch dort, wo im
Original eine Erweiterung liegt, und auch später als im Original. Jede Runde wird vor dem Start durchgerechnet und ist nach diesen Regeln lösbar.

- Nötig ist `randomizer_places.txt` mit den `Q`-Zeilen (was man für jeden Ort braucht). Fehlen sie oder die Datei, gilt die normale Logik;
  das Log sagt es (`free order is not possible`), und in `randomizer_seed.txt` steht dann die klassische Runde.
- Die Angaben zu den Orten stammen aus Online-Lösungen (`setup/PlaceNeeds.inc`, gleich mit `rando_reqs.txt` in mp4-recomp), im Zweifel vorsichtig. Ein Fehler darin kann einen Durchgang
  aufhalten; `randomizer_spoiler.txt` zeigt dann, wo das Fehlende liegt.
- In den großen Kristallen liegt nie etwas Nötiges. Folgt im Original auf einen Gegenstand gleich eine Szene, die ihn braucht, ist sein Ort erst
  offen, wenn man ihn hat; der Psy-Handschuh bleibt deshalb meist an seinem Platz.
- Derselbe Seed ergibt mit und ohne freie Reihenfolge verschiedene Runden. Für einen laufenden Durchgang nicht umschalten.

### Nach der Story

Ab Werk aus. Ein **neuer** Spielstand beginnt dann in einer Speicherstation im Sol-Tal, in der Welt, wie sie nach der Story ist: Alle Gebiete außer dem Chrono-Turm sind
offen, ohne die Sperren der Story, mit den Gegnern vom Ende. Laufende Spielstände ändert die Einstellung nicht; ein so begonnener bleibt es auch ohne sie.

- Samus hat die Grundausrüstung, zehn Raketen und die Vi-O-La mit Boost und Waffe. Alles andere liegt in der Welt, auch die grünen Kristalle im Sol-Tal.
- Den Psy-Kristall (Psy-Visor und Psy-Beam) aus dem Chrono-Turm hat sie nicht: Er wird mitgemischt.
- Mit Logik rechnet die Verteilung vom Sol-Tal aus und ohne feste Reihenfolge der Gebiete („Freie Reihenfolge“ gilt hier immer, die Zeile ist grau): Alles Nötige ist
  der Reihe nach erreichbar. Dazu gehört auch, was in die Schreine hineinführt: der Psy-Kristall (Visor) und der passende Schuss – Fire für die Leiter der Gedanken, Ice für
  Steinringe und Quelle, Thunder für die drei übrigen. Eine begonnene Runde mit altem Seed behält ihre Verteilung, solange ein Spielstand davon da ist. Ohne Logik kann eine Runde unlösbar sein.
- Gegenstände, die im Original eine Szene der Story übergibt, bekommt man an derselben Stelle ohne die Szene. Ein Leuchten zeigt die Stelle, und beim Betreten des Raums sagt eine
  Meldung, dass dort noch etwas liegt.
- Jeder Raum lädt in der Fassung vom Ende der Story, mit deren Gegnern und ohne die Sperren von davor. Nur die Räume der Bosse und das Basislager richten sich danach, was wirklich geschehen ist.
- In der Wüste kommen die Begegnungen gemischt und nach etwa 10 bis 55 Sekunden statt nach einer Minute. Wer Gegnern davonfährt, wird sie los, und bald kommen neue.
- Die fünf Bosse sind da und geben ihre Schlüssel. Mit allen fünf steht im Basislager das Team bereit: Sergeant Duke fragt dort, ob es in den Chrono-Turm gehen soll.
- Beide Kämpfe gegen Sylux in der Volt Forge stehen noch bevor: der im Archiv und der am Energiekern. Der zweite beginnt, sobald man dort den Chip nimmt; den Fund dieser Stelle gibt es nach dem Sieg. Bis zum Sieg im Archiv sind
  dessen spätere Gegner nicht da. Ältere Spielstände bekommen die Kämpfe nachträglich, den am Energiekern nur, solange der Gegenstand dort noch liegt.
- Die Frucht der Erinnerung gilt überall als erhalten, nur am Altar nicht: Seine große Szene mit ihren beiden Orten kommt, wenn genug Kristalle abgegeben sind.
- Was der Psy-Kristall, ein großer Kristall oder eine dieser Stellen gibt, zeigt das Spiel in seinem eigenen Fenster mit Melodie, wie bei jedem anderen Fund.
- `launcher/StoryStart.cpp`, der Zustand der Welt steht in `launcher/StoryStart.inc` (nur Kennungen und Zahlen).

## Was die einzelnen Teile tun

### Dateizugriff (`nn/fs.h`)

- `MountRom` hängt `Config::romPath` schreibgeschützt ein, `MountSaveData*` den Spielstand-Ordner,
  `MountCacheStorage` den Cache-Ordner. Pfade wie `rom:/Some/File.bin` werden auf Host-Dateien
  abgebildet; `..` wird abgelehnt, damit nichts aus dem Mount herausführt.
- Dateien (64-Bit-Offsets, RomFS-Archive über 2 GB gehen), Verzeichnisse, Anlegen/Löschen/Umbenennen,
  `SetFileSize`, Speicherplatzabfragen, `GetSaveDataSize`. Eine Datei kann nur einmal zum Schreiben offen sein.
- Spielstände werden sicher geschrieben (`port/SafeWrite.h`): Eine zum Schreiben geöffnete Datei im Save-Ordner ist eine Kopie, `<Name>.new`.
  Nach dem Schließen bringt ein eigener Thread sie auf die Platte und setzt sie in einem Schritt an die Stelle der alten. Bei einem Absturz oder
  Stromausfall ist also immer der alte oder der neue Stand ganz da. Ging das Schreiben schief, bleibt der alte. Lesen, Löschen und das Ende des Programms
  warten darauf. `Commit`/`CommitSaveData` tun sonst nichts, das Journal der Konsole ist nicht nachgebaut.
- Vor der ersten Änderung eines Laufs wird die Spielstand-Datei in `<Save-Ordner>_backup` gesichert: `.first` ist der
  älteste Stand und wird nie ersetzt, `.last` der Stand vor dem letzten Lauf, der gespeichert hat. Dazu kommen bis zu zehn Kopien mit
  Datum (`save.bin.2026-12-22_19-15-31`, `port/SaveCopies.h`); der Launcher zeigt sie auf der Seite „Spielstände“ und holt sie zurück. Diese Spielversion
  kennt nur 6 Slots; Spielstände einer neueren Version mit 10 Slots kürzt sie beim ersten Speichern.
- Ergebniscodes wie auf der Konsole: `ReadFile` ohne Längenausgabe schlägt hinter dem Dateiende fehl,
  Schreiben hinter das Ende nur mit `OpenMode_AllowAppend`.

### Eingabe (`nn/hid.h`)

- Bis zu vier Controller (`No1`–`No4`). Spieler 1 ist wie auf der Konsole entweder `No1` (TV-Modus) oder
  `Handheld` (Handheld-Modus) und bekommt zusätzlich Tastatur und Maus. **F11** wechselt den Modus,
  **Alt+Enter** schaltet Vollbild ein und aus (`MP4_FULLSCREEN` startet im Vollbild).
  `NpadFullKeyState` usw. haben das SDK-Layout (0x28 Bytes), Stick-Bereich ±0x7FFF.
- Tastatur: zwei Vorgaben (`KeySet` in `pc_settings.ini`: `0` PC, `1` Konsole), Tabelle in [`docs/spielen.md`](../docs/spielen.md). Eigene Tasten
  liegen darüber. Hat eine `pc_settings.ini` eigene Tasten und kein `KeySet`, ist sie älter: Dann gilt die Vorgabe der Konsole, und die Maus bleibt aus.
- Controller: Tasten nach ihrer Position wie auf dem Switch- / Switch-2-Controller:

  | Switch | A | B | X | Y | L / R | ZL / ZR | Plus | Minus | Stick-Klick |
  |---|---|---|---|---|---|---|---|---|---|
  | PS5 / PS4 | Kreis | Kreuz | Dreieck | Quadrat | L1 / R1 | L2 / R2 | Options | Create / Share, Touchpad | L3 / R3 |
  | Xbox | B | A | Y | X | LB / RB | LT / RT | Menü | Ansicht | LS / RS |

  Mit `Buttons=playstation` (oder `xbox`) zählen stattdessen die Beschriftungen: Kreuz = A, Kreis = B,
  Quadrat = X, Dreieck = Y. Controller von Nintendo behalten immer ihre eigene Belegung. Home, Capture und die
  neuen Tasten der Switch 2 (C, GL, GR) kennt das Spiel (Switch-1-Fassung) nicht.
  Unter Windows läuft das Spiel auf SDL 3: `SDL2.dll` (sdl2-compat) reicht die Aufrufe an `SDL3.dll` weiter, dazu gehört
  `libusb-1.0.dll`. `tools/fetch_sdl3.py` baut die drei, `package.py` und `native_update.py` rufen es selbst auf. SDL 3 zieht den im
  Controller gespeicherten Nullpunkt des Bewegungssensors ab und soll Switch-2-Controller per USB-Kabel erkennen (nicht Bluetooth;
  mit einem echten noch nicht probiert). Mit SDL 2 wie früher packt `tools/package.py --sdl2`.
- **PS5 DualSense / PS4 DualShock 4** (USB oder Bluetooth, über SDLs HIDAPI-Treiber): Optionen = Plus, Create /
  Share = Minus, Touchpad-Klick ebenfalls Minus, Bewegungssensor für das Zielen per Gyro, Vibration. Das Port
  schaltet den erweiterten Bluetooth-Modus ein (sonst fehlen dort Vibration, Lichtleiste und Sensoren). Die
  Lichtleiste zeigt die Spielerfarbe (1 orange, 2 blau, 3 grün, 4 lila); beim DualSense geben die adaptiven
  Trigger Widerstand (ZR stärker als ZL) und werden beim Beenden zurückgesetzt. Steam Input sollte für den
  Controller aus sein, sonst sieht das Spiel einen Xbox-Controller ohne Sensoren.
- Beim Spielen ist die Maus ab Werk gefangen (`MouseLook`), **F1** gibt sie frei und fängt sie wieder: Sie dreht den Blick direkt, ohne
  Höchstgeschwindigkeit, tote Zone und Glättung (`MouseAim` in `port/MouseMotion.h`; bei erfasstem Ziel bewegt sie den Zielpunkt). Als Kugel, auf dem
  Motorrad, in Szenen und solange der Stick eine Stelle des Ziels wählt, ist sie der rechte Stick; `Mouse=stick`: immer, `Mouse=gyro`: der Bewegungssensor. Die linke Taste ist ZR, die rechte ZL. Ohne Fang ist die Maus der Touchscreen (1280×720).
- Bewegungssensor: `GetSixAxisSensorState` liefert Beschleunigung, Drehrate, Winkel und Lage aus dem Sensor des
  Controllers (sofern SDL ihn kennt) oder aus der Maus. Ist die Maus der Bewegungssensor, führt der Port den Zeiger der Hände selbst
  (`port/MouseMotion.h`): Er hält am Rand des Bildes an und kommt beim Zurückziehen sofort wieder, statt sich wie ein echter Controller immer
  weiter wegzudrehen, und keine Mausbewegung geht verloren.
- Eigene Belegung: Datei in `MP4_KEYS` / `Config::keysPath`, eine Zeile pro Taste, SDL-Tastennamen, mehrere mit
  Komma. Genannte Tasten ersetzen die Vorgabe der Konsole, die dann auch gilt.
- `MP4_HIDLOG=1` protokolliert jeden Wechsel der gedrückten Tasten.

  ```
  A=Space, F          # A B X Y StickL StickR L R ZL ZR Plus Minus Left Up Right Down
  LUp=W               # LLeft LUp LRight LDown RLeft RUp RRight RDown
  ZR=Mouse1           # Mouse1 .. Mouse5, nur bei gefangener Maus
  Mouse=gyro          # Vorgabe: view; stick
  MouseSpeed=1
  Buttons=playstation # nintendo (Vorgabe), xbox, playstation
  LightBar=FF5000     # player (Vorgabe), off, RRGGBB
  Triggers=off        # DualSense-Trigger-Widerstand, Vorgabe on
  ```
- Vibration: `VibrationWriter`/`Player` (BNVIB)/`Mixer`/`Target`/`NodeConnection` mit den Größen aus
  `GameFlowInput.h`, Mischarten und Modulation; `VibrationNode::Update()` rechnet den Graphen durch,
  Targets steuern die Rumble-Motoren des Controllers.
- Tests und Aufzeichnungen können mit `port::InjectPad` einen Controller vorgeben.

### PC-Einstellungen im Spielmenü (`port/PcMenu.h`, `port/Settings.h`)

In den Einstellungen des Spiels, im Titelbildschirm und im Pausemenü, steht ein Eintrag „PC-Einstellungen“ mit den Seiten Anzeige,
Grafik (mit eigenen Seiten für Bild, Licht und Schatten, Sol-Tal), Leistung, Ton, Steuerung, Tasten und Knöpfe, Spielmodus (mit eigenen Seiten für Boss-Rush, Randomizer und Echtzeit-Szenen; „Spielart“, `PlayMode`, wählt zwischen Normal, Freiem Spiel, Boss-Rush und Randomizer und folgt deren drei Schaltern, die weiter in `pc_settings.ini` stehen) und System. Das Spiel zeichnet sie selbst: Es sind Kopien seiner eigenen Zeilen,
Listen und Schalter, samt Schrift, Cursor, Animationen und Tönen.

- **Keine Spieldaten im Repository.** Öffnet das Spiel sein Patch-Paket (`Z_198_NXPatch.pak.patch`), liest das Port daraus die beiden
  Menü-Szenen und die Texte, ergänzt sie im Speicher und liefert dem Spiel das Ergebnis (`src/pcmenu/Overlay.cpp`). Auf die Platte
  kommt nichts. Passt eine Szene nicht (andere Fassung des Spiels), bleibt das Menü, wie es ist, und das Log sagt warum.
- **So ist ein Menü aufgebaut.** Eine Szene (`ROOM`) besteht aus Objekten mit Komponenten; „wenn Zustand X, schicke Nachricht N an
  Komponente K“ verbindet sie. Eine Zeile hat einen Menüpunkt, einen Text, die Parameter ihrer Beschreibung und einen Schalter oder
  Regler. Dessen Nachricht geht an die Options-Komponente, die an der Nummer erkennt, welche Option des Spiels gemeint ist.
- **Unsere Zeilen schicken Nummern, die das Spiel nicht kennt** (`src/pcmenu/Pages.h`). `launcher/PcMenu.cpp` fängt sie vor den
  Funktionen des Spiels ab (`--wrap`, `tools/x86link.py`). Damit kommt nichts davon in die Optionen oder den Spielstand.
- Gespeichert wird in `pc_settings.ini` neben dem Save-Ordner (`MP4_SETTINGS=<Datei>`, `-` speichert nichts), nur was im Menü
  geändert wurde. Das gilt dann vor den Umgebungsvariablen und der Datei in `MP4_KEYS`, die sonst die Anfangswerte liefern.
- Änderungen gelten sofort. Ausnahmen: Renderer, Sprache, Lautsprecher, Switch-2-Modus und Randomizer; dort steht „(nach Neustart)“ neben dem Wert.
- Neue Taste: Zeile bestätigen, Taste drücken. Esc bricht ab, nach 8 Sekunden ohne Taste ist auch Schluss. Bis alles losgelassen ist,
  sieht das Spiel keinen Druck, der Cursor bewegt sich also nicht. War die Taste schon vergeben, tauschen die beiden Aktionen.
- Maus in Menüs: Zeigen wählt, links bestätigt oder verstellt einen Regler, rechts geht zurück, das Rad blättert. Die Hinweise auf dem
  Bildschirm nennen Tasten, Maus oder die Knöpfe des Controllers, je nachdem, was zuletzt benutzt wurde.
- Neue Einstellung: `Id` und Tabelle in `Settings`, Texte in `Strings.inc` (zehn Sprachen), Zeile in `Pages.cpp`; wer sie braucht, fragt
  `settings::Value`. Danach `tools/pcmenu_fonts.py <romfs>`: Es prüft jedes Zeichen gegen die Schriften des Spiels.
- **Szenen überspringen** (Seite System, ab Werk an): Jede Zwischensequenz lässt sich überspringen, auch beim ersten Mal: zweimal A, wie im
  Original frühestens nach zwei Sekunden und nicht, solange das Spiel noch lädt. Aus gilt die Regel des Spiels: nur gesehene Szenen, 173 von 531
  nie. `launcher/SkipScenes.cpp`; der Spielstand bleibt, wie er ist. `MP4X_SCENES=1` schreibt zu jeder Szene ins Log, wie das Spiel sie einstuft.
- **Titelbild in Echtzeit (WIP)** (Seite System, auch unter „Erweitert“ im Launcher und in RecompLauncher, ab Werk aus, `MP4_TITLEPLACE`, gilt nach einem Neustart): Hinter dem Titelmenü fährt Samus auf ihrem Motorrad durch das Sol-Tal, vom Spiel selbst
  gezeichnet statt als Film; dessen Musik läuft weiter. Schon hinter dem Logo steht die Wüste im Abendrot, Samus wartet auf dem Motorrad. Nach dem Tastendruck gleitet das Logo in die Ecke, und sie fährt los. Dazu kommen leiser Wind und das Motorrad unter der Musik, in nahen Einstellungen ein unscharfer Hintergrund und Räder, die sich mit der Fahrt drehen. Elf Einstellungen, nah und weit, in zweien steht die Kamera am Weg und Samus fährt vorbei, mit harten Schnitten und zwei Überblendungen; hinter dem Motorrad staubt der Sand. Eine Runde geht vom Nachmittag bis zum Sonnenuntergang über den Dünen und dauert etwa 80 Sekunden. Das Menü ist dort heller, damit es auf dem Sand lesbar bleibt. Alles kommt aus den Spieldaten des
  Nutzers. Braucht mehr Speicher und Grafikleistung als der Film (`launcher/TitleWorld.cpp`, Strecke und Kamera: `src/core/TitleRide.cpp`).
- **Anflug im Intro (WIP)** (Seite „Echtzeit-Szenen“ unter „Spielmodus“, ab Werk aus): Die letzten 12,8 Sekunden vom Introvideo zeigt das Spiel selbst: Samus schießt über der Basis
  einen Piratenjäger ab, ihr Schiff bricht durch Feuer und Rauch, zieht an der Basis vorbei und geht direkt in die Landung über. Der Ton vom Video läuft dabei weiter. Auch der Flug lässt sich überspringen. Wer schon das Video überspringt, sieht die Landung wie im Original.
- **Wetter im Sol-Tal** (Seite Grafik, ab Werk aus): Im Original hat die Wüste immer dasselbe Wetter. „Wechselnd“ lässt nach und nach Wolken mit
  Schatten, Staubdunst, Sandstürme und Gewitter mit Regen und Blitzen aufziehen; Bewölkt, Staubdunst, Sandsturm und Gewitter bleiben stehen. Wind, Regen
  und Donner sind zu hören. Unter einem Dach ist nichts davon zu sehen, in Szenen weniger. Nur Bild und Ton: Gegner, Fahrverhalten und Spielstand
  bleiben, wie sie sind. Unter Felsbögen und Überhängen regnet es nicht. Auf der Vi-O-La kommen Regen und Sand der Fahrt entgegen.
  Regen fällt in Schauern, vom Wind schräg gedrückt; Tropfen spritzen am Boden auf, ziehen Ringe in Pfützen und leuchten im Scheinwerfer auf. Sand weht in Schwaden wie Rauch.
  Im Sandsturm ziehen Böen und Staubwolken vorbei, Sand kriecht in Bändern über den Boden, und der Staub leuchtet zur Sonne hin. Regen macht den Boden
  nass und dunkel, in Mulden spiegelt sich der Himmel; nach dem Regen trocknet er in etwa zweieinhalb Minuten. Bei „Wechselnd“ kommen Stürme sichtbar heran: der Sandsturm als hohe
  Staubwand, das Gewitter als dunkle Wolke mit Regenschleier. Sie ziehen mit dem Wind über Samus hinweg; man kann ihnen entgegen- oder davonfahren. Blitze schlagen an einem Ort ein, erhellen das Land von
  dort und werfen kurz harte Schatten; der Donner kommt je nach Entfernung später und leiser. Mit wechselnder Tageszeit gehört der Dunst zum Morgen, der Sandsturm zum Nachmittag und das Gewitter zum Abend.
  **Wetterwechsel** (Selten, Normal, Oft) und **Wetterstärke** (Schwach, Normal, Stark) stellen es ein. `launcher/Weather.cpp`, `src/core/Weather.cpp` (Ablauf, Ton), `src/nvn/WeatherPass.inc` (Bild).
- **Tageszeit im Sol-Tal** (Seite Grafik, ab Werk aus): Im Original ist in der Wüste immer derselbe Nachmittag. „Wechselnd“ lässt in 40 Minuten einen Tag vergehen (**Länge eines Tages**: 20 bis 120 Minuten): Die Sonne
  wandert, es gibt Abendrot, eine Nacht mit Sternen, Milchstraße und Mond und einen Morgen; Tag, Abend, Nacht und Morgen bleiben stehen. Wolken und Staub vom Wetter und die
  Sonnenstrahlen richten sich danach. Lampen, Kristalle und Schüsse leuchten auch nachts. Die Schatten von Felsen und Dünen wandern mit (bis etwa 700 m um
  Samus): die gemalten des Originals werden herausgerechnet und neue eingesetzt; Felswände sind zur Sonne hin heller, auf der anderen Seite dunkler. Steine und andere
  kleine Dinge in der Nähe werfen eigene Schatten, Hänge zur Sonne hin sind heller als die abgewandten, und unter Wolken, im Sandsturm und im Regen werden die Schatten weich. Nur das Bild:
  Gegner und Spielstand bleiben, wie sie sind. Nachts und in Stürmen leuchtet der Scheinwerfer der Vi-O-La auf den Sand, im Staub und Regen sieht man seinen Kegel (`src/nvn/LampPass.inc`). `src/core/DayTime.cpp` (Ablauf), `src/nvn/SkyPass.inc` (Bild).
- **Zonen im Sol-Tal (WIP)** (Seite Grafik, ab Werk aus): ein Versuch. Rund um den Eisgürtel liegt Schnee, um den Flammenpfuhl Asche mit glühenden Rissen, um Fury Green wächst Gras, mit eigenem Himmel,
  Flocken und Glut in der Luft. Nur das Bild: `src/core/Zones.cpp` (wo), `src/nvn/ZonePass.inc` (wie).
- **Schwer** ist immer sofort wählbar (ohne Schalter), für ein neues Spiel und im laufenden unter „Schwierigkeitsgrad anpassen“. Im Original muss man das
  Spiel dafür einmal abgeschlossen haben.
- **Seite „Übersicht“** (Pausemenü, in der Mitte der Leiste): offene Ziele (Freies Spiel), Erfolge, Funkprotokoll und die Funde des Randomizers. Ein siebter
  Reiter neben den sechs des Spiels. Dessen Bild hat nur sechs Plätze: `src/pcmenu/TabBar.cpp` macht daraus im Speicher eines mit sieben und
  zeichnet das Symbol. Geht das nicht, nimmt der Reiter die Bilder des Spiels.
  Das Menü des Spiels lässt nur Wechsel zu möglichen Nachbarn zu; `src/pcmenu/PagePaths.cpp` ergänzt die fehlenden Wege zwischen allen Seiten.
- **Klares Pausemenü** (ohne Schalter): Nicht gewählte Zeilen sind heller, und die Namen in der Datenbank haben einen dunklen Rand. Unter L und R
  stehen die Namen der Nachbarseiten. Die Übersicht und das Inventar zählen die Erweiterungen pro Gebiet, gefunden und gesamt und nach Art, aber
  ohne die Orte zu verraten. Die Datenbank zeigt zu jeder Kategorie, wie viele Einträge bekannt sind, und markiert die, die seit dem letzten Blick
  dazugekommen sind. Wer zum ersten Mal mit dieser Fassung spielt, sieht keine alten Einträge als neu. (`launcher/Areas.inc`)
- **Extras (Galerie) im Titelmenü**: Die 140 Einträge des Spiels stehen in sechs Reitern statt in einem langen Raster: Figuren, Technik, Kreaturen,
  Orte, Storyboards und Zwischensequenzen. L und R (oder ein Klick auf den Namen) blättern. Jeder Eintrag behält Bild, Sperre und Hinweis des Spiels.
  Im Reiter **Zwischensequenzen** stehen alle Szenen, die das Spiel als Film hat, in der Reihenfolge der Handlung und mit einem Namen: die 17 der
  Galerie und zehn weitere aus den Paketen der Gebiete. Diese zehn gehen auf, sobald die Szene im Spiel gelaufen ist; das steht in der Liste
  gesehener Szenen, die das Spiel selbst in `save.bin` führt. Ihre Vorschaubilder entstehen beim ersten Start aus den Filmen und liegen dann im
  Ordner des Shader-Caches unter `gallery`. Drei Szenen zeichnet
  das Spiel selbst (Aberax' Angriff, die Rettung im Dschungel, Aberax' Ende): Dafür lädt der Titelbildschirm hinter Schwarz ihren Raum, startet die
  Szene und kehrt danach zum Eintrag zurück. Gespeichert wird dabei nichts (`launcher/SceneViewer.cpp`). Nur im gewöhnlichen Spiel.
  `src/pcmenu/Gallery.cpp` (Szene), `src/pcmenu/Films.cpp` (Filme, Bilder). Geht etwas nicht, bleibt die Galerie, wie sie im Original ist.
- **Letzte Seite merken** (Seite System, ab Werk an): Das Pausemenü öffnet sich dort, wo es verlassen wurde, mit derselben Zeile, auch in den
  PC-Einstellungen. Das gilt, solange das Spiel läuft. „Zurück“ führt zu der Zeile, aus der man kam. Aus: immer mit der Karte.
- **Zeichen hinter dem Namen:** Eine Raute heißt, dass der Wert nicht der ab Werk ist; „Y“ setzt dann nur diese Zeile zurück. Ein Kreispfeil heißt, dass
  die Einstellung erst nach einem Neustart gilt. Wurde so eine geändert, fragt das Menü beim Verlassen der Seiten einmal, ob es gleich neu starten soll.
  Neben „Jetzt neu starten“ steht, wie viele Änderungen darauf warten, und in der Beschreibung, welche.
- **Zeilen mit Pfeil** öffnen eine Seite. Die Zahl mit Raute daneben sagt, wie viele Einstellungen dort geändert sind, die Seiten darunter mitgezählt.
- **Lange Seiten** zeigen am Rand mit dem Balken des Spiels, wo man ist.
- **Seite „Vi-O-La“** (Pausemenü, ganz rechts; im Original „amiibo“, die Zeile „amiibo scannen“ fehlt, weil es keinen Leser gibt; das Symbol oben zeigt die Vi-O-La, `DrawBike` in `src/pcmenu/TabBar.cpp`). `BikePages` in `src/pcmenu/Pages.cpp`.
  - **Design:** Alle acht Farben sind von Anfang an wählbar, ohne amiibo und ohne die 50 km Fahrt je Design. „Bei jeder Fahrt“ (ab Werk: Gleich) gibt der
    Vi-O-La nach jedem Absteigen ein anderes, per Zufall oder der Reihe nach. Gespeichert wird nur die Farbe, die Freigaben im Spielstand bleiben, wie sie sind.
  - **Lack, Leuchtfarbe, Lichtspur** (ab Werk aus): Zehn Farben für den Lack und neun für alles, was leuchtet (Linien, Reifen, Spur). Für den Lack trägt die
    Vi-O-La das graue Design; ein elfter kommt mit dem ersten Sieg bei der [Varmis-Jagd](#varmis-jagd-in-arbeit). „Wie das Design“ bringt das vorige zurück, ein anderes Design schaltet den Lack ab. „Bei jeder Fahrt“ ruht so lange. Die
    Lichtspur zieht hinter dem Hinterrad her und verblasst in gut anderthalb Sekunden. `launcher/BikeTune.cpp`, `src/nvn/Ramps.cpp` (Verläufe), `src/nvn/TrailPass.inc` (Spur).
  - **Fahren** (ab Werk wie im Original): Fahrverhalten „Wendig“, „Stabil“ oder „Drift“; das Tempolimit bei den Eingängen der Gebiete lässt sich abschalten;
    die Kamera bleibt nah, weit oder sehr weit hinter der Vi-O-La oder sitzt an Samus' Augen. Im Fotomodus und in Szenen gilt die des Spiels. `launcher/BikeTune.cpp`.
  - **Radio:** Die Titelliste zeigt alles, was das Radio spielen kann. Der gewählte Titel läuft, sobald man fährt, das Radio geht dafür von selbst an. Darunter
    stehen dieselben drei Schalter wie auf der Seite Ton.
  - **Fahrtenbuch:** Strecke, Fahrzeit und Höchsttempo dieses Spielstands. Die Strecke zählt das Spiel selbst; Zeit und Tempo gibt es im Original nicht, sie
    stehen je Platz in `bikelog.txt` neben dem Spielstand und zählen erst seit dieser Version. `launcher/BikeLog.cpp`.
  - **Herausforderungen** (ab Werk aus, im freien Spiel immer an, in der Boss-Jagd nie): fünf Rundkurse im Sol-Tal. Ihre Starts stehen auf der Karte und
    leuchten als Lichttor in der Wüste, in der Farbe der Medaille. Wer hindurchfährt, startet die Uhr; das nächste Tor leuchtet gelb, das übernächste blau.
    Das Licht der eigenen besten Fahrt fährt mit. Für Bronze, Silber und Gold gibt es 40, 60 und 100 grüne Kristalle. Absteigen, weit abkommen oder die
    doppelte Bronzezeit beendet das Rennen. Währenddessen beginnt keine neue Begegnung (außer mit den Wüstenhorden). Dazu zählen Sprünge und Drifts ab 60 m
    und Serien ab drei Gegnern, die von der Vi-O-La aus binnen je 8 Sekunden fallen: fünf Kristalle für jede neue Stufe. Jede Belohnung gibt es einmal, sie
    steht im Spielstand; Zeiten, Weiten und die Fahrten liegen je Platz unter `challenges/` daneben. Die Seite zeigt alle Bestwerte.
    `src/core/Challenges.cpp`, `src/core/Challenges.inc` (Strecken), `launcher/Challenges.inc`.
  - **Erfolge** (Pausemenü, „Übersicht“; im Titelmenü eine Seite der PC-Einstellungen): 40 Stück, nur mit Inhalten des Originals. 14 zur Geschichte,
    13 fürs Sammeln (Tanks, Erweiterungen, Kristalle, Items und Scans in Prozent wie im Spiel), 13 mit Bedingung (Boss ohne Schaden, ohne
    Raketen und Munition, mit höchstens 30 Energie, in 3 Minuten; die Geschichte unbesiegt, auf Schwer, in 10 oder 7 Stunden, mit höchstens
    50 % der Items). Acht verraten etwas über die Geschichte und stehen bis dahin als „???“ da. Sie gehören dem Spieler, nicht dem
    Spielstand: `achievements.txt` neben dem Spielstand. Freies Spiel, Randomizer, Boss-Rush und „Nach der Story“ zählen nicht, bis in dem
    Platz ein neues Spiel beginnt; mit den Wüstenhorden ruht die Zählung nur. RecompLauncher erfährt davon (docs/spielen.md). `src/core/Achievements.cpp`, `launcher/Achievements.inc`.
- **Vi-O-La-Radio** (Seite Ton, ab Werk aus): das Radio des Motorrads im Sol-Tal. "Alle Titel": die fünf Titel des Spiels von Anfang an; im
  Original braucht es ein amiibo, zwei Titel den Abschluss des Spiels. "Mit Spielmusik": dazu 31 Stücke aus allen Gebieten, benannt nach dem
  Gebiet mit einer Nummer (im Spiel haben sie keine Namen). Beim Fahren öffnet Steuerkreuz oben das Radio, nochmal oben schaltet es ein und aus,
  links und rechts wechseln den Titel. `launcher/BikeRadio.cpp`; im Spielstand wird nichts freigeschaltet.
- **Eigene Musik** (Seite Ton, ab Werk aus): eigene Musikdateien im selben Radio. Der Ordner `music` liegt neben dem Ordner der Spielstände und
  wird beim Einschalten angelegt, Unterordner zählen mit (MP3, Ogg, Opus, FLAC, WAV, M4A, AAC, WMA, AIFF; bis zu 500 Dateien). Angezeigt wird der
  Titel aus der Datei, sonst ihr Name. Alles ist etwa so laut wie die Titel des Spiels. Neue Dateien: den Schalter aus- und wieder einschalten.
- **Radio: Zufall** (Seite Ton, ab Werk aus): Ist ein Titel zu Ende, folgt ein zufälliger anderer, jeder einmal, bevor sich einer wiederholt;
  "links" geht zum vorigen zurück. Ohne den Schalter läuft ein Titel weiter, bis man ihn wechselt.
- **Funksprüche** (Seite Ton): An, Nur Text oder Aus, für Personen, die nicht in der Nähe sind. Wer vor Samus steht, spricht weiter, und Szenen
  bleiben, wie sie sind. Jede Zeile dauert so lange wie sonst, die Handlung läuft also gleich weiter; ganz aus entgehen einem Hinweise, wohin es
  geht. Ausnahme: die Kartenführung in der Volt-Schmiede, sie endet mit einer Rückfrage. `launcher/Radio.cpp`, `MP4X_RADIO=1` schreibt jede
  Zeile ins Log.
- **Funkprotokoll** (Pausemenü, „Übersicht“): die letzten zwölf Funksprüche seit dem Start, die neuesten oben, auch die
  abgeschalteten. Der ganze Wortlaut steht in der Beschreibung der gewählten Zeile.
- **Größe der Untertitel** (Seite Ton, 75 bis 150 %): was Personen im Spiel sagen, samt Funkfenster (`launcher/Hud.cpp`). Untertitel an/aus, ihr
  dunkler Hintergrund und die Lautstärke von Musik, Effekten und Sprache stehen in den Optionen des Spiels.
- **Leistungsanzeige** (Seite Leistung, oder **F3**): oben zwischen Radar und Energie die Bilder pro Sekunde und die mittlere
  Bildzeit, mit „Details“ auch das längste Bild der letzten halben Sekunde, Renderer, Bildgröße und ein Balken je Bild
  (volle Höhe 50 ms, die Linie liegt bei 16,7 ms). Mit Vulkan steht dort auch, wie viele Millisekunden je Bild die Grafikkarte arbeitet (GPU)
  und wie viele davon das Hochskalieren braucht (FSR); dasselbe steht in den Zeilen `fps:` des Logs. Gezeichnet aus eigenen Buchstaben (`nvn/StatusBox.h`), gleich mit OpenGL und Vulkan.
- **Meldungen** (`port/Message.h`, abschaltbar auf der Seite Anzeige): kurzer Hinweis oben in der Mitte, wenn ein Controller kommt oder
  geht, bei F11 (TV/Handheld), F1 (Maus) und wenn Vulkan nicht ging und OpenGL läuft. Die Schrift ist die der Spielmenüs: `src/pcmenu/Font.cpp`
  liest sie im Hintergrund aus dem Patch-Paket der eigenen Spielkopie. Neue Meldung: Text in `Strings.inc`, dann `message::Show("Schlüssel", Wert)`.
  Solange das HUD zu sehen ist, zeigt das Spiel sie selbst: in seinem Feld für kurze Hinweise unter der Energie, mit seiner Schrift und Einblendung
  (`launcher/Memo.cpp`). Sonst (Menüs, Zwischensequenzen, HUD ausgeblendet) zeichnet der Port sie im selben Aussehen über das Bild.
  „Shader werden übersetzt: 45 %“ steht mit einem Balken da, solange der Treiber Programme übersetzt, die in keinem Cache liegen (erster Start,
  neuer Treiber). Das Spiel bringt sie nach und nach und sagt nie, wie viele es werden: Bis zum Titelbild sind es immer dieselben, daraus
  wird der Anteil; in Leveln steht statt des Anteils
  die Zahl der fertigen Programme da, klein und unten rechts, weil das Spiel seine Hinweise oben in die Mitte schreibt. Ist der Akku eines Controllers schwach oder fast leer, kommt das je
  einmal, sofern der Controller den Stand meldet.
- **Bildqualität** (Seite Grafik): Handheld-PC, Niedrig, Original, Hoch, Ultra stellen Auflösung, Hochskalieren, Supersampling, volle 3D-Auflösung,
  Texturfilter, Texturdetails, Texturspeicher, Schatten und Objektdetails zusammen ein, mit denselben Werten wie im Launcher. Weicht ein Wert ab, steht dort „Eigene“; die eigenen Werte kommen mit
  dieser Stufe zurück. Die Stufe selbst steht nicht in der Einstellungsdatei.
  Niedrig zeichnet mit 77 % von 720p und FSR 1, Handheld-PC mit 67 %; beide mit halb so feinen Schatten und gröberen Modellen in der halben Entfernung.
  Gemessen mit dem Software-Renderer im Vorhof des Eisgürtels (1280 x 720): Niedrig braucht rund 30 % weniger Zeit pro Bild als Original, die gröberen Modelle
  allein bringen 10 bis 20 %, die kleineren Schatten dort nichts Messbares. Auf einer echten Grafikkarte noch nicht gemessen.
  Handheld-PC stellt außerdem 40 Bilder pro Sekunde ein; die nächste gewählte Stufe nimmt nur diese 40 wieder zurück. Ebenso schalten Niedrig und Handheld-PC
  die dynamische Auflösung ein, höhere Stufen nehmen das zurück. Wer Niedrig schon vorher gewählt hatte, behält seine Einstellungen.
- **Vorschläge für schwache PCs** (`port/Advice.h`): Der Port ändert nichts von selbst, er fragt je einmal. Im ersten Titelmenü schlägt er bei Grafik im Prozessor
  und bei Karten mit weniger als 3,5 GB Niedrig vor, bei Grafik im Prozessor mit höchstens vier Threads oder weniger als 8 GB Arbeitsspeicher Handheld-PC. Nur, wenn
  an Bildqualität, Bildrate und dynamischer Auflösung noch nie etwas eingestellt wurde. Mit OpenGL ist die Art der Karte nur bei NVIDIA und Intel bekannt.
  Schafft der PC im Spiel fast eine Minute lang keine 60 Bilder (das Spiel läuft dann in Zeitlupe), kommt eine Meldung, und im nächsten Pausemenü stehen 40 und 30
  Bilder zur Wahl. Empfohlen sind 40, wenn die Grafikkarte bremst und das reicht, sonst 30: 40 Bilder sind 80 Rechenschritte des Spiels pro Sekunde, 30 nur 60,
  deshalb hilft einem langsamen Prozessor nur 30. Die erste Spielminute, Szenen, Menüs, Laden und übersetzte Shader zählen nicht. Nach der
  Bildrate fragt der Port nach „Alle PC-Einstellungen zurücksetzen“ wieder, nach der Bildqualität nur mit einer neuen `pc_settings.ini`.
- **Beste Qualität suchen** (Seite Grafik): beginnt im Spiel, sobald das Menü zu ist, denn ein Menü sagt nichts darüber, wie schwer das Spielbild ist. In Menüs,
  Szenen und Ladebildschirmen wartet die Suche. Noch einmal gewählt oder mit einer selbst gewählten Bildqualität endet sie ohne Ergebnis.
  Sie zeigt die Stufen von unten an je drei Sekunden ohne Bildratenlimit und V-Sync und stellt die höchste ein,
  deren Bilder mit einem Fünftel Reserve zur gewählten Bildrate passen (`nvn/QualityTest.h`). Kostet eine Stufe kaum mehr als die unterste, bremst
  der Prozessor und nicht die Grafikkarte: Dann zählt sie auch als schnell genug. Reicht auch die beste Stufe nicht für 60 Bilder, stellt die Suche dazu 40
  oder 30 Bilder pro Sekunde ein, nach derselben Regel wie die Vorschläge. Bis zum Ergebnis wird nichts gespeichert.
- **Objektdetails** (Seite Grafik): Niedrig, Original, Hoch, Ultra. Das Spiel hat von vielen Modellen gröbere Fassungen für die Ferne; bei Hoch wechselt es
  erst in der doppelten, bei Ultra in der vierfachen Entfernung, bei Niedrig schon in der halben (`launcher/Detail.cpp`). Gilt sofort.
- **Texturspeicher** (Seite Grafik, `MP4_TEXMEM=1`): Voll (Voreinstellung) oder Sparsam. Die Texturen des Spiels sind in ASTC gepackt, das Grafikkarten
  für PCs nicht lesen können; der Port legt sie deshalb ungepackt ab. Sparsam packt sie auf der Grafikkarte neu, als BC7 oder BC5 (`nvn/BcPack.cpp`). Alle Bilder im
  Grafikspeicher nahmen damit im Hof der Volta-Schmiede 395 statt 972 MiB, an der Lagune in Fury Green 344 statt 726 MiB. Die Abweichung ist im Mittel 48 dB, also nicht zu sehen;
  wenige Texturen mit viel Rauschen kommen auf 31 dB. Gilt sofort; der frei gewordene Speicher geht nach und nach zurück. Niedrig und Handheld-PC schalten es ein. Mit einem
  Software-Renderer wirkt es nicht. Wie lange eine echte Grafikkarte dafür beim Laden braucht, ist nicht gemessen.
- **Hochskalieren** (Seite Grafik): zeichnet mit 77, 67, 59 oder 50 % der Auflösung je Seite und vergrößert mit AMDs FSR. Das entlastet die
  Grafikkarte. Supersampling ist dabei aus. 100 % zeichnet in voller Größe und wirkt nur mit FSR 3.1: glatte Kanten, kein Tempogewinn. **Verfahren** (gilt sofort): FSR 1 (Voreinstellung) vergrößert das fertige Bild samt HUD und Menüs.
  FSR 3.1 (`nvn/Fsr3Pass.inc`, nur mit Vulkan) setzt die 3D-Welt aus mehreren Bildern zusammen, HUD und Menüs behalten die volle Größe; es braucht
  mehr Leistung, glättet Kanten selbst und ersetzt damit FXAA und SMAA. **Nachschärfen** wirkt dann nur auf die 3D-Welt (AMDs RCAS), nicht auf HUD und Menüs. Mit OpenGL läuft an seiner Stelle FSR 1.
- **Dynamische Auflösung** (Seite Grafik, nur mit Vulkan): Schafft die Grafikkarte die gewählte Bildrate nicht, wird die 3D-Welt kleiner gezeichnet (bis 50 % je Seite)
  und später wieder größer. HUD und Menüs bleiben scharf. Ohne Bildratenlimit zählt die Bildrate des Bildschirms. Am schönsten mit FSR 3.1. Voreinstellung: aus; Niedrig und Handheld-PC schalten sie ein.
- **HDR** (Seite Anzeige, nur mit Vulkan und einem HDR-Bildschirm, HDR im System eingeschaltet): Lampen, Schüsse und Sonnenlicht leuchten heller als Weiß, HUD und Menüs
  bleiben bei der **Helligkeit von Weiß** (100 bis 400 cd/m²). **Größte Helligkeit** ist, was der Bildschirm höchstens schafft (`nvn/HdrPass.inc`). Bildschirmfotos bleiben normal. Voreinstellung: aus.
- **Kantenglättung** (Seite Grafik): FXAA glättet das fertige Bild und macht es etwas weich. SMAA (`nvn/CleanPass.inc`) ist genauer und läuft im Spiel, bevor die
  Anzeigen des Helms gezeichnet werden: Die bleiben scharf.
- **Glatte Farbverläufe** (Seite Grafik): entfernt die Streifen, die 256 Stufen je Farbe in Nebel, Himmel und dunklen Räumen hinterlassen. Muster von Texturen bleiben.
- **Umgebungsverdeckung** (Seite Grafik; Niedrig, Hoch, Ultra): Ecken, Fugen und der Boden unter Dingen bekommen weniger Licht. Himmel, Nebel, Leuchten, Waffe und HUD
  bleiben, wie sie sind (`nvn/AmbientPass.inc`). Ultra sieht an jedem Pixel genauer hin und ein zweites Mal weiter weg (3 statt 0,8 m): Auch große Nischen werden dunkler.
  Voreinstellung: aus.
- **Spiegelungen** (Seite Grafik; Niedrig, Hoch, Ultra; `nvn/MirrorPass.inc`): Glatte Böden, Wasser und Metall spiegeln, was im Bild zu sehen ist. Was außerhalb des Bildes
  oder verdeckt liegt, kommt wie im Original aus dem Umgebungsbild des Raums. Raue Flächen bleiben unverändert. Ultra sucht je Pixel auf vier Wegen und weiter (150 statt 60 m): glattere Kanten,
  weniger Flimmern, und nach außen hin weichere Spiegelbilder auf matteren Flächen. Was es auf einer echten Grafikkarte kostet, ist nicht gemessen.
- **Leuchten** (Seite Grafik, 0 bis 300 %): wie stark helle Stellen – Schüsse, Lampen, Kristalle – in ihre Umgebung strahlen. 100 % ist das
  Spiel; darunter wird sein eigenes Leuchten schwächer bis aus, darüber stärker, und auch etwas weniger helle Stellen leuchten. Voreinstellung: 100 %.
- **Sonnenstrahlen** (Seite Grafik, 0 bis 200 %): Im Sol-Tal scheint die Sonne an Felsen vorbei und durch Tore, wenn man in ihre
  Richtung schaut. Wolken, Sandsturm und Regen („Wetter im Sol-Tal“) schwächen die Strahlen, Dunst zeigt sie deutlicher. Anzeigen im Helm bleiben
  frei (`nvn/ShaftPass.inc`, `launcher/Weather.cpp`). Voreinstellung: aus.
- **Schattenränder** (Seite Grafik): „Weich“ lässt die Schatten beweglicher Dinge sanfter auslaufen. Die Schatten des Levels selbst sind in seine Texturen gerechnet.
- **F4** vergleicht: Das Bild erscheint mit den Werten des Originals, noch einmal F4 bringt die eigenen zurück (Auflösung bis Schatten, Farben, Filter,
  Sichtfeld). Gespeichert wird dabei nichts; wer eine dieser Einstellungen ändert, beendet den Vergleich.
- **Filter für Farbenblinde** (Seite Anzeige; Protanopie, Deuteranopie, Tritanopie, dazu die Stärke): Was das Auge nicht unterscheidet, wandert in Farben,
  die es unterscheidet; Grau bleibt Grau. Der Filter liegt über dem ganzen Bild, auch über den Menüs, und ist auf Bildschirmfotos zu sehen.
- **Bildformat** (Seite Anzeige): 16:9, 21:9 oder wie das Fenster (16:9 bis 32:9). Breiter heißt mehr Bild links und rechts, nicht gestreckt.
  Radar, Energie, Waffen und Menüs bleiben in der Mitte an ihren Plätzen wie in 16:9, Helm und Level füllen die ganze Breite.
- **Größe der Anzeigen** (70 bis 150 %) und **Deckkraft der Anzeigen** (0 bis 100 %, Seite Anzeige): Radar, Waffen, Munition und Karte wachsen aus ihrer Ecke, die
  Energie aus der Mitte des oberen Randes; Fadenkreuz und Zielmarken behalten ihre Größe, Untertitel ihre Deckkraft (`launcher/Hud.cpp`).
- **Tastensymbole** (Seite Steuerung): automatisch die des zuletzt benutzten Geräts, oder fest Switch, Xbox, PlayStation, Tastatur. Die Zeichen
  für Xbox und PlayStation sind eigene, aus Strichen und Kreisen gerechnet (`src/pcmenu/Symbols.cpp`), und kommen beim Laden in die Schrift des
  Spiels; geht das nicht, stehen die Namen in Klammern da.
- **Größe der Meldungen** (Seite Anzeige, 75 bis 200 %) gilt auch für die Leistungsanzeige.
- **Pause im Hintergrund** (Seite System, an): Liegt ein anderes Fenster vorn, steht das Spiel still wie nach der HOME-Taste der Konsole: Bild,
  Ton, Vibration und die Uhr des Spiels (`port/Pause.h`). Es geht weiter, sobald das Fenster wieder vorn ist. Ebenso, wenn der zuletzt benutzte Controller
  die Verbindung verliert, bis er wieder da ist oder eine Taste gedrückt wird. Laden und Speichern laufen vorher zu Ende. Controller zählen nur, solange
  das Fenster vorn ist, auch ohne diese Pause (`SDL_JOYSTICK_ALLOW_BACKGROUND_EVENTS=1` hebt das auf).
- **F12** speichert das Bild als PNG in `screenshots` neben dem Save-Ordner, ohne Meldungen und Leistungsanzeige.
- **Schnellmenü**: F2 oder die gehaltene Minus-Taste öffnet links eine kleine Leiste, während das Spiel weiterläuft: Lautstärke, Qualität, Bildrate,
  Funksprüche, Anzeigen, Leistungsanzeige, Profil, Fotomodus und „Spiel beenden“ (fragt nach, „Nein“ ist vorgewählt). Eine kurz gedrückte Minus-Taste öffnet wie immer die Karte, nur erst beim Loslassen;
  „Taste für Schnellmenü“ (Seite Steuerung) schaltet das ab. `src/pcmenu/Quick.cpp`.
- **Schneller blättern**: In langen Listen läuft eine gehaltene Richtung weiter, auch in denen des Spiels (Optionen im Pausemenü, Logbuch), und schnelle Tastendrücke gehen dort
  nicht mehr verloren. In den Optionen führt „Hoch“ auf dem ersten Eintrag gleich zu „PC-Einstellungen“ (`UpdateList` in `launcher/PcMenu.cpp`).
- **Fotomodus**: F10 oder das Schnellmenü hält das Level an, blendet die Anzeigen aus und löst die Kamera (bis 25 m weit); die Tasten stehen am unteren
  Rand, X blendet sie aus. Räume, die von Samus aus nicht zu sehen sind, können fehlen. `src/core/Photo.cpp`, `launcher/Photo.cpp`.
- **Profile** (eigene Seite): bis zu vier Sätze Einstellungen unter einem Namen, etwa „Fernseher“ und „Laptop“, in `pc_profiles.ini` neben
  `pc_settings.ini`. Sprache, Spielmodus und Tasten gehören zu keinem. Was vorher ohne Profil eingestellt war, bleibt als „Eigene“ im Schnellmenü.
- **Jetzt neu starten** steht auf den Seiten Grafik, Ton, Spielmodus und System (zweimal bestätigen). Fortschritt seit dem letzten Speichern geht verloren.
  Unter Linux ersetzt sich das Programm selbst (`execv`), unter Windows startet der Launcher es neu (Endcode 86), ohne Launcher es sich selbst.
- **Spiel beenden** steht als letzter Eintrag im Hauptmenü des Titelbilds, mit Text und Aussehen des Spiels (`AddMainEntries` in `src/pcmenu/Build.cpp`).
  Es fragt nicht nach: Dort geht kein Fortschritt verloren.
- **Fenster schließen** beendet das Spiel. Wird gerade gespeichert, wartet es darauf (höchstens 5 Sekunden).
- `MP4_PCMENU=0` lässt die Menüs, wie sie sind.

### Zehn Speicherplätze (`launcher/SaveSlots.cpp`)

Das Spiel kennt drei Speicherplätze, der PC-Bau zeigt zehn. Die Liste im Titelmenü behält ihre drei Zeilen und
rollt: nach unten auf der dritten, nach oben auf der ersten Zeile. Jeder Platz hat wie bisher einen eigenen und einen
automatischen Stand. Kopieren und Löschen gehen im Spielmenü mit allen zehn Plätzen; das Spiel kopiert nur auf leere
Plätze, deshalb rollt die Liste nach der Wahl der Quelle zum nächsten leeren.

- Das Ende der Story kommt in den automatischen Stand, nicht wie im Original in den eigenen (`FinishGame`, `PORT` in `port/tools/x86_src.py`).
  Der eigene Stand bleibt, wie er vor dem Finale war, bis man in diesem Platz wieder an einer Station speichert. Vorher wird der Platz
  auf einen leeren kopiert, siehe „Nach dem Finale“.
- Das Menü kannte einen abgeschlossenen automatischen Stand nicht (Name „<ERROR>“, Start ohne Wahl der Schwierigkeit); jetzt behandelt es ihn wie den eigenen
  (`FinishedAutosave` in `src/pcmenu/Build.cpp`).
- Oben rechts in der Zeile steht „Randomizer“ oder „Freies Spiel“, wenn der Stand zuletzt damit gespeichert wurde (beides zugleich
  gibt es nicht). Stände aus „Freies Spiel“ von vor dieser Anzeige bekommen sie beim nächsten Speichern.
- **Frühere automatische Stände** (PC-Einstellungen, Seite System): Das Spiel behält je Platz nur einen automatischen Stand. Die letzten sechs, also
  den jetzigen und fünf davor, legt der PC-Bau in `<Save-Ordner>/autosaves` ab, ein Stand je Datei (`src/core/SaveHistory.cpp`). Im Titelmenü lässt sich einer
  in seinen Platz zurückholen, die Liste zeigt Datum, Gebiet und Spielzeit. Der bisherige bleibt in der Liste, der Stand von der Speicherstation ändert sich
  nicht. Im Pausemenü geht das nicht, weil das laufende Spiel ihn beim nächsten automatischen Speichern ersetzen würde. Löscht man einen Platz, bleiben
  seine früheren Stände liegen. Im Boss-Rush gibt es keine.
- **Alle automatischen Stände auf „Wähle eine Speichermethode“**: Hat ein Platz mehrere, stehen sie unter dem Stand der Speicherstation als Karten in zwei
  Spalten, der neueste zuerst (`EarlierAutosaves` in `src/pcmenu/Build.cpp`, Ablauf in `launcher/SaveSlots.cpp`). Man wählt mit oben/unten und links/rechts oder
  der Maus. Jede Karte ist eine verkleinerte Kopie der Zeile des Spiels und zeigt Bild, Gebiet, Scans, Items, Spielzeit, Schwierigkeit und Datum. A lädt den Stand, er ist
  dann der automatische des Platzes; „Zurück“ ändert nichts. Mit nur einem Stand bleibt die große Zeile des Spiels.
  Das Datum steht auch beim Stand der Speicherstation. Das Spiel merkt es sich nicht, der PC-Bau hält es beim Speichern in `autosaves/stations.txt` fest;
  bei Ständen von vorher bleibt das Feld leer.
- `save.bin` enthält immer die Plätze 1–3 im Format des Spiels. Ein älterer Bau liest sie unverändert.
- Die Plätze 4–10 stehen in `slots_4_to_10.bin` daneben (Kennung, Version, Prüfsumme). Die Datei entsteht erst, wenn
  einer dieser Plätze benutzt wird, und wird erst vollständig neu geschrieben und dann umbenannt. Lässt sie sich nicht
  lesen, bleibt sie als `slots_4_to_10.bin.damaged` erhalten.
- Das Spiel arbeitet weiter mit seiner Tabelle aus sechs Einträgen; welche Plätze gerade darin stehen, wechselt beim
  Rollen. `mp4port_saveslots_test` prüft das mit einem nachgebauten Spiel (alle 90 Kopien, Neustart, beschädigte Datei).

### Nach dem Finale (`launcher/AfterFinish.cpp`)

Im Original schreibt das Spiel nach dem Finale ein neues Spiel: Inventar, Zeit und der Abschluss bleiben, der Zustand aller Räume, die Karte und die
Scan-Einträge im Logbuch fallen weg (davon bleibt nur der Anteil in Prozent). Weiterspielen kann man damit nicht, die Wahl führt zur Schwierigkeit und an den Anfang. Hier bleibt der Stand vollständig.

- **Einstellung** „Nach dem Finale“ (`AfterFinish`, Seite „Spielmodus“), sie gilt beim Laden:
  - „Weiterspielen“ (ab Werk): Samus steht an der Speicherstation im Sol-Tal, mit Ausrüstung, Karte und Fortschritt.
  - „Neues Spiel“: wie im Original. Das gilt nur, bis man mit dem Stand einmal weitergespielt hat; danach ist er ein gewöhnlicher Stand.
- Das Finale gilt danach als erledigt: Die Räume sehen es als abgeschlossen.
- **Finale wiederholen:** Sergeant Duke fragt im Basislager wieder, ob es in den Chrono-Turm gehen soll. Der Turm ist dann wie vor dem ersten Mal; Ausrüstung, Karte und
  die übrige Welt bleiben. Aus dem Turm führt kein Weg zurück, und das Spiel speichert dort von selbst: Der Platz wird deshalb vorher auf einen leeren kopiert.
  Ist keiner frei, bietet Duke den Weg nicht an, und eine Meldung im Lager sagt es. Nach dem Abschluss geht es wieder im Sol-Tal weiter.
- **Kopie:** Treffen in einem Platz ein Stand von vor und einer von nach dem Finale aufeinander, wird der Platz vor dem Überschreiben auf einen leeren
  kopiert, mit einer Meldung. Ist keiner frei, sagt eine Meldung auch das, und es wird wie sonst gespeichert.
- **Stände, die das Spiel selbst abgeschlossen hat** (auf der Konsole oder mit einem älteren Bau), enthalten den Zustand der Räume nicht mehr. Der automatische
  Stand desselben Platzes kennt ihn noch: Er stammt vom Betreten des Turms. „Weiterspielen“ nimmt die Welt, die Karte und die Scan-Einträge von dort,
  Ausrüstung und Zeit aus dem abgeschlossenen Stand. Zwei Einträge gibt es nur am Ende des Turms: Sie sind dabei, wenn der abgeschlossene Stand 100 %
  hatte, sonst lassen sie sich mit „Finale wiederholen“ scannen. Das geschieht nur, wenn beide zum selben Durchlauf gehören (gleiche Ausrüstung, nicht später
  gespeichert, vor dem Finale). Gibt es keinen solchen Stand, ist es die Welt aus „Nach der Story“: Die Bosse sind besiegt, die Gebiete offen,
  eingesammelte Gegenstände liegen aber wieder da, Karte und Logbuch sind leer.
- Wer mit einem älteren Bau schon in einer solchen Welt weitergespielt hat, lädt die Kopie des Platzes, die dabei auf einen leeren kam: Sie hat noch beide Stände.
- Für das Spiel ohne diesen Bau ist es ein gewöhnlicher Stand. Der Vermerk steht in einer Variablen der Raumtabelle, die das Spiel nicht auswertet.
- Im Boss-Rush gilt nichts davon. Geprüft mit `mp4port_afterfinish_test`.

### Ton (`nn/audio.h`)

Software-Nachbau des Audio-Renderers: 48 kHz, 240 Samples pro Frame (5 ms) wie auf der Konsole.

- Voices: PCM16 und andere PCM-Formate, **DSP-ADPCM** (mit Kontext für Schleifen), mehrere Kanäle, Pitch mit
  Interpolation nach `SetVoiceSrcQuality` (Low: linear, Default: 4-Punkt-Hermite, High: 8-Tap-Lanczos;
  Fehler bei 6 kHz in 24 kHz: 0,21 / 0,082 / 0,005; wird eine Voice schneller gelesen als ausgegeben, wie auf der Konsole
  mit Tiefpass, sonst kämen hohe Töne als falsche Töne zurück), Lautstärke-Rampe pro Frame (nach Pause oder Stopp ab 0,
  sonst knackt der Wiedereinstieg mitten in der Welle), zwei Biquad-Filter,
  4 Wave-Buffer pro Voice, Loop; `GetReleasedWaveBuffer` und `GetVoicePlayedSampleCount` werden wie
  im SDK erst bei `RequestUpdateAudioRenderer` sichtbar.
- Sub-Mixes (in Tiefenreihenfolge), Final Mix, Splitter, Mix-Matrizen, Performance-Werte, Device Sink. Ausgabe mit
  5.1, wenn das Gerät es hat, sonst auf Stereo heruntergemischt (Koeffizienten der Konsole: Front 1, Center und
  hinten 0,707, LFE 0,251; erst nach der Summe begrenzt). `Config::volume` / `MP4_VOLUME` regelt sie.
- Effekte: Aux, Delay, Reverb, I3DL2-Reverb, Biquad, Limiter und Kompressor, also alle, die das Spiel importiert
  (einen Buffer Mixer importiert es nicht). Biquad-Koeffizienten kommen wie im Spiel als `{b0, b1, b2, -a1, -a2}`
  (`src/audio/BiquadDesign.cpp`); `mp4port_audio_test` prüft Impuls- und Sprungantwort.
- Reverb (mit Early-/Late-Modi und ihren Tabellen), I3DL2-Reverb, Delay (Feedback-Matrix nach Channel Spread,
  LFE nur auf sich selbst) und Kompressor (RMS, weiches Knie, Make-up −3 dB) folgen den Algorithmen aus
  Ryujinx (`Ryujinx.Audio/Renderer/Dsp`, MIT). `ReverbParameterSet` hat das Layout,
  das das Spiel füllt (Pre-Delay in ms, Decay in s, 0x2C Bytes; bis 21.12.2026 falsch mit TimeSpans).
  Ausgeschaltete Effekte kopieren den Eingang auf den Ausgang, ein ausgeschaltetes Aux leert seine Puffer; Depop
  klingt mit 0,962189 pro Sample (48 kHz) ab. Der Light Limiter bleibt ein eigener Look-ahead-Limiter.
- Der Circular Buffer Sink ist leer (das Spiel fragt nur seine Größe ab und legt nie einen an), Voices fallen
  bei Überlast nie weg.
- Memory Pools mit den Zuständen, die `AudioPools.cpp` erwartet (0 Attach angefragt, 1 attached,
  2 Detach angefragt, 3 detached).
- Das System-Event aus `OpenAudioRenderer` wird pro Frame signalisiert, wie es der Audio-Thread des
  Spiels erwartet. Ohne Ausgabegerät läuft der Renderer in einem eigenen Takt-Thread weiter.
  Zwischen Renderer und Gerät liegt ein Ring (`src/audio/OutputRing.h`) mit anfangs 20 ms Vorlauf. Läuft er leer, klingt
  der Ton aus und wieder ein statt zu knacken, und der Vorlauf wächst je Lücke um 5 ms (höchstens 40 ms). Das Log nennt
  die Lücken (`audio: the renderer was late, ...`), `MP4_AUDIOLOG=1` zählt sie.

### Threads und Synchronisation (`nn/os.h`)

- Die Objekte haben die Größen, die die Dekompilierung deklariert (MutexType 0x20, LightEventType 0xC,
  EventType 0x28, ReaderWriterLockType 0x30, TimerEventType 0x48, MultiWait 0x30/0x40,
  ThreadType 0x1C0). Host-Mutexe passen da nicht hinein; der Zustand liegt deshalb als Wörter im
  Objekt und wird atomar benutzt. Gewartet wird über eine Warteschlange pro Adresse (Parking Lot).
  Kein Objekt legt Heap-Speicher an, nullinitialisierte Objekte funktionieren wie frisch
  initialisierte.
- Mutex (auch rekursiv), BusyMutex, ConditionVariable (auch mit Timeout), ReaderWriterLock (der
  Schreiber darf erneut sperren und lesen, wartende Schreiber haben Vorrang), LightEvent, Event,
  SystemEvent, TimerEvent (einmalig/periodisch, ohne Timer-Thread), Semaphore, MultiWait über
  Events, Timer, Semaphoren und Threads (wie im SDK löscht WaitAny Auto-Clear-Events nicht).
- Threads laufen als `std::thread`; Priorität und Kern werden gespeichert, aber nicht an den
  Host-Scheduler weitergegeben. `GetCurrentThread()` funktioniert auch im Haupt-Thread. TLS mit 64
  Slots und Destruktoren beim Thread-Ende.
- Ticks mit 19,2 MHz wie auf der Konsole, Speicherblöcke in 2-MiB-Einheiten
  (`SetMemoryHeapSize`/`AllocateMemoryBlock`), `GetHostArgc/Argv` (Host-`main` ruft
  `nn::os::SetHostArgs`), Zufallsbytes.
- Rückgabetypen wie in den Deklarationen der Dekompilierung (`CreateThread` liefert `int`,
  `ChangeThreadPriority` nichts), weil MSVC Rückgabetypen in Symbolnamen kodiert.
- Test `mp4port_os_test` mit echter Nebenläufigkeit (Mutex unter Last, Produzent/Konsument,
  Events, MultiWait, Timer mit Zeitgrenzen, Semaphore, Reader/Writer, TLS-Destruktoren); geprüft
  auch 50-mal hintereinander und unter ThreadSanitizer.
- Alle Tests laufen auch unter AddressSanitizer/UBSan und ThreadSanitizer (`-DMP4PORT_SANITIZE=address` bzw.
  `thread`, eigener Build-Ordner; Aufruf in `docs/claude/port.md`, Abschnitt „Sanitizers“). `mp4port_thread_test` legt
  Texturen und Programme in drei Threads an und gibt sie frei, während ein vierter zeichnet.

### System-Dienste (`nn/oe.h`, `nn/account.h`, `nn/settings.h`, `nn/time.h`, `nn/misc.h`, `nn/nfp.h`, `nn/mem.h`, `nv/graphics.h`)

- **nn::oe:** Betriebsmodus (gedockt = Boost, Handheld = Normal; `nn::oe::SetHostOperationMode`
  wechselt), Leistungskonfiguration pro Modus, CPU-Boost (nur gespeichert), Benachrichtigungen:
  Moduswechsel erzeugen die Nachrichten 30/31, aber nur wenn das Spiel sie freigeschaltet hat.
  `GetDesiredLanguage` nimmt `MP4_LANGUAGE` oder die Systemsprache (SDL, sonst `LANG`) und bildet
  sie auf die Sprachcodes der Konsole ab (`de_DE` → `de`, `es_MX` → `es-419`, `zh_TW` → `zh-Hant` …).
  Display-Auflösung 1080p gedockt, 720p im Handheld-Modus.
- **nn::account:** ein lokaler, vorausgewählter Benutzer; die Benutzerauswahl antwortet ohne
  Dialog. `ListOpenUsers` meldet ihn, solange ein Handle offen ist (das Spiel erwartet genau einen).
  Der Spielstand liegt in `MP4_SAVE`.
- **nn::settings:** die 18 Sprachcodes der Konsole.
- **nn::time:** Uhrzeit des Hosts (`StandardUserSystemClock::GetCurrentTime`) und `ToCalendarTime` in
  seiner lokalen Zeitzone (Wochentag, Tag im Jahr, Name, Sommerzeit, UTC-Abstand). Auf der Konsole gilt
  die Zeitzone aus den Systemeinstellungen.
- **nn::mem::StandardAllocator:** `malloc`/`free`/`realloc` des Spiels laufen darauf (0x710088D950 übergibt
  den Block). Allocator mit Grenzmarken, einer Freiliste und First Fit im übergebenen Block,
  Verwaltungsdaten am Blockanfang, Objekt 0x38 Byte wie im SDK. Eine Sperre für alle Threads
  (`enableThreadCache` wird angenommen, aber nicht genutzt). `Reallocate` wächst und schrumpft an Ort
  und Stelle, wenn der Nachbarblock frei ist. Test auch unter AddressSanitizer und ThreadSanitizer.
- **nn::nfp (amiibo):** kein NFC-Leser. `Initialize` und das Verfügbarkeits-Event gehen,
  `ListDevices` und alle Geräteaufrufe liefern `ResultNfcDeviceNotFound` (0x8073, Code 2115-0064) wie eine
  Konsole ohne NFC-Controller. Der amiibo-Thread des Spiels (0x7100D33E10) wartet dann weiter.
- **nn::err / nn::ec:** Fehler-Applet als Logzeile und, wenn ein Fenster offen ist, als Meldungsfenster
  mit dem Fehlercode (`2115-0064`; `port::FormatErrorCode`). Der eShop (Upgrade-Edition) existiert
  nicht, der Aufruf wird protokolliert.
- **nn::result::detail::OnUnhandledResult** protokolliert und bricht ab, **nn::ro::ProtectRelro** tut nichts.
- **nv::** (`SetGraphicsAllocator`, `InitializeGraphics` …): der Host-Treiber braucht weder Allocator
  noch Speicherblock, beides wird nur gespeichert (`port::GetGraphicsSetup`).
- **nn::pl::IsRunningOnOunce** (`MP4_SWITCH2`), **nn::util::TSNPrintf**.

### Videos (`movie/Movie.h`)

Auf der Konsole liegt `movie::` in `subsdk0` (ein Wrapper um Androids NuMediaExtractor/MediaCodec). Größen,
vtable-Reihenfolge, Status-Codes und das Verhalten stammen aus `subsdk0` und aus den Aufrufen in `main`:

- `Buffer` (0x40 Byte), `MediaData` (Pimpl, 8 Byte; `Find*` liefern `bool`), `Extractor` und `Decoder`
  (vptr + Impl, 0x10 Byte) mit den virtuellen Methoden in der Reihenfolge der SDK-vtables.
- `Extractor`: Container-Typ 1..4 legt einen Extractor an, andere keinen (dann liefert jeder Aufruf
  `Status_UnknownError` wie im SDK). Quellen: Speicher (nicht kopiert), `nn::fs`-Pfad oder
  `ClientStreamReader`. Spuren liefern `mime`, `durationUs`, `width`, `height`, `frame-rate`, `bitrate`,
  `channel-count`, `sample-rate`, `max-input-size` und `csd-0` (Codec-Setup des Containers).
  `Read`/`Advance`/`GetSampleTime` gehen über die ausgewählten Spuren in Zeitreihenfolge.
- `Decoder`: 8 Eingabe- und 8 Ausgabepuffer, ein Decoder-Thread, die vier Client-Events (Eingabe frei,
  Ausgabe bereit, Format geändert, Fehler). Ausgabe wie im SDK: NV12 ohne Padding (`w*h + 2*(w/2)*(h/2)`),
  ARGB mit der Umrechnung aus `ConvertToArgb` (Luma ohne Offset), PCM16 verschränkt in Stücken bis
  2048 Frames (`channel-count << 12` Byte, wie `GetOutputBufferSize`). Im Textur-Modus (Modus 2, Format 3)
  ist `Buffer::Base()` die NVN-Textur: das Bild wird über `nvnTextureWriteTexels` als RGBA/BGRA
  hineingeschrieben und der Ausgabeindex freigegeben. Dabei wird der Wertebereich 16..235 auf 0..255 gestreckt,
  mit der Matrix, die der Film angibt (ohne Angabe BT.709). Am Ende kommt ein leerer Puffer mit Flag 4.
- Decodiert wird mit FFmpeg (`src/movie/Ffmpeg.cpp`: libavformat über einen eigenen AVIOContext, libavcodec
  für H.264, VP8, VP9, AAC und Vorbis). CMake sucht es über `pkg-config` oder nimmt den
  Ordner eines fertigen Pakets mit DLLs (`-DMP4PORT_FFMPEG_DIR=<Ordner>`, darin `include`, `lib`, `bin`; geprüft mit 8.1.4, LGPL, win64); ohne FFmpeg (oder mit
  `-DMP4PORT_FFMPEG=OFF`) ist jede Datei ein Film aus einem einzigen schwarzen Bild ohne Ton
  (`src/movie/NoBackend.cpp`), der sofort zu Ende ist. `Status_NotSupported` ginge nicht: der Player des
  Spiels benutzt den Spurindex der nächsten Probe ungeprüft.
- `mp4port_movie_test` prüft `Buffer`/`MediaData` und spielt, wenn das Programm `ffmpeg` da ist, zwei
  selbst erzeugte Clips (VP8 + Vorbis in WebM aus dem Speicher, H.264 + AAC in MP4 über einen
  `ClientStreamReader`) wie das Spiel ab.
- Threads: `MediaData` hat eine eigene Sperre, und der Decoder ersetzt ein Format immer im Ganzen. Der Ausgabe-Thread des
  Spiels (`0x7100E71438`) liest das Format des Films nämlich ohne Sperre, während der Format-Thread (`0x7100E71760`) es
  mit `GetOutputFormat` holt; beide weckt das erste Bild. Ohne die Sperre stürzte das Spiel dabei selten ab.

### Grafik (`nvn/nvn_port.h`, `nn/vi.h`)

`nvnBootstrapLoader` und `nvnDeviceGetProcAddress` beantworten **jeden Namen, den das Spiel in
`nvnLoadCProcs` lädt** (Liste: `src/nvn/ProcNames.inc`, erzeugt von `port/tools/gen_nvn_procs.py`).
Dahinter steht ein CPU-Backend:

- Gerät, Memory Pools (GPU-Adressen sind Host-Zeiger), Buffer, Texturen (alle Ziele, Mip-Level,
  Layer, BCn- und ASTC-Größen; Speicherlayout siehe unten), Texture Views, Texture-/Sampler-Pools, Sampler, Syncs,
  Fenster (`nn::vi`-Layer = SDL-Fenster), Queues.
- Command Buffer schreiben ihre Befehle wie auf der Konsole in den Command-Speicher, den das Spiel
  liefert; läuft ein Block voll, wird der Memory-Callback des Spiels gerufen und mit einem
  Sprungbefehl verkettet.
- Beim Submit führt die CPU aus: Render Targets, Scissor, Clear (Farbe/Tiefe/Stencil, Kanalmaske,
  sRGB), Kopien Buffer↔Buffer↔Textur, Textur→Textur (auch skaliert), Clear Buffer/Texture,
  Uniform-Updates, Counter/Report-Werte, Fences.
- `nvnQueuePresentTexture` zeigt das Fensterbild (RGBA8, sRGB, RGB10A2, RGBA16F) über
  `SDL_Renderer` an, mit Balken bei abweichendem Seitenverhältnis.
- **Draws** führt das OpenGL-Backend aus (nächster Abschnitt). Mit `MP4_GPU=cpu` oder ohne
  OpenGL-Fenster bleibt es beim CPU-Backend: Clears und Kopien laufen, Draws werden nur gezählt.
- Gepackte Texturen (`SetPackagedTextureData`) werden byteweise übernommen: Sie liegen schon im
  Block-Linear-Layout, das der Port selbst benutzt.
- Stand: 440 von 535 Einstiegspunkten, darunter alle 205, die das Spiel aufruft, haben eine Implementierung oder
  ein bewusstes No-op, der Rest sind Stubs, die einmal ihren Namen protokollieren und 0 liefern (`port::nvn::LogStubs()` listet
  sie, `GetCoverage()` zählt sie).
- `nvnDeviceGetInteger`: Das Spiel verlangt beim Start API-Version **55 mit Minor ≥ 15** (fn_7100A20DAC) und
  bekommt 55.15. Die Bedeutung der übrigen Werte, die es abfragt, ist aus ihrer Verwendung im Spiel
  erschlossen; unbekannte Abfragen liefern 256 und werden protokolliert. `nvnDeviceRegisterFastClearColor/Depth`
  melden Erfolg, sonst bricht das Spiel ab.
- **Virtuelle Pools** (`NVN_MEMORY_POOL_FLAGS_VIRTUAL`, Seiten zu 64 KB): `nvnMemoryPoolMapVirtual` kopiert die
  physische Seite in den Speicher des virtuellen Pools. Spätere Änderungen an physischem Speicher folgen bei
  `nvnMemoryPoolFlushMappedRange` und bei Buffer-Kopien; was über die virtuelle Adresse geschrieben wird, kommt
  **nicht** in die physische Seite zurück.

### Texturspeicher (`src/nvn/TextureLayout.cpp`, `src/nvn/Astc.cpp`)

Texturen liegen im Speicher wie auf der Konsole, damit vorgekachelte Daten des Spiels und die
Größen, die es mit `GetStorageSize` abfragt, stimmen:

- **Block Linear** (Standard): GOBs zu 64 Bytes × 8 Zeilen, Blöcke aus 1–16 GOBs Höhe (pro
  Mip-Level kleiner werdend) und bei 3D-Texturen 1–16 GOBs Tiefe; jede Layer enthält ihre ganze
  Mip-Kette, Layer sind auf Blockgröße ausgerichtet. Regeln und GOB-Swizzle wie in tegra_swizzle
  (MIT), das zu BNTX/NVN-Texturen der Konsole passt.
- **Linear** (`NVN_TEXTURE_FLAGS_LINEAR`, 0x10): Zeilen im Abstand `stride`, wie bisher.
- Alle CPU-Pfade (`Write/ReadTexels`, Kopien, Clears, Present) und der GL-Upload/-Download lesen
  und schreiben über diese Adressierung.
- **ASTC** (alle 14 Blockgrößen, linear und sRGB): Hat der GL-Treiber
  `GL_KHR_texture_compression_astc_ldr` (Intel, Mesa), geht ASTC direkt an die GPU; sonst (NVIDIA-
  und AMD-Desktop) dekodiert `Astc.cpp` beim Hochladen nach RGBA8. Der Decoder folgt der Khronos-
  Spezifikation (LDR-Profil: HDR-Endpunkte und ungültige Blöcke ergeben Magenta).
- Formatnummern: Die Tabelle des Spiels von Engine- zu NVN-Formaten (0x71013C1AF8, gelesen von fn_71001EAFE0)
  bestätigt die Tiefen-, gepackten und BCn-Formate und legt **ASTC auf 0x79–0x86, ASTC sRGB auf 0x87–0x94** fest.
  RGBX (0x51–0x5C) und BGR(A) (ab 0x95) stehen nicht darin und sind angenommen.
- **Sparse-Texturen** (Flag 0x20): Level, die 64-KB-Seiten füllen, liegen in Seiten zu 512 Bytes × 128 Zeilen, die
  kleineren folgen wie bei normalen Texturen; `nvnTextureBuilderGetSparseTileLayout` meldet das. Die Kachelform
  ist angenommen.

Test `mp4port_texture_test`: Speichergrößen von 28 Oberflächen (Cubemaps, Mip-Ketten, BC1/BC7/RGBA)
gegen die erwarteten Werte aus tegra_swizzle, die aus Smash-Ultimate-Texturen stammen;
zeilenweises Kopieren gegen eine byteweise Referenzadressierung (auch 12-Byte-Formate, ASTC,
Teilzeilen); dazu 26.000 zufällige ASTC-Blöcke aller Größen, linear und sRGB, bitgenau gegen Mesas
Decoder (HDR-Blöcke ausgenommen, die Mesa dekodiert). Lokal zusätzlich gegen die 18
Kachel-/Linear-Datenpaare aus tegra_swizzle geprüft (alle gleich). `mp4port_gl_test` zeichnet eine
vorgekachelte ASTC-8×8-Textur, einmal über Mesas ASTC und einmal (`mp4port_gl_test_astc_decode`)
über den CPU-Decoder.

Offen: Multisample-Layout (Größe stimmt grob, Samples werden nicht einzeln adressiert), Blockhöhe von 3D-Texturen (wie tegra_swizzle 1 GOB; für NVN ungeprüft), ASTC-HDR
und 3D-ASTC.

### OpenGL-Backend (`src/nvn/NvnGl.cpp`)

**Vulkan:** Mit der PC-Einstellung „Renderer“ (Seite Grafik, gilt nach einem Neustart) oder `MP4_GPU=vulkan` zeichnet
derselbe Renderer über Vulkan 1.3 statt über OpenGL (`src/vk`). Wer im Menü gewählt hat, bekommt das; `MP4_GPU` gilt sonst.
Ohne beides startet ein neuer Spieler mit Vulkan, und wer schon mit OpenGL gespielt hat (`shadercache/glprogram` ist nicht leer), bleibt
dabei; `pc_settings.ini` hält das fest. Der Grund: NVIDIAs OpenGL-Treiber hält bei leerem Shader-Speicher das ganze Programm an, solange er
übersetzt, beim ersten Start minutenlang. Vulkan, das nur mit dem Prozessor zeichnet, gilt für neue Spieler als „geht nicht“.
Geht Vulkan auf dem PC nicht, nimmt das Programm OpenGL und stellt die Einstellung zurück. Das gilt auch, wenn der letzte
Start mit Vulkan vor dem 300. Bild abbrach (`pc_settings.ini.vulkan` blieb liegen). Ist nur das Bild falsch, hilft es,
in `pc_settings.ini` die Zeile `Renderer = 0` (OpenGL) einzutragen. Zum Bauen einmal `tools/fetch_vulkan.py` ausführen (holt die
Vulkan-Header und baut glslang nach `toolchains/vulkan/`), ohne das entsteht das Programm wie bisher nur mit OpenGL.
Schalter: `MP4_VKDEVICE=<Teil des Namens>` (Grafikkarte wählen), `MP4_VKVALIDATE=1` (Validierungsschicht, wenn installiert, zum Testen),
`MP4_VKSHADERS=<Ordner>` (die umgeformten Shader ablegen), `MP4_VK_RESERVE=<MiB>` (so viel Grafikspeicher hält ein Thread auf Vorrat, 0: aus), `MP4_GPUMEM=<s>` (alle s Sekunden ins Log, was den Grafikspeicher belegt,
mit den zwölf größten Texturen), `MP4_VKNOSPARSE=1` (Lichtvolumen ganz statt nur seitenweise belegen: etwa 3 GB mehr). Geprüft bisher nur mit Mesas Software-Treiber lavapipe.

Standard ist `MP4_GPU=gl`: Das SDL-Fenster bekommt einen OpenGL-4.5-Core-Kontext, und die
Command Buffer werden damit ausgeführt.

- **Aufzeichnung:** Command Buffer zeichnen jetzt auch Programm, Vertex-Attribute/-Streams,
  Vertex-, Uniform- und Index-Buffer, Texturen (Handles), Texture-/Sampler-Pool, Viewport, Scissor,
  Depth Range, Blend/Color/ChannelMask/DepthStencil/Polygon-Zustand, Blend-Farbe, Stencil-Werte,
  Primitive Restart, Linien-/Punktgröße und alle direkten Draw-Varianten (Arrays/Elements, Base
  Vertex, Instanced) sowie Compute-Dispatches auf. Die Zustandsobjekte (`NVNblendState` usw.) sind
  echte Objekte mit Settern und Gettern (`src/nvn/NvnState.cpp`).
- **Programm-Cache:** Gelinkte GL-Programme landen als `glGetProgramBinary`-Blob in
  `<MP4_SHADERCACHE>/glprogram/<Schlüssel>.bin`. Der Schlüssel ist ein Hash aus Treiber (`GL_VENDOR`,
  `GL_RENDERER`, `GL_VERSION`), Programmvariante und dem GLSL-Text aller Stufen; ein neuer Treiber
  oder geänderter Übersetzer ergibt also neue Dateien. Beim nächsten Start lädt `glProgramBinary` das
  Programm ohne Kompilieren und Linken; lehnt der Treiber einen Blob ab, wird normal gelinkt und neu
  gespeichert. Treiber ohne Binärformate und `MP4_GLCACHE=0` schalten den Cache ab.
- **Vorbereiten beim ersten Start:** Titel und erstes Level brauchen immer dieselben Programme. `launcher/ShadersAhead.inc` sagt, welche das
  sind und an welcher Stelle der eigenen Spieldateien ihre Shader liegen (nur Stellen und Prüfsummen, erzeugt von `tools/shaderlist.py`).
  `launcher/ShadersAhead.cpp` holt sie ab dem Start aus dem RomFS, der Port übersetzt sie im Hintergrund, hinter allem, was das Spiel selbst gerade
  braucht. Jedes weitere Gebiet hat eine eigene Liste mit dem, was noch fehlt. Alle Listen laufen
  nacheinander, während Logos, Titel und Vorspann zu sehen sind; die Meldung „Flüssiges Spielen wird vorbereitet“ zeigt den Anteil an allem. Wer gleich
  losspielt, bevor das eigene Gebiet fertig ist, sieht dessen Ladebildschirm einmalig länger (höchstens 60 Sekunden, mit derselben Meldung), damit das Spiel danach
  nicht stockt. Im Spiel geht es nur für die Nachbarn weiter, mit wenigen Programmen auf einmal und ohne Meldung, der Rest folgt beim nächsten
  Start. Das letzte Gebiet merkt sich `last_level.txt`, es ist dann früh dran. Auch die eigenen Effekte des Ports (Wetter, Lichtstrahlen,
  Spiegelungen …) entstehen gleich nach dem Start im Hintergrund (`MP4_OWN_AHEAD=0`: erst beim ersten Gebrauch). Je Treiber
  geschieht es je Liste einmal (`prepared_<Schlüssel>.txt` im Ordner `MP4_SHADERCACHE`). `MP4_SHADERS_AHEAD=0` schaltet es ab.
- **Linken im Hintergrund:** Mit `GL_KHR_parallel_shader_compile` (NVIDIA, AMD, Mesa) startet der nächste
  Draw nach `nvnProgramSetShaders` das Kompilieren und Linken, ohne darauf zu warten; die Compiler-Threads
  des Treibers arbeiten, während das Spiel weiter lädt, und der erste Draw mit dem Programm findet es meist
  fertig vor. `MP4_GL_PREWARM=0` schaltet das ab. Ist es noch nicht fertig, fehlen Objekte im
  Bild so lange, statt dass das Spiel wartet (ab dem zweiten Bild auch ihre Tiefe, sonst bliebe ein Umriss mit dem
  vorigen Bild darin stehen); Schatten, Nachbearbeitung und 2D warten immer (`MP4_GL_ASYNC`).
- **Speichern im Hintergrund:** Den Programm-Cache schreibt ein eigener Thread mit einem zweiten OpenGL-Kontext, denn
  das Auslesen eines Programms dauert bei NVIDIA etwa 40 ms. Er startet erst, wenn es etwas zu speichern gibt.
- **PCs mit 8 GB:** Was der Port nur der Geschwindigkeit wegen im Arbeitsspeicher hält, ist dort kleiner (`port/Memory.h`): vor allem 128 statt 512 MiB
  vorgeladene Programme. Die übrigen lädt er, wenn ein Raum sie braucht. Gemessen in einem Raum mit einem Software-Renderer: 3,5 statt 4,15 GiB. Das Log nennt den Verbrauch alle fünf Minuten („memory: the game has …“).
- **Übersetzungs-Cache:** Auch die Übersetzung Maxwell → GLSL wird gespeichert, im Speicher und in
  `<MP4_SHADERCACHE>/glsl/<Hash>.bin`. Wie lang ein Programm ist, weiß der Übersetzer erst hinterher; deshalb
  findet der Hash der ersten 128 Bytes (Header und Code-Anfang) die Kandidaten, und jeder Eintrag prüft
  Länge und Hash genau der Bytes, die die Übersetzung gelesen hat. Die Datei hängt an der Build-Kennung
  des Übersetzers (Übersetzungszeit von `Translate.cpp` und `Decoder.cpp`) und an den Optionen; eine
  Prüfsumme verwirft beschädigte Dateien. `MP4_GLSLCACHE=0` schaltet ihn ab.
- **Daten:** Speicherpools bleiben CPU-Speicher. Jede Textur bekommt einen GL-Spiegel, der weiß, ob
  CPU oder GPU die neuere Version hat; hochgeladen bzw. zurückgelesen wird nur, wenn die andere
  Seite sie braucht (z. B. `ReadTexels`, CPU-Kopien, gepackte Texturdaten). Vertex-, Index- und
  Uniform-Daten wandern pro Draw in einen Ringpuffer (64 MiB, pro Submit dedupliziert). Von einem
  Uniform Buffer wird nur kopiert und gebunden, was der Block des Shaders deklariert
  (`Translation::constantBufferSizes`); der Benchmark in `mp4port_gl_test` (1000 Draws mit je 9 Buffern
  à 64 KiB) braucht unter llvmpipe so 120 statt 395 µs pro Draw und kopiert 0,1 statt 576 KiB.
  Der Ringpuffer ist dauerhaft gemappt (`glNamedBufferStorage`, persistent + coherent): kopiert wird mit
  `memcpy`, der Ring ist in 8 Segmente geteilt, jedes bekommt beim Weiterziehen eine Fence, und vor der
  Wiederverwendung wird nur auf diese gewartet. Vorher synchronisierte der Treiber bei jedem
  `glNamedBufferSubData`.
- **CPU-Profil:** `MP4_GLPROFILE` misst pro Draw die Phasen (Programm, Render Targets, Zustand, Vertex-Input,
  Uniform Buffer, Texturen, Draw-Aufruf …). Der Level-Frame in `mp4port_gl_test` (2000 Draws, je 9 Uniform
  Buffer an neuen Adressen, 8 Texturen, 4 Vertex-Attribute) gibt die Tabelle aus. Unter llvmpipe:

  | Schritt | CPU pro Draw | Frame |
  |---|---|---|
  | vorher (`glNamedBufferSubData`: 86 % der Zeit) | 126 µs | 255 ms |
  | gemappter Ring | 11–13 µs | 48 ms |
  | + Schatten-Zustand, TextureFor ohne String-Schlüssel, Env-Variablen nur einmal gelesen | ~10 µs | ~50 ms |

  Danach entfallen ~60 % auf den Draw-Aufruf selbst (Treiber), ~18 % auf die Uniform Buffer. Der
  Schatten-Zustand setzt Viewport/Scissor, den Fixed-Function-Zustand, Vertex-Formate und Textur/Sampler-
  Einheiten nur, wenn sie sich ändern (Clears, Blits, Present und jeder Submit verwerfen ihn). Unter
  llvmpipe ist sein Gewinn im Rauschen, weil Mesa doppelte Aufrufe selbst filtert; auf anderen Treibern
  nicht gemessen.
- **Ruckler-Log:** `MP4_HITCHLOG=<ms>` schreibt jedes Bild, das länger als die Grenze braucht, mit der Zeit je
  Ursache ins Log (die größte zuerst, in Klammern Anzahl und MiB): Shader übersetzen, Programme linken oder aus
  dem Cache laden, Texturen hochladen, ASTC dekodieren, Zurücklesen (ganze Texturen, Ausschnitte,
  Shader-Speicher, dazu getrennt das Warten auf die GPU davor), Pufferkopien, Warten auf die GPU, Draws,
  Warten auf die Anzeige (VSync) und als Rest der Spielcode samt Warten auf andere Threads. Arbeit anderer
  Threads läuft daneben und steht getrennt in dem Bild, in dem sie endet. Alle 10 s folgt eine Zusammenfassung
  mit Bildrate, Zahl der langsamen Bilder und dem Durchschnittsbild. Ohne die Variable kostet eine Messstelle nur
  eine Abfrage. Das Spiel selbst schreibt auch ohne sie knapp mit: alle 30 s Spielzeit eine Zeile `fps:` (Bilder pro Sekunde, Zahl
  der Bilder über 25 ms, das längste, der Durchschnitt nach Ursachen) und dazwischen höchstens fünf Zeilen `hitch:`,
  beides ohne die Ladebilder (Zeile `load:`).
  Dabei fehlt nur, was selbst Zeit kostet (getrenntes Warten vor dem Zurücklesen). `MP4_HITCHLOG=0` schaltet es ab.
  Dauert ein Bild länger als 60 ms (`MP4_STALLS=<ms>`, 0: aus), nennt eine weitere Zeile `hitch: frame …, after … ms:` die Funktionen,
  in denen der Spielthread und die Threads daneben so lange waren (`launcher/Stalls.cpp`).
  Zum Messen ohne die Grenze des Monitors: `MP4_HITCHLOG=12 MP4_VSYNC=0 MP4_FPS=0`.
  Mit einer Grenze zählt das Log nur die Arbeit an einem Bild, nicht das Warten.
- **Bildrate und Spielgeschwindigkeit:** Das Spiel rechnet pro Bild einen festen Schritt von 1/60 s. Mehr Bilder
  machen es also schneller statt flüssiger. Der Port zeigt deshalb höchstens 60 Bilder pro Sekunde, unabhängig von
  Monitor, VSync und Treiber (`FrameLimit.cpp`). Bei 120, 180 und 240 Hz steht mit VSync jedes Bild gleich lang (2, 3 oder
  4 Bildwechsel), bei anderen Raten wie 144 Hz stimmt der Durchschnitt. Schafft der PC keine 60 Bilder, läuft das
  Spiel wie auf der Switch langsamer. Mit `MP4_FPS=90`, `120` oder `144` (im Spiel: PC-Einstellungen, Leistung, Bildrate) rechnet das Spiel
  entsprechend kürzere Schritte: Die x86-Fassung von
  `src/` ersetzt dafür die Stellen, die fest 1/60 s annehmen (`port/tools/frame_step.py`). Reicht der PC dafür nicht, folgt die
  Schrittlänge der echten Bildrate, die Geschwindigkeit bleibt bis hinunter zu 60 Bildern richtig. Ohne Grenze (`0`)
  gilt das bis 1000 Bilder, mehr zeigt der Port nicht.
  Für schwache PCs gibt es `30` und `40`: Längere Schritte als 1/60 s kennt das Spiel nicht, also rechnet es pro Bild zwei kürzere, bei weniger als 30 Bildern
  drei. So bleibt die Geschwindigkeit bis hinunter zu 20 Bildern richtig, anders als bei der Grenze von 60.
- **Ladebildschirme:** Das Spiel fragt beim Laden einmal pro Bild, ob eine Datei gelesen oder ein Paket entpackt ist. Bei
  60 Bildern pro Sekunde wartet es dabei oft nur auf das nächste Bild. Solange fast nichts gezeichnet, aber viel gelesen
  wird, zeigt der Port deshalb bis zu 240 Bilder pro Sekunde (`MP4_LOAD_FPS`), mit passend kürzerem Schritt und ohne
  VSync. Das Log nennt danach die Dauer: `load: ... s behind an almost empty picture`. Im Spiel noch nicht getestet.
- **GL-Zustands-Cache:** Jeder GL-Aufruf des Backends geht durch `glf`. Die Zustandsaufrufe (Enable/Disable,
  Blend, Depth/Stencil, Viewport/Scissor/Depth Range, Color Mask, Programm, VAO und dessen Formate/Puffer,
  Framebuffer, Uniform-/Storage-/Feedback-Buffer-Bindungen, Textur-, Sampler- und Image-Einheiten,
  Programm-Uniforms) merken sich den zuletzt gesetzten Wert pro Bindungspunkt/Einheit/Index und lassen
  Aufrufe mit demselben Wert weg. Löschen gebundener Objekte, `glNamedBufferData` und neues Linken vergessen
  die betroffenen Einträge; mit einem fremden Kontext (`UseCurrentContext`) wird der Cache bei jedem Submit
  und Present verworfen. `MP4_GLSHADOW=0` schaltet ihn zusammen mit dem Schatten-Zustand ab. Das Profil
  (`MP4_GLPROFILE`) zählt abgesetzte und übersprungene GL-Aufrufe (pro Draw und pro Frame). In
  `mp4port_gl_test`: Level-Frame 17,1 → 10,1 GL-Aufrufe pro Draw, Zustands-Szene (13 Draws, ein Clear
  dazwischen) 593 → 136; das Bild ist mit und ohne Cache gleich. Die CPU-Zeit des Level-Frames ändert sich
  unter llvmpipe nicht messbar.
- **Programme:** Die GLSL-Übersetzungen aller Stufen werden zu einem GL-Programm gelinkt. Uniform-
  Blöcke und Sampler der Stufen haben eigene Präfixe (`vs_CB0`, `fs_tex8`), ihre Bindungen werden
  nach dem Linken vergeben.
- **Koordinaten:** NVNs Standard-Ursprung „unten links“: Speicherzeile 0 ist der obere Bildrand,
  Viewport und Scissor zählen von unten. Das Backend bildet das über `glClipControl` und
  umgerechnete Viewport/Scissor ab. `nvnDeviceSetDepthMode` (Tiefe 0..1) wird übernommen.
- **Viewport-Arrays:** `SetViewports`/`SetScissors`/`SetDepthRanges` gelten ab jedem `first` für bis zu 16
  Viewports. Ab Index > 0 setzt das Backend sie einzeln (`glViewportIndexedf`, `glScissorIndexed`,
  `glDepthRangeIndexed`), sonst wie bisher über die einfachen Aufrufe. Shader, die den Viewport-Index schreiben
  (Attribut 0x68), wählen ihn mit `gl_ViewportIndex` (im Vertex-Shader über
  `GL_ARB_shader_viewport_layer_array`). `SetDepthBounds` nutzt `GL_EXT_depth_bounds_test`, falls vorhanden,
  sonst gibt es einen Log-Eintrag.
- **Sampler:** Reduktionsfilter MIN/MAX über `GL_ARB_texture_filter_minmax`, ganzzahlige Randfarben
  (`SetBorderColori/ui`) über `glSamplerParameterIiv/Iuiv`. GlTest prüft die NVN→GL-Zuordnung aller
  Vergleichs-, Stencil-, Blend-, Logik-, Cull-, Front-Face-, Polygonmodus-, Filter-, Wrap- und
  Compare-Werte am zurückgelesenen GL-Zustand. `MIRROR_CLAMP` (Wrap-Tabelle des Spiels 0x71013C2770 nutzt
  ihn) wird mit `GL_EXT_texture_mirror_clamp` exakt abgebildet, sonst als `MIRROR_CLAMP_TO_EDGE`.
- **Getrennte Texturen/Sampler:** `BindSeparateTexture(s)`/`BindSeparateSampler(s)` speichern die Handles
  je Stufe und Slot. Liest ein bindless `TEX.B` ein Wort der Treiber-Konstantenbank, sucht das Backend es in
  den gebundenen Texturen (ab `texBase`), dann in den getrennten Texturen (`MP4_SEP_TEX_BASE`, Standard 0x120)
  und Samplern (`MP4_SEP_SMP_BASE`, Standard 0x220), je 8 Byte pro Slot. Die beiden Standard-Offsets sind
  noch nicht an Spiel-Shadern geprüft. Ein Wort ohne Bindung erzeugt einen Log-Eintrag.
- **Felder von Handles:** Die Lichtschleifen lesen je Licht ein Handle aus einem Uniform-Puffer (Schattenkarten,
  Projektortexturen). Der Übersetzer erkennt das Feld (`XMAD`/`SHL` als Index) und gibt den ersten vier Elementen
  eigene Bindungen (`TextureBinding::arrayElement`); der Shader vergleicht sein Handle mit diesen Wörtern. Weitere
  Elemente nehmen die Textur des ersten gültigen. Hinter dem letzten Licht stehen Reste anderer Daten: Elemente
  ohne passende Textur und passenden Sampler gelten als leer.
- **Weitere Zustände:** `SetSampleMask` → `glSampleMaski` (nur bei Multisample-Zielen wirksam);
  `SetPatchSize`/`SetInner/OuterTessellationLevels` → `glPatchParameteri/fv`;
  `SetConservativeRasterEnable/Dilate` über `GL_NV_conservative_raster`, sonst Log-Eintrag;
  `SetRenderEnable`/`SetRenderEnableConditional` lassen Draws und Dispatches aus. Die bedingte Form liest
  bei der Ausführung zwei 64-Bit-Zähler (Adresse und Adresse+16) und vergleicht sie (Modus 0: gleich,
  Modus 1: ungleich).
- **Ignorierte Aufrufe:** Jede noch leere NVN-Funktion schreibt beim ersten Aufruf einmal
  `nvn: <Name> called, ignored` ins Log.
- **Present:** Kopie des Fensterbilds ins SDL-Fenster (Seitenverhältnis bleibt auch nach dem Ändern der
  Fenstergröße, schwarze Balken per `port::FitRect`; Ausschnitt per `SetCrop`), VSync nach `presentInterval`.
  Mit eigenem GL-Kontext (`gl::UseCurrentContext`) blittet `gl::SetPresentTarget(fbo, w, h)` das Bild in ein
  Framebuffer des Einbettenden; `mp4port_gl_test` prüft so ein 101x37-Ziel.
- **Quads und Quad-Strips** (GL-Core kennt sie nicht) werden pro Draw in Dreieckslisten
  umgerechnet, Polygone als Triangle Fan gezeichnet.
- **Indirekte Draws** (`DrawArrays/ElementsIndirect`, `MultiDraw…IndirectCount`,
  `DispatchComputeIndirect`): Die Parameter liest das Backend beim Ausführen aus dem
  Speicherpool, wie die GPU es tut; Layout wie in GL.
- **Storage Buffer** (`BindStorageBuffer(s)`): NVNs Shader-Compiler macht aus Storage Buffern
  globale Lade-/Speicherbefehle über Deskriptoren {Adresse low, high, Größe} im
  Treiber-Constant-Buffer (c[0] ab 0x110, 16 Bytes je Binding). Das Backend kopiert die gebundenen
  Buffer pro Draw/Dispatch in einen GL-Buffer (das `gmem`-Fenster des Übersetzers), schreibt
  Deskriptoren mit Fensteradressen und kopiert nach dem Draw/Dispatch zurück in den Speicherpool,
  wenn der Shader schreibt (auch per Atomic). Die übersetzten Shader merken sich im Kopf des
  Fensters den Bereich der geschriebenen Wörter; zurückgelesen wird nur dieser Bereich.
- **Multisampling:** Texturen mit Ziel 2D-Multisample und `samples > 1` werden GL-Multisample-
  Texturen; `NVNmultisampleState` ist ein echtes Objekt (Aktivierung, Alpha-to-Coverage werden
  angewendet), `Downsample`/`TiledDownsample` (auch mit Views) lösen per Blit auf. Multisample-
  Texturen haben keine CPU-Kopie (nicht hoch- oder zurückgeladen).
- **Zähler:** `ResetCounter`/`ReportCounter` für Samples passed, erzeugte Primitive und die
  Pipeline-Statistiken laufen über GL-Queries, die zwischen zwei Reports offen bleiben; der Report
  schreibt {Wert, Zeitstempel} wie `NVNcounterData`. Ohne GL bleibt der Wert 0.
- **Integer-Vertex-Attribute** (z. B. RGBA8UI): Das Programm bekommt eine Variante, in der diese
  Eingänge `uvec4`/`ivec4` sind, und GL liefert die Bits unverändert.
- **Fensterursprung:** Beide NVN-Modi zeichnen wie GL (Fenster-y 0, NDC −1 und `gl_FragCoord.y` 0 =
  Speicherzeile 0); nur die Ausgabe unterscheidet sich (unten links: Zeile 0 unten im Bild).
- **Texture Views beim Sampeln:** anderes Format derselben Größenklasse, Level-/Layer-Ausschnitt,
  anderes Ziel, Swizzle und Depth/Stencil-Modus werden zu GL-Texture-Views; der Swizzle einer
  Textur selbst wird ebenfalls angewendet.
- **Programmierbare Sample-Positionen** über `GL_ARB_sample_locations`, sonst gelten die Standardpositionen.
- **Raster-Zustände:** Rasterizer Discard, Depth Clamp, Polygon Offset (mit Clamp) und Logic Op werden angewendet.
- **Transform Feedback** (`Begin/EndTransformFeedback`, vier Buffer): Das Backend fängt die Ausgaben in einem
  GL-Buffer auf und verteilt sie nach jedem Draw in den Speicherpool; Zähler 14 zählt die Primitive. Bei **einem**
  Buffer sind es alle generischen Ausgaben der letzten Stufe, je als `vec4`, nach Nummer sortiert. Bei **mehreren**
  (im Spiel `Fn_71003CB404`) sucht der Port die Aufteilung in NVNs Control-Section (`FeedbackLayout.cpp`). Deren Form
  ist angenommen und am Spiel noch nicht geprüft; wird nichts Passendes gefunden, speichert der Draw nichts. Das Log
  nennt jeden Shader, der so aufzeichnet (`gl: transform feedback by shader ...`). Offen ist auch der Inhalt des
  Zählerspeichers (geschriebene Bytes je Buffer als `uint32`).
- **Fallbacks:** Gibt es kein OpenGL-Fenster, läuft das CPU-Backend.

Getestet mit `mp4port_gl_test`: Er fährt NVN wie das Spiel über die Proc-Tabelle (Gerät, Pools,
Render Target + Tiefe, Textur- und Sampler-Pool, Vertex/Index/Uniform-Buffer, ein Programm aus zwei
Maxwell-Shadern) und prüft per `ReadTexels` Clear, Scissor-Clear, einen
indizierten Draw mit Texturzugriff und Uniform-Farbe, die Bildausrichtung, additives Blending in
einem zweiten Submit, CPU-Schreibzugriffe nach GPU-Rendering, indirekte Draws (auch mit
Zählpuffer 0), eine View mit vertauschten Kanälen, zwei Quads in einem Draw mit RGBA8UI-Farben
und `gl_FragCoord.y`. Jeder dieser neuen Checks schlägt fehl, wenn man das jeweilige Verhalten
zurückdreht. Der Fensterpfad (eigener Kontext,
Present) wurde zusätzlich unter Xvfb geprüft.

**Ungeprüfte Annahmen** (an echten Spieldaten zu prüfen, alle an einer Stelle in `NvnGl.cpp`):

- die NVN-Enum-Werte für Index-Typen, Shader-Stufen und Textur-Swizzle. Blend-Faktoren und -Gleichungen,
  Vergleichs- und Stencil-Funktionen, Primitive, Min-Filter, Wrap-Modi, Flächen, Textur-Ziele und die benutzten
  Formate stimmen mit den Tabellen im Spiel überein;
- die Lage des Bildes im Speicher beim Ursprung „unten links“ (Zeile 0 = oberer Bildrand);
- die Signaturen der indirekten Draw-Funktionen (wie in NVNs öffentlicher API angenommen:
  Adressen statt Buffer-Objekten, Parameter-Layout wie GL);
- die Nummern der NVN-Zählertypen (0 Zeitstempel, 1 Samples passed, 2–12 Pipeline-Statistiken,
  13 erzeugte Primitive, 14 Transform Feedback; `CounterTarget`) und die Signaturen von
  `Downsample…`;
- Lage der Storage-Buffer-Deskriptoren (c[0] ab 0x110, wie Emulatoren sie für NVN-Spiele
  annehmen). `MP4_DRIVER_CBUF_BANK` wählt die Bank (Standard 0, `-1` aus).

Belegt durch die Shader des Spiels (395 Programme) ist dagegen die Zuordnung der Constant Buffer:
Bank 0 gehört dem Treiber, Bank 1 enthält die Konstanten, die der Compiler in den Shader gelegt hat
(Control-Abschnitt: Größe bei 0x6FC, Lage im Programm bei 0x700), Bank 2 die Textur-Handles, und der
Uniform-Buffer-Slot n des Spiels ist Bank 3+n. Ein Textur-Handle hat 64 Bit, der Index im
Texturbefehl (in Wörtern) ist also 8 + 2·Slot. `MP4_UBO_BANK_BASE` (3) und `MP4_TEX_INDEX_BASE` (8)
ändern die beiden Startwerte zum Ausprobieren.

Bindless-Texturen (TEX.B, in 253 Shadern, z. B. Lichtprojektoren): Der Übersetzer verfolgt das
Handle-Register zurück bis zum LDC/MOV aus einem Constant Buffer (auch zwei ODER-verknüpfte Hälften und
Arrays: LDC mit Indexregister, Schrittweite aus dem XMAD davor). Beim Draw liest das Backend das Handle an
dieser Stelle aus dem gebundenen Uniform Buffer; bei einem Array das erste Element, das eine Textur nennt
(dasselbe Verfahren wie im mp4-recomp-Projekt).

Getestet außerdem: ein Dreieck in ein 4×-Multisample-Ziel, aufgelöst mit `Downsample` (gemischte
Kantenpixel), und Zähler (2048 Samples für 64×32 Pixel, nach dem zweiten Draw 4096, nach Reset 0,
2 Primitive). Ein Compute-Shader liest die Adressen zweier Storage Buffer aus c[0][0x110]/[0x120],
schreibt pro Workgroup einen Wert und zählt per ATOM.ADD, gestartet über
`DispatchComputeIndirect`; die Ergebnisse stehen danach im Speicherpool. Dazu: vier Samples in der Pixelmitte
(keine gemischten Kanten), Transform Feedback über zwei Draws mit abgeschaltetem Rasterizer, Polygon Offset und
eine Sparse-Textur, deren Seite eingehängt, vom CPU geändert und wieder ausgehängt wird.

**Noch nicht:** Multisample-Texturen im Shader lesen (TLD mit Sample-Index), Images jenseits von SULD.P/SUST.P mit Float-Formaten (Integer-Formate,
`.D`-Rohzugriffe, Buffer-Images; Koordinateneinheit auf Maxwell erst an echten Shadern klären), globaler Speicher außerhalb gebundener Storage Buffer (z. B.
Adressen, die das Spiel selbst in Uniform Buffer schreibt), Primitive Restart bei Quads; Ableitungen in y (DDY/FSWZADD) haben beim Ursprung
„unten links“ noch das GL-Vorzeichen; Views in eine andere Größenklasse (GL erlaubt das nicht,
es wird dann die Textur selbst gesampelt).

### Shader-Übersetzer (`port/MaxwellShader.h`)

Die Shader des Spiels sind Maxwell-Maschinencode (SM 5.3, Tegra X1). `port::shader::Translate()`
macht daraus GLSL 4.50:

- Der Shader-Programm-Header (SPH, 0x50 Bytes) bestimmt die Stufe (Vertex, Tessellation, Geometry,
  Pixel) und die Ein-/Ausgänge. Programme ohne Header gelten als Compute-Shader. Ein Header am
  Anfang oder nach 0x30 Bytes wird automatisch gefunden.
- Kontrollfluss: Ohne indirekte Sprünge und Unterprogramme erzeugt der Übersetzer strukturiertes GLSL (if/else und
  Schleifen statt einer `switch (pc)`-Schleife); das kompiliert unter llvmpipe etwa 17 % schneller und läuft im
  Testprogramm etwa 7-mal schneller. `MP4_SHADER_SWITCH=1` schaltet auf die alte Schleife zurück.
- Der Decoder erkennt etwa 230 Befehlsformen: Fließkomma (FADD/FMUL/FFMA/MUFU/FSET(P)/FMNMX/FCMP),
  64-Bit-Float (DADD/DMUL/DFMA/DMNMX/DSET/DSETP, Registerpaare),
  Half-Float-Paare (HADD2/HMUL2/HFMA2/HSET2/HSETP2 mit allen Swizzles und Ausgabeformaten),
  Ganzzahl (IADD mit Übertrag, IADD3, ISCADD, XMAD, IMAD, IMUL, LEA/LEA.HI, ISETP, LOP/LOP3, Shifts,
  BFE/BFI, POPC, FLO, PRMT, SEL), Konvertierungen, Prädikate (auch P2R/R2P mit Registermaske,
  CSET/CSETP auf Condition Codes; alle .CC-Schreiber setzen die Flags auch mit Ziel RZ), Speicher (Constant Buffer, Global, Local, Shared,
  Attribute, IPA mit Sample-Modus Centroid/Offset über interpolateAtCentroid/interpolateAtOffset), Atomics (ATOM/ATOM.CAS auf globalem, ATOMS/ATOMS.CAS auf Shared Memory, RED:
  add/min/max signed und unsigned, inc/dec, and/or/xor, exch, CAS, Float-Add; was GLSL nicht
  direkt kann, läuft als Compare-and-Swap-Schleife; 64-Bit-Atomics fehlen), Texturen (TEX/TEXS/TLD/TLDS/TLD4/TLD4S/TXQ/TMML) und Sprünge
  (BRA/SSY/SYNC/PBK/BRK/PCNT/CONT/CAL/RET/EXIT/KIL).
- Die Bitlayouts stammen aus Mesas quelloffenem Maxwell-Encoder (`nv50_ir_emit_gm107.cpp`),
  NVIDIAs offenem SPH-Header (`cla097sph.h`) und Ryujinx' Befehlstabelle (`InstTable.cs`/
  `InstDecoders.cs`, MIT). Jeder Decoder-Eintrag wurde per Skript gegen Ryujinx' Tabelle geprüft
  (zufällige Befehlswörter jedes Eintrags ergeben dort denselben Befehl). Formen, die kein Encoder
  bestätigt (Half-Float, LEA, CSET, IADD3, LOP3, LDG/STG, P2R/R2P, ISCADD32I, VMNMX), wurden zusätzlich
  mit yuzus Decoder abgeglichen (nur Opcodes und Feldlagen, kein Code übernommen) und gelten damit als geprüft. Nur IMAD32I
  bleibt „unverified“ (yuzu legt es auf 0x8000, mitten in Mesas LD-Kodierung) und erzeugt eine Warnung.
- Semantik-Abgleich mit Ryujinx, yuzu, Mesa und der PTX-Spezifikation (Stellen, an denen der Übersetzer eine
  Hardware-Eigenheit „geglättet“ hatte), jetzt nachgebildet:
  - FMNMX mit NaN gibt den anderen Operanden; FMUL/FFMA `.FMZ`: 0 · x = 0 auch bei inf/NaN;
    MUFU RCP64H/RSQ64H.
  - F2I sättigt auf die Typgrenzen (0x7FFFFFFF statt 0x7FFFFF80), liest bei F16 die obere Hälfte (.H1) und
    nimmt F64-Quellen an.
  - SHR `.BREV`; SHF mit Immediate liest nur 6 Bit Schiebeweite (vorher gingen die Typ-Bits 37–38 mit
    ein, jedes SHF.U64 mit Immediate ergab 0); SHF.R `.HI`; 32-Bit-SHF klemmt auf 32.
  - IADD3 mit Halbwort-Auswahl und Shift (inkl. 33. Bit bei `.RS`); XMAD `.CSFU`.
  - LOP-Prädikat F/T, LOP3 mit Ziel-Prädikat; P2R/R2P im Condition-Code-Modus.
  - TEXS 1D immer mit LOD 0; TLDS 2D-Array: Ra = Ebene, Rb = x, y; Tiefenvergleich liefert (r, r, r, 1).
  - SHFL.UP vergleicht mit der Clamp-Grenze (PTX/yuzu).
- Der Abgleich hat drei Fehler gefunden, jetzt behoben: Die Condition Codes 16–23 waren falsch
  herum (z. B. 17 „LO“ ist *kein* Carry); TEX/TLD/TLD4/TXD mit Prädikat-Ziel (Sparse-Abfrage)
  wurden nicht erkannt (das Prädikat gilt jetzt immer als „resident“); der Constant-Buffer-Offset
  las zwei Bits der Bank mit. Bei IMAD lesen Mesa und Ryujinx die Negationsbits verschieden; der
  Übersetzer folgt Mesa (Bit 52 negiert C, Bit 51 das Produkt), weil Mesas Code auf Hardware läuft.
- Geometry-Shader: `OUT` (EMIT/CUT) wird zu `EmitVertex()`/`EndPrimitive()`, die Ausgabe-
  Topologie und die maximale Vertexzahl kommen aus dem SPH.
- Attribute mit Registeradresse (AL2P, ALD/AST mit Ra, ISBERD) laufen über erzeugte
  `attr_load`/`attr_store`-Funktionen mit einem `switch` über die im SPH deklarierten Attribute.
- TXD nimmt die Gradienten aus Rb (Layout nach Mesa: dPdx.x, dPdy.x, dPdx.y, dPdy.y; Ryujinx liest
  erst alle x, dann alle y – Mesa folgt, weil sein Code auf Hardware läuft), Array-Index/Offsets aus
  dem Wort nach den Koordinaten.
- VOTE (ALL/ANY/EQ mit Ballot) und die Lane-Register (Lane-ID, Lane-Masken) nutzen
  `GL_ARB_shader_ballot`/`GL_ARB_shader_group_vote`, wenn der Treiber sie hat; sonst ist jede
  Invocation ihr eigener Warp. Die Subgroup-Größe des Hosts gilt (Maxwell: 32).
- Kontrollfluss: Das Programm läuft als `for (;;) switch (pc)` mit einem `case` pro Sprungziel, der
  SSY/PBK/PCNT/CAL-Stack ist ein Array. Das bildet jede Sprungstruktur pro Invocation exakt nach.
- Constant Buffer werden zu `uniform CB<n>` (Binding n). Ein Block deklariert nur die Vektoren bis zum
  höchsten Wort, das der Shader an fester Adresse liest; liest er an einer Registeradresse (`LDC` mit
  Register), bleibt er 64 KiB groß. Texturen zu einem Sampler pro Handle-Index
  (`Translation::textures` sagt, welcher Index auf welchem Binding liegt), globaler Speicher geht
  über ein SSBO-Fenster (`gmem_words`, Binding 15, Basisadresse `gmem_base`).
- `MP4_SHADER_DUMP=<Ordner>` schreibt für jeden Shader, den das Spiel setzt, `<hash>.bin` (das
  Programm), `.control` (Control-Abschnitt), `.glsl` und `.txt` (Disassembly + Warnungen). Das sind Spieldaten: nur lokal ablegen.
- `MP4_GLTRACE=<n>` protokolliert jedes n-te Bild: Löschbefehle, Draws, Dispatches und das gezeigte
  Bild mit hellstem Farbwert und Anteil heller Pixel, dazu alle NVN-Befehle des Bildes nach Art
  gezählt. Damit ist zu sehen, ob das Spiel nichts zeichnet oder ob das Gezeichnete verloren geht.
  `MP4_GLTRACE_VALUES=1` ergänzt je Draw die Shader (Dateiname wie bei `MP4_SHADER_DUMP`), den Anfang
  aller Puffer (als Kommazahlen), die Texturen und die Vertex-Attributformate.
  `MP4_GLTRACE_AT=<s>` protokolliert genau ein Bild, s Sekunden nach dem ersten gezeigten Bild.
  `MP4_GLTRACE_DIR=<Ordner>` schreibt dabei nach jedem Draw Ziel 0 als `d<nr>.ppm` und jede
  gelesene Textur einmal als `t<id>.ppm` (Spieldaten: nur lokal). Ziele und Texturen werden im Mip-Level
  gelesen, das ihre View anbindet (Protokoll „level N (BxH)“, Datei `t<id>_l<N>.ppm`). Für den Tiefenpuffer stehen
  kleinster und größter Wert und der Anteil bei 1,0 im Protokoll, dazu je Draw Tiefenbereich, Winding
  und die Blend-Faktoren von Ziel 0.
- `MP4_GLTRACE_CLEAR=1` löscht im protokollierten Bild jedes Farbziel vor dem ersten Draw magenta, so
  dass sich „schreibt nichts“ von „schreibt schwarz“ unterscheiden lässt. Kleine Ziele (≤ 8 Texel)
  stehen Texel für Texel im Protokoll, Kopien Textur↔Puffer mit den ersten Pufferwörtern.
- `MP4_GLWATCH=<B>x<H>` protokolliert über den ganzen Lauf jeden Draw, jede Löschung und jede Kopie,
  die eine Textur dieser Größe schreibt (`glwatch:`), etwa für eine Shadow Map.
- `MP4_GLDBG=<Shader-Hash>:nodepth,nocull,nozwrite` schaltet für die Draws, deren Programm diesen
  Shader enthält, Tiefentest, Culling oder Tiefenschreiben ab. So lässt sich prüfen, ob ein Draw
  ohne Pixel am Tiefentest scheitert.
- `MP4_CAPTURE=<Datei> MP4_CAPTURE_AT=<s>` (nur Linux/POSIX) nimmt s Sekunden nach dem ersten gezeigten
  Bild ein Bild auf: den Spielspeicher, den Grafikzustand und die Befehle bis zum nächsten Present
  (`MP4_CAPTURE_FRAMES=<n>` für mehrere). `build/port/mp4port_replay <Datei> [--out <Ordner>]` spielt
  es ohne das Spiel ab und schreibt `frame<n>.ppm`. Das geht in Sekunden und mit allen Schaltern
  dieser Liste. Gebaut werden muss es vom selben Stand von port/ wie das Spiel. Zur Fehlersuche:
  - `--window <b>x<h>` zeigt das Bild in einem Fenster dieser Größe. Mit `MP4_SETTINGS=<ini>` lässt sich so dasselbe Bild
    mit verschiedenen Einstellungen vergleichen (Hochskalierung, Kantenglättung).
  - `--draws` schreibt Ziel 0 nach jedem Draw und jeder Farblöschung von Bild 0 als
    `<Ordner>/draws/d<nr>.ppm`, mit denselben Nummern wie die `gltrace:`-Zeilen.
  - `--compare <Ref-Ordner>` vergleicht diese Bilder mit `d<nr>.ppm` eines früheren Laufs (dessen
    `draws/`) oder eines Spiel-Traces (`MP4_GLTRACE_DIR`). Es meldet PSNR, die größte Abweichung und
    die Zahl der abweichenden Pixel und nennt den ersten abweichenden Draw. Abweichungen bis
    `--tolerance <n>` zählen nicht; der Rückgabewert ist 3, wenn ein Draw abweicht.
  - `--skip-draw 5,7-9` lässt diese Draws und Farblöschungen aus, `--only-draws 0-120` führt nur
    diese aus, in jedem Bild.
  - `--override-texture <Pool-ID>=<r,g,b,a>` lässt jedes Texel dieses Texturpool-Eintrags den Wert
    lesen; bei Ganzzahltexturen als Ganzzahl. Größe und Mip-Stufen bleiben, die Pool-ID steht in
    `MP4_GLTRACE_VALUES=1`. Mehrfach angebbar.
  - `--probe <Draw> <x>,<y>` gibt nach diesem Draw (im ersten Bild, das ihn erreicht) den rohen Wert
    des Texels x,y von Farbziel 0 aus: Floats ungeklemmt mit ihren Bits (die `d<nr>.ppm` klemmen HDR auf
    0..1), Ganzzahlziele als Ganzzahlen. x,y zählen von links oben wie im ppm, in voller Zielgröße.
    Mehrfach angebbar.
  - Referenzbilder aus Ryujinx: Dieselbe Szene in Ryujinx mit RenderDoc aufnehmen (Auflösung 1x;
    andere Skalen werden erkannt, sind aber ungenauer). Dann in RenderDoc unter Window > Python Shell >
    Run Scripts `tools/renderdoc_export.py` laden. Es schreibt `<Aufnahme>_ref/` mit `manifest.json`
    und einem Bild je Draw. `tools/refmatch.py --port <Replay-Ordner>/draws --ref <Aufnahme>_ref
    --out <Ref-Ordner>` ordnet die Ryujinx-Draws den Draw-Nummern des Ports zu. Es schreibt `d<nr>.ppm`
    und `match.txt` (welcher Draw zu welchem RenderDoc-Event gehört). Eigene Draws des Emulators,
    etwa Kopien, bleiben ohne Partner. Danach vergleicht `mp4port_replay <Datei> --compare
    <Ref-Ordner>` mit Ryujinx. Draws ohne Referenzbild werden gezählt, aber nicht verglichen. Damit
    die Bilder vergleichbar sind, sollte die Ryujinx-Aufnahme dasselbe Bild zeigen wie der Capture:
    dieselbe Stelle, dieselbe Blickrichtung, am besten ein Standbild oder Menü.

  Aufnahmen und Bilder enthalten Spieldaten und bleiben lokal.
- `MP4_FSLOG=1` protokolliert jede Datei und jeden Film, den das Spiel öffnet.

Werkzeug `mp4port_shaderdiff`: vergleicht den Shader-Übersetzer mit dem von Ryujinx
(Ryujinx.Graphics.Shader). Für jeden Befehl aus `test/MaxwellAsm.h` entsteht ein Pixel-Shader, der seine
Operanden aus Constant Buffer 1 liest und das Ergebnis in ein RGBA32F-Ziel schreibt. Beide
Übersetzungen laufen mit denselben Grenzwerten (Nullen, Denormale, Unendlich, NaN, Extremwerte), und
die Bits werden verglichen. `--sweep` kippt zusätzlich jedes Bit 28–55 des getesteten Befehls
(Modifikatoren). Ryujinx gehört nicht zum Repo: Den Quellcode von https://git.ryujinx.app/projects/Ryubing
klonen und `tools/shaderdiff/ryujinx` mit .NET 10 bauen (`dotnet build -c Release
-p:RyujinxSrc=<Klon>/src -o <Ordner>`). Dann `build/port/mp4port_shaderdiff --ryujinx "dotnet
<Ordner>/RyuShader.dll" [--op <Name>] [--sweep]`. Ein Unterschied ist ein Hinweis, kein Urteil: Keine
der beiden Seiten ist die echte GPU.

Test `mp4port_shader_test`: Ein kleiner Assembler im Test erzeugt Maxwell-Programme. Der Test
übersetzt sie und führt das GLSL aus. Geprüft werden Fließkomma- und Ganzzahlbefehle (auch die übliche
32-Bit-Multiplikation aus drei XMADs und 64-Bit-Addition mit Übertrag), Schleifen mit PBK/BRK und
SSY/SYNC, Shared Memory mit Barriere, Atomics (jede Operation mit vier Invocations), Half-Float-
Paare, Doubles, VOTE mit Ballot und Lane-ID, TXD mit Gradienten (Mip-Auswahl), AL2P + ALD/AST mit
Registeradresse in einer Vertex+Pixel-Pipeline, LEA/LEA.HI als 64-Bit-Adressrechnung mit Übertrag, IMAD (low/high, signed/unsigned,
Negation), CSET mit Carry/Zero, P2R mit Registermaske, ein Geometry-Shader mit OUT, Texturzugriffe und eine Vertex+Pixel-Pipeline mit SPH.

SHFL (IDX/UP/DOWN/BFLY mit Clamp und Segmentmaske wie auf Maxwell) läuft über die Subgroup des Treibers:
`GL_KHR_shader_subgroup_shuffle`, sonst `GL_NV_shader_thread_shuffle`, sonst `GL_ARB_shader_ballot`
(`readInvocationARB` braucht eine einheitliche Lane, also werden alle Lanes gelesen; so auch unter
llvmpipe). Ohne diese Erweiterungen ist jede Invocation ihr eigener Warp und bekommt ihren eigenen Wert.
Im Pixel-Shader gehen SHFL.BFLY 1–3 und FSWZADD, die Ableitungen der Spiel-Shader, weiter über
`dFdxFine`/`dFdyFine` und die Quad-Lane aus `gl_FragCoord`. `mp4port_shader_test_no_subgroup` prüft den
Weg ohne Erweiterungen (Mesa: `MESA_EXTENSION_OVERRIDE`).

Images: `SUST.P` wird zu `imageStore`, `SULD.P` zu `imageLoad` (die gewählten Komponenten in Rd…; das
Residenz-Prädikat ist immer wahr). Gelesene Images brauchen `GL_EXT_shader_image_load_formatted`, weil das
Format erst beim Binden feststeht; ohne die Erweiterung liefern Loads 0 (`#ifdef` im GLSL). Das Backend
bindet sie `GL_READ_ONLY` bzw. `GL_READ_WRITE` (`ImageBinding::read/written`).

Geometry-Shader-Streams: `OUT` gibt nur für Stream 0 aus, denn nur er wird gerastert, und das Transform
Feedback zeichnet nur ihn auf. Ein fester Stream 1–3 (Immediate) verwirft den Vertex mit einer Warnung. Ein
Stream aus Register oder Constant Buffer gibt zur Laufzeit nur bei 0 aus (`if (… == 0u)`).

Noch nicht übersetzt: Transform Feedback für Streams außer 0, Images mit Integer-Formaten und `.D`,
die NVN-Control-Section (z. B. Compute-Workgroup-Größe) und die Zuordnung NVN-Uniform-Binding →
Constant-Buffer-Nummer. Ob die Feldpositionen stimmen, zeigt sich erst an echten Spiel-Shadern
(Dump mit `MP4_SHADER_DUMP`).

## Offene Punkte

- NVN: die Punkte unter „OpenGL-Backend → Ungeprüfte Annahmen / Noch nicht“ und „Texturspeicher → Offen“.
- Audio: Effekte gegen die Konsole vergleichen (Light Limiter ist eigen; die Umrechnung der SDK-Zeiten in die
  Koeffizienten von Kompressor/Limiter und der Wet-Gain des Delays sind nicht bekannt).
- nn::os: Prioritäten und Kernzuordnung werden nicht an den Host weitergegeben; Message Queues,
  Fibers und Barriers fehlen noch (die Dekompilierung benutzt sie bisher nicht).
- `movie::`: an echten Spielvideos prüfen (Container-Typ, welche Codecs das Spiel wirklich nutzt,
  Farbraum der Texturausgabe); `SetCoreMask`/`SetThreadPriority` gehen nicht an den Host.
