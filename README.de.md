<p align="center"><img alt="lamorn-archive" src="docs/logo.png" width="400"></p>

<h1 align="center">Metroid Prime 4: Beyond – PC-Port und Dekompilierung</h1>

![Fortschritt der Dekompilierung](/../progress/progress.de.svg)

[English](README.md) | Deutsch

<a href="https://recomplauncher.com/game/lamorn-archive"><picture><source media="(prefers-color-scheme: dark)" srcset="https://recomplauncher.com/assets/press/launcher/badge-light.svg"><img alt="Get it on RecompLauncher" src="https://recomplauncher.com/assets/press/launcher/badge-dark.svg" height="48"></picture></a>

Inoffizieller nativer **PC-Port von Metroid Prime 4: Beyond** für Windows und Linux, mit eigenem Launcher. Er entsteht aus einer
**Dekompilierung** der Switch-1-Version: C++-Quellcode, der zu Code kompiliert, der dem Original entspricht, am besten Byte für
Byte (matching).

> **Hier sind keine Spieldaten.** Du brauchst deinen eigenen Dump des Spiels, zum Dekompilieren und zum Spielen.
> Fragen nach Dumps, Schlüsseln oder Downloads des Spiels werden nicht beantwortet. Das Projekt ist inoffiziell und hat
> nichts mit Nintendo oder Retro Studios zu tun.

## Schnellstart: am PC spielen

1. Lade das Paket für Windows oder Linux bei den [Releases](https://github.com/Furion-93/lamorn-archive/releases) herunter und leg es
   in einen eigenen Ordner.
2. Starte `Launcher.exe` (Linux: das AppImage ausführbar machen, dann starten) und wähle den Ordner deines eigenen, entpackten Spiels,
   oder zieh ein `.nup`-Paket davon auf `Launcher.exe`.
3. **Installieren**, dann **Spielen**.

Was dein PC braucht: [Systemanforderungen](#systemanforderungen).

Die Pakete enthalten auch, was [RecompLauncher](https://recomplauncher.com) zum Einrichten braucht. Das Projekt ist [dort gelistet](https://recomplauncher.com/game/lamorn-archive).

Das ist eine Testversion. Schau zuerst in die [bekannten Probleme](#bekannte-probleme), häufige Fragen stehen in der [FAQ](#faq). Willst
du am Code arbeiten, geht es [hier](#loslegen) weiter.

## Systemanforderungen

| | Minimum | Empfohlen |
|---|---|---|
| System | Windows 10 (64 Bit) oder Linux mit glibc 2.38 (zum Beispiel Ubuntu 24.04) und GTK 3 | Windows 11 |
| Prozessor | 4 Kerne mit AVX2 und FMA, zum Beispiel Intel Core i5-4590 oder AMD Ryzen 3 1200 | 6 Kerne oder mehr, zum Beispiel Intel Core i5-10400 oder AMD Ryzen 5 3600 |
| Arbeitsspeicher | 16 GB | 32 GB |
| Grafikkarte | Vulkan 1.3 (oder OpenGL 4.5) mit aktuellem Treiber und 4 GB Grafikspeicher, zum Beispiel GeForce GTX 1650 oder Radeon RX 570 | Vulkan 1.3 und 8 GB Grafikspeicher, zum Beispiel GeForce RTX 2060 SUPER oder Radeon RX 6600 |
| Speicherplatz | etwa 27 GB, falls der Launcher das Spiel kopieren muss | dasselbe auf einer SSD |

AVX2, FMA, glibc 2.38 und Vulkan 1.3 oder OpenGL 4.5 sind fest: Ohne sie läuft das Spiel nicht. Vulkan ist Standard,
und wo es nicht startet, nimmt das Spiel OpenGL. **Der Rest ist geschätzt**, und die genannten Prozessoren und
Grafikkarten sind nicht ausprobiert. Getestet wurde vor allem auf einem PC mit Windows 11, Ryzen 7 9800X3D, 64 GB und GeForce RTX 4080 SUPER.
In Fury Green brauchte das Spiel dort etwa 6 GB Arbeitsspeicher und 4,5 GB Grafikspeicher und lief in 4K mit etwa 140 FPS. Auf einer
langsameren Karte helfen eine kleinere Auflösung, FSR oder eine niedrigere Qualitätsstufe. Läuft es bei dir?
[Schreib es uns](https://github.com/Furion-93/lamorn-archive/issues/new?template=hardware_report.yml).

## Stand

| | |
|---|---|
| Dekompilierung | Jede Funktion hat Quellcode oder ist ein exaktes Duplikat einer Funktion, die welchen hat. Matching ist erst ein Teil, siehe Bild oben. Die übrigen sollen dasselbe tun, sind aber nicht Byte für Byte gleich und können noch Fehler enthalten |
| PC-Version | Testversion. Das erste Level, Chrono Tower, Fury Green und Volt Forge sind bis zum Ende gespielt, dabei auch die Bosse Aberax, Flight Drone MCU, Sylux und Xelios (in Testläufen, teils mit aufgefüllter Energie). Sol Valley und Flare Pool sind zum Teil gespielt. 40 Räume aus allen Gebieten sind je etwa zwei Minuten angesehen. Im Boss-Rush sind alle zehn Bosse erschienen, aber nicht jeder Kampf wurde gewonnen. Noch nicht gespielt: Ice Belt und Great Mines |
| Grafik | Vulkan ist Standard für neue Spieler, OpenGL ist wählbar und springt ein, wenn Vulkan nicht startet. Vulkan lief unseres Wissens bisher auf zwei echten Grafikkarten (RTX 4080 SUPER und GTX 1650) und ist noch nicht vollständig geprüft |
| Fertige Downloads | [Releases](https://github.com/Furion-93/lamorn-archive/releases): Testversionen für Windows und Linux, nicht signiert, ohne Spieldaten. Selbst bauen geht auch, siehe [docs/spielen.md](docs/spielen.md) |

Was neu ist: [CHANGELOG.de.md](CHANGELOG.de.md). Offene Punkte: [docs/claude/port-tasks.md](docs/claude/port-tasks.md). Genaue Zahlen: `tools/progress.py`.

## Als Nächstes

<!-- Nur was schon im Code ist, ohne Datum und Version. Beim Release: Punkte in die Liste darunter verschieben und den Abschnitt leeren. -->
Schon im Code, aber noch nicht im Download:
- **Ton** auf Kopfhörern und Stereo-Lautsprechern nicht mehr zu leise (Windows). Bis dahin: PC-Einstellungen > Audio > Lautsprecher auf
  Stereo stellen und das Spiel neu starten
- **Schwarzer Boden** im Sol-Tal behoben, getestet auf Intel Iris Xe. Dazu weitere Korrekturen für Intel-Grafik und ein scharfes Vollbild bei
  Windows-Skalierung
- **Upscaling 100 %** mit FSR 3.1 (Vulkan) wirkt in jeder Fenstergröße
- **Zweite schwerere Herausforderung** (WIP): der Boss von Fury Green, schneller und mit mehr Ranken. Auswahl an der zweiten Drohne im Basislager
- **Weltraumpiraten** im Sol-Tal, in Gruppen von bis zu drei (ab Werk aus)
- **Stärkerer Charge Beam** (ab Werk aus)
- **Klarere Menüs:** was in jedem Gebiet noch fehlt, Zeichen für neue Datenbank-Einträge, besser lesbar, Seite „Spielmodus“ in Gruppen

Alle Änderungen: [Noch nicht veröffentlicht](CHANGELOG.de.md#noch-nicht-veröffentlicht).

Neu in v0.5.0: [CHANGELOG.de.md](CHANGELOG.de.md#v050-2027-01-01).

## Was die PC-Version mitbringt

Das Spiel bekommt einen eigenen Bereich „PC-Einstellungen“ in seinen Menüs, in allen Sprachen des Spiels. Ab Werk läuft es
weitgehend wie auf der Konsole; was du änderst, bestimmst du selbst.

**Bild**
- Interne Auflösung bis 3840 × 2160, dazu Supersampling bis 200 %
- Bildrate 30, 40, 60, 90, 120, 144 oder unbegrenzt, das Spieltempo bleibt gleich
- Bildformat 16:9, 21:9 oder passend zum Fenster (bis 32:9): mehr Bild an den Seiten statt gestreckt
- Sichtfeld von 70 bis 120 Grad
- Schärfere Schatten und Texturen, mehr Details in der Ferne, Nachschärfen, Kantenglättung mit FXAA oder SMAA
- Hochskalieren mit AMD FSR 1 oder FSR 3.1 (Vulkan) für langsamere Grafikkarten und eine Auflösung, die sich nach dem Tempo der Karte richtet (Vulkan)
- HDR (Vulkan), ab Werk aus
- Spiegelungen, Umgebungsverdeckung, weiche Schattenränder, glatte Farbverläufe und einstellbares Leuchten, jedes für sich
- Sol-Tal mit wechselndem Wetter: Wolken, Sandstürme und Gewitter, die durch die Wüste ziehen, nasser Boden, dazu Sonnenstrahlen
- Tageszeit im Sol-Tal: Tag, Abend, Nacht, Morgen oder ein wechselnder Tag, mit Sternen, Mond und Schatten, die mitwandern
- Fünf Qualitätsstufen bis hinunter zu „Handheld-PC“, sparsamer Texturspeicher für kleine Grafikkarten und eine Suche nach der besten Stufe für deinen PC; F4 vergleicht mit dem Originalbild

**Steuerung**
- Maus und Tastatur mit der am PC üblichen Belegung, auch in den Menüs; Tasten und Controller-Knöpfe frei belegbar
- Switch-, Xbox- und PlayStation-Controller mit den passenden Symbolen in Texten und Menüs
- Zielen mit Bewegungssensor, wenn der Controller einen hat; Widerstand der Trigger beim DualSense
- Einstellbar: Mausgeschwindigkeit, Vibration, tote Zone der Sticks

**Komfort**
- Jede Zwischensequenz lässt sich überspringen, auch beim ersten Mal, ebenso der Film vor dem Titelbild; gesehene Film-Zwischensequenzen zeigen die Extras im Titelmenü noch einmal
- In Arbeit, ab Werk aus: ein Titelbild und einige Szenen der Handlung, die das Spiel selbst zeichnet, statt einen Film zu zeigen
- Zehn Speicherplätze statt drei, dazu automatische Sicherungen, die der Launcher zurückholt; die letzten sechs automatischen Stände eines Platzes zur Auswahl
- Schnellmenü über dem laufenden Spiel und bis zu vier Einstellungsprofile, etwa für Fernseher und Laptop
- Fotomodus mit freier Kamera und Bildschirmfotos als PNG
- Laden ohne Bildratengrenze; Pause, wenn du das Fenster wechselst oder der Controller ausfällt
- Funksprüche hören, nur lesen oder abschalten, mit Protokoll zum Nachlesen
- 40 Erfolge für die Geschichte des Originals, mit einer Seite für Fortschritt und Datum; ein vorhandener Spielstand bekommt, was er schon
  erreicht hat
- Schwierigkeitsgrad Schwer von Anfang an, auch in einem laufenden Spiel
- Chips sofort (ab Werk aus): Feuer-, Eis- und Donnerschuss werden dort eingebaut, wo der Chip gefunden wird
- Das Pausenmenü öffnet sich, wo du es verlassen hast, mit einer Übersicht über Ziele, Erfolge und Funkprotokoll; geänderte Werte sind markiert

**Vi-O-La** (eigene Seite im Pausemenü)
- Alle acht Designs von Anfang an, ohne amiibo; Lack und Lichter in Farben deiner Wahl, dazu eine Lichtspur
- Fahrverhalten wendig, ruhig oder driftend; Kamera nah, weit, sehr weit oder aus Samus' Augen; das Tempolimit lässt sich abschalten
- Radio mit allen Titeln von Anfang an, 31 weiteren Stücken aus dem Spiel oder eigener Musik, auch in zufälliger Reihenfolge
- Fahrtenbuch mit Strecke, Fahrzeit und Höchsttempo
- Herausforderungen im Sol-Tal: fünf Strecken mit Geist, Bestzeiten und Medaillen, dazu Belohnungen für Sprünge, Drifts und Gegnerserien

**Barrierefreiheit**
- Filter für drei Arten von Farbenblindheit, Gamma, Kontrast und Farbstärke
- Größe von Untertiteln, Meldungen und HUD, dazu die Deckkraft des HUDs

**Neue Spielweisen** (freiwillig; von Freiem Spiel, Randomizer und Boss-Rush immer nur eins)
- **Freies Spiel:** Nach der Volt-Schmiede bestimmst du die Reihenfolge der Gebiete. Dazu kommen freiere Schnellreise auf der
  globalen Karte, eine Liste offener Ziele, ein Schuss nach Wahl und Kopfgelder im Sol-Tal
- **Randomizer:** vertauscht Anzüge, Strahlen, Fähigkeiten und Erweiterungen nach einem Seed. Mit Logik kommt nichts Nötiges später als im
  Original. Dazu Hinweise beim Speichern, eine Seite mit deinen Funden und das Fenster des Spiels für das, was du bekommst
  - **Nach der Story:** Start im Sol-Tal mit allen Gebieten offen; besiege die Bosse für ihre Schlüssel und öffne den Chrono-Turm mit 1 bis
    5 davon
  - **Kleine Kristalle** können auch Gegenstände enthalten, die Weltkarte markiert die mit einem Einzel-Gegenstand; **Kristallfarben** zeigen, was drin ist.
  - **Progressive Schüsse:** Jeden der drei Elementschüsse gibt es dreimal, mit jedem Fund wird er stärker
- **Boss-Rush**, ab der nächsten Version „Prüfung der Lamorn“: bis zu zehn Bosse deiner Wahl nacheinander, mit voller Ausrüstung, gegen die Uhr und deine Bestzeit. Vor jedem Kampf
  gibt es einen Raum zum Ausruhen, mit einem Tipp zum Boss. Einen Lauf kannst du neu starten oder aufgeben; der Modus hat eigene Spielstände
  - **Im Basislager:** Eine Drohne startet dort einen Lauf aus deinem eigenen Spiel, gegen die Bosse, die du schon besiegt hast, und bringt
    dich danach zurück. Standardmäßig aus
- **Wüstenhorden:** bis zu 50 Gegner gleichzeitig im Sol-Tal, mit jeder Spielweise
- **Weltraumpiraten:** kommen auch im Sol-Tal, im Wechsel mit den Gegnern der Wüste (noch nicht in v0.5.0)
- **Grüne Kristalle:** Jeder im Sol-Tal kann bis zu zehnmal zählen, mit jeder Spielweise
- **Mods für die Gegner der Wüste:** wie oft sie kommen, wie stark sie sind, oder Gegner aus anderen Räumen
  ([docs/gegner-mods.md](docs/gegner-mods.md))

**Launcher**
- Prüft deinen Dump, richtet das Spiel ein und startet es
- Erstellt aus deinem Dump die Liste der Plätze für den Randomizer
- Stellt Bildqualität und Renderer ein, holt frühere Spielstände zurück und erstellt Fehlerberichte ohne Spieldateien
- Aktualisiert sich auf Wunsch selbst und trägt das Spiel unter Linux in Steam ein
- Spricht alle Sprachen des Spiels

Die PC-Version ist noch eine Testversion, nicht jede Funktion ist in jedem Gebiet erprobt. Einzelheiten:
[docs/spielen.md](docs/spielen.md) und [port/README.md](port/README.md#pc-einstellungen-im-spielmenü-portpcmenuh-portsettingsh).

## Was du brauchst

| | |
|---|---|
| Dump | Title ID `010019A01E2F2000`, entpackt als `exefs` und `romfs`, Spiel und Update zusammengeführt. Nur eine Version passt: `main` mit der Build-ID `8275fbe1ec5191c279f3a943ad8524f4bab087a3`. `setup.py` und der Launcher prüfen das |
| Dekompilieren | Windows oder Linux (x86-64) mit Python 3; den Compiler lädt `tools/fetch_llvm.py` |
| Spielen | siehe [Systemanforderungen](#systemanforderungen) |

## Loslegen

**Dekompilieren** (Windows; unter Linux `.venv/bin/python` und `/` in Pfaden):

```powershell
python -m venv .venv
.venv\Scripts\pip install -r requirements.txt
.venv\Scripts\python tools\setup.py --dump "<Ordner deines Dumps>"
.venv\Scripts\python tools\fetch_llvm.py
.venv\Scripts\python tools\check.py
```

`check.py` übersetzt beim ersten Mal den ganzen Quellcode und vergleicht ihn mit dem Original; das dauert. Mit dem Namen
einer Funktion prüft es nur diese.

**Spielen:** siehe [Schnellstart](#schnellstart-am-pc-spielen). Selbst bauen, Tastenbelegung und Einstellungen: [docs/spielen.md](docs/spielen.md).

## Bekannte Probleme

Stand v0.5.0:

- **Erster Start:** Ab dem Titelbild werden Shader vorbereitet. Am flüssigsten läuft es, wenn du wartest, bis die
  Prozentanzeige verschwindet. Spielst du gleich los, kann der Ladebildschirm eines neuen Gebiets bis zu 60 Sekunden länger dauern. Einige
  Shader sind nicht vorher bekannt und können weiter kurz ruckeln
- **Nicht durchgespielt:** Ice Belt, Great Mines und mehrere Bosse sind ungetestet, du kannst dort also hängen bleiben. Heb Kopien deiner
  Spielstände auf
- **Linux in WSL** (unter Windows): Das Spiel stürzt auf dem Weg ins erste Level ab, in Mesas Grafiktreiber für WSL. Nimm dort die
  Windows-Version
- **Neu in v0.5.0 und noch nicht auf echten Grafikkarten gemessen:** FSR 3.1, HDR, die dynamische Auflösung, „Handheld-PC“ und alles mit WIP, etwa das
  Titelbild in Echtzeit. Ab Werk ist das alles aus (die dynamische Auflösung gehört zu „Niedrig“ und „Handheld-PC“)
- **Vulkan** ist nicht vollständig geprüft. Sieht etwas falsch aus, stell im Launcher auf OpenGL um
- **Controller:** Die der Switch 2 gehen unter Windows vielleicht am USB-Kabel, das ist ungeprüft, aber nicht über Bluetooth. Switch-Controller und DualSense brauchen noch Tests mit echten Geräten
- **Wenig Hardware getestet:** meist ein PC mit NVIDIA-Karte. Berichte von AMD, Intel und echten Linux-PCs helfen sehr

Etwas anderes? Öffne ein [Issue](https://github.com/Furion-93/lamorn-archive/issues/new/choose) und häng den „Fehlerbericht“ des Launchers an. Er enthält
keine Spieldateien, schau ihn aber vorher durch.

## FAQ

<details><summary><b>Welche Version des Spiels brauche ich?</b></summary>

Die Switch-1-Version mit dem passenden Update, beim Entpacken zusammengeführt. Der Launcher prüft sie und sagt dir, wenn sie nicht passt. Die
Switch-2-Version geht nicht.

Du hast die Switch 2 Edition? Das Update 1.1.0 enthält die Programme für beide Konsolen. Entpacke auch das für Switch 1: Liegt sein Ordner
neben dem für Switch 2, nimmt der Launcher von selbst den richtigen.
</details>

<details><summary><b>Warum nicht die Switch-2-Version?</b></summary>

Das wäre viel Arbeit für wenig Gewinn. Wir haben die beiden Programme verglichen:

- **Anderer Code:** Er wurde anders übersetzt, nur etwa 58 % seiner Funktionen haben denselben Code wie auf der Switch 1. Ein großer Teil der
  Dekompilierung müsste neu abgeglichen werden.
- **Andere Grafikprogramme:** Die Shader sind für einen anderen Grafikchip und eine andere Schnittstelle gebaut (NVN2 statt NVN). Der
  Shader-Übersetzer des Ports kennt sie nicht.
- **Sie baut auf den Switch-1-Daten auf:** Die Switch-2-Version bringt nur drei kleine Zusatzpakete mit, alles andere kommt aus der
  Switch-1-Version.
- **Kaum Neues:** Hinweise auf neue Spielinhalte haben wir nicht gefunden, schärfere Texturen oder bessere Modelle auch nicht. Höhere
  Bildraten, 4K und Maussteuerung hat dieser Port schon, HDR auch.
</details>

<details><summary><b>Kann ich eine NSP- oder XCI-Datei nehmen?</b></summary>

Nicht direkt. Der Launcher braucht die entpackten Ordner `exefs` (mit `main`) und `romfs` nebeneinander oder ein unverschlüsseltes `.nup`-Paket. Hilfe zu Dumps oder Schlüsseln gibt
es hier nicht.
</details>

<details><summary><b>Warum warnt Windows vor dem Launcher?</b></summary>

Die Programme sind nicht signiert, und Windows kennt sie noch nicht. Vergleiche deinen Download mit `SHA256SUMS.txt` im Release und entscheide
dann selbst. Du kannst auch alles aus dem Quellcode bauen.
</details>

<details><summary><b>Was braucht mein PC?</b></summary>

Siehe [Systemanforderungen](#systemanforderungen). Liegt dein Dump auf einem anderen Laufwerk, kopiert ihn der Launcher, etwa 27 GB.
</details>

<details><summary><b>Wo liegen meine Spielstände?</b></summary>

Im Ordner `save` des Spiels, ältere Stände in `save_backup`. Unter „Spielstände“ holt der Launcher sie zurück. Beim AppImage ist der Spielordner
`MP4` daneben.
</details>

<details><summary><b>Kann ich meinen Spielstand von der Switch verwenden?</b></summary>

Ja. Beende das Spiel und kopiere die `save.bin` von deiner Switch in den Ordner `save` des Spiels. Sie ersetzt die Spielstände auf den Plätzen 1
bis 3; sichere deshalb vorher eine `save.bin`, die dort schon liegt.
</details>

<details><summary><b>Wie aktualisiere ich?</b></summary>

Windows: das neue Paket über das alte entpacken. Linux: das neue AppImage in denselben Ordner legen und das alte entfernen. Spieldateien,
Spielstände und Einstellungen bleiben.

Ab v0.4.0 übernimmt das der Launcher: Beim Öffnen sieht er auf GitHub nach einer neueren Version und fragt, bevor er etwas lädt. Unter „Updates“
stellst du das auf automatisch oder aus oder kehrst zur vorigen Version zurück.
</details>

<details><summary><b>Was ist anders als bei einer Recompilation?</b></summary>

Eine statische Recompilation übersetzt den Maschinencode des Spiels automatisch. Hier liegt das Spiel als C++-Quellcode vor, den man lesen, mit
dem Original vergleichen und ändern kann; daraus entsteht die PC-Version. Teile davon haben Werkzeuge geschrieben, sie sind noch schwer lesbar.
</details>

<details><summary><b>Wurde KI benutzt?</b></summary>

Ja. Ein großer Teil des Codes entstand mit Claude Code. Jede Funktion wird mit dem Original verglichen; bisher stimmt etwa ein Drittel des Codes Byte für
Byte, der Rest kann noch Fehler enthalten.
</details>

## Anleitungen

| Ich möchte … | |
|---|---|
| alles im Detail einrichten | [docs/einrichtung.md](docs/einrichtung.md) |
| eine Funktion dekompilieren oder verbessern | [docs/arbeitsablauf.md](docs/arbeitsablauf.md) |
| wissen, was sich geändert hat | [CHANGELOG.de.md](CHANGELOG.de.md) |
| etwas beitragen | [CONTRIBUTING.md](CONTRIBUTING.md) |
| die PC-Version bauen, starten oder verpacken | [docs/spielen.md](docs/spielen.md) |
| dekompilierten Code auf der Konsole oder im Emulator testen | [docs/hybrid-build.md](docs/hybrid-build.md) |
| wissen, was ein Werkzeug macht | [tools/README.md](tools/README.md) |
| Compiler, Dateiformate oder den Plattform-Ersatz nachschlagen | [docs/README.md](docs/README.md) |

## Struktur

| Ordner | Inhalt |
|---|---|
| `src/`, `include/` | dekompilierter Code und Header |
| `src/auto/`, `src/shapes/gen_*` | generiert (`gen_trivial.py`, `gen_shapes.py`), nicht von Hand ändern |
| `src/ctor/`, `src/props/`, `src/lifted/` | überwiegend mit Werkzeugen erzeugter Code, noch wenig lesbar |
| `src/unk/` | Funktionen, deren Zugehörigkeit noch unklar ist |
| `port/` | Plattform-Ersatz für die PC-Version (Grafik, Ton, Eingabe, Dateien) und der Launcher |
| `data/` | Liste aller Funktionen (`functions.csv`), Duplikate, Laufzeit-Zählungen |
| `config/` | erwartete Version des Dumps, Compiler-Optionen |
| `tools/`, `ghidra_scripts/` | Werkzeuge, Austausch von Namen mit Ghidra |
| `docs/` | Anleitungen und Nachschlagewerk |
| `orig/`, `build/`, `toolchains/` | nur lokal, nicht im Git |

## Was im Binary steckt

| | |
|---|---|
| SDK | NintendoSDK 19.3.15 (clang, aarch64) |
| Code | 20 MB `.text`, rund 98 700 Funktionen (Grenzen aus `.eh_frame`) |
| Symbole | gestrippt: nur 30 Exporte (`nnMain`, `malloc`, …) und 449 SDK-Importe |
| RTTI | keins (`-fno-rtti`), Klassennamen also nur aus Strings |
| Adressen | `main` liegt in allen Tools bei `0x7100000000` |

`sdk` und `subsdk0` (NintendoSDK, NVN, Movie) gehören nicht dazu. Für die PC-Version ersetzt sie `port/`.

## Credits

- **Retro Studios und Nintendo** für das Spiel. Dieses Projekt ist inoffiziell und nicht mit ihnen verbunden
- **[Ryujinx](https://git.ryujinx.app), [Mesa](https://gitlab.freedesktop.org/mesa/mesa), [tegra_swizzle](https://github.com/ScanMountGoat/tegra_swizzle) und [NVIDIAs open-gpu-doc](https://github.com/NVIDIA/open-gpu-doc):**
  Vorlagen für Ton, Shader und Texturen der PC-Version
- **yuzu, envytools und deko3d:** Nachschlagewerke zum Verhalten der Hardware, ohne übernommenen Code
- **[AMD FSR 1](https://github.com/GPUOpen-Effects/FidelityFX-FSR)**, **[FSR 3.1](https://github.com/GPUOpen-LibrariesAndSDKs/FidelityFX-SDK)** für die Hochskalierung und das Verfahren **SMAA** (Jimenez et al.) für die Kantenglättung
- **[zstd](https://github.com/facebook/zstd), SDL, FFmpeg und LLVM:** Bibliotheken und Compiler
- **Ghidra, Capstone und Unicorn:** Werkzeuge zum Untersuchen und Vergleichen des Codes

Genaue Quellen und Lizenzen: [THIRD_PARTY.md](THIRD_PARTY.md).

## Hinweise

- Ein großer Teil des Codes ist mit Claude Code entstanden. `CLAUDE.md`, `.claude/` und `docs/claude/` sind dessen Regeln und Notizen.
- Lizenz: `port/` und `tools/` stehen unter MIT. Für den dekompilierten Code in `src/` und `include/` gibt es keine Lizenz, denn
  er ist vom Spiel abgeleitet. Genaues steht in [LICENSE.md](LICENSE.md).
