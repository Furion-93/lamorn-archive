# Änderungen

[English](CHANGELOG.md) | Deutsch

Was sich für Spieler und für alle ändert, die am Code arbeiten. Das Neueste steht oben.

## Noch nicht veröffentlicht

- **Ton mit zwei Controllern:** Waren zwei Controller verbunden, hatte der Ton im ganzen Spiel Aussetzer und die Vibration fiel aus. Beides ist behoben
- **Titelbild in Echtzeit:** Das Motorrad springt nicht mehr im Bild, wenn die Bilder ungleichmäßig kommen, und der Hänger beim Losfahren ist weg
- **Launcher: Dumps der Switch 2 Edition:** Wählst du den Switch-2-Teil, erkennt ihn der Launcher und nimmt den Switch-1-Teil aus einem Ordner
  daneben. Fehlt er, sagt er, was gebraucht wird. Der Switch-2-Teil allein läuft weiterhin nicht
- **Titelbild in Echtzeit (WIP):** Das Titelbild zeichnet das Spiel selbst, statt den Film zu zeigen. Hinter dem Logo liegt die Wüste des Sol-Tals im Abendrot, und Samus wartet auf ihrem Motorrad.
  Nach dem Tastendruck gleitet das Logo in die Ecke, und sie fährt los, hinter dem Menü vorbei, vom Nachmittag bis zum Sonnenuntergang. Elf Einstellungen, nah und weit; in zweien steht die Kamera am Weg,
  und sie fährt vorbei. Hinter dem Motorrad staubt der Sand, seine Räder drehen sich, nahe Einstellungen haben einen unscharfen Hintergrund, und unter der Musik sind leiser Wind und das Motorrad zu hören.
  Das Menü ist heller, damit es auf dem Sand lesbar bleibt. Ab Werk aus („Titelbild in Echtzeit“ auf der Seite System, nach einem
  Neustart, oder vor dem Start unter „Erweitert“ im Launcher und in RecompLauncher). Es braucht mehr Speicher und eine schnellere Grafikkarte als der Film. Auf einer echten Grafikkarte konnten wir es noch nicht messen
- **Version im Hauptmenü:** Klein unter dem Menü steht, welche Version du hast, zum Beispiel „v0.5.0 (Pre-Release)“. Wer selbst gebaut hat, sieht dahinter den Commit
- **Launcher für Windows:** Auf der Seite „Erweitert“ verdecken die Knöpfe nicht mehr die letzten Zeilen, Texturspeicher und Bildrate
- **Tageszeit im Sol-Tal:** Steht die Sonne woanders, bleiben Glanz und Ring der Nachmittagssonne nicht mehr am Himmel zurück,
  und der Schatten des Motorrads hat aus der Nähe weniger Streifen
- **Extras im Titelmenü:** Die 140 Einträge stehen jetzt in sechs Reitern: Figuren, Technik, Kreaturen, Orte, Storyboards und
  Zwischensequenzen. Geblättert wird mit L und R oder einem Klick auf den Namen. „Zwischensequenzen“ zeigt alle Szenen, die das Spiel als Film hat,
  in der Reihenfolge der Handlung und mit Namen: die 17 der Galerie und zehn weitere, die aufgehen, sobald du sie im Spiel gesehen hast. Für die
  17 gelten die Bedingungen des Spiels. Auch drei Szenen, die das Spiel selbst zeichnet, lassen sich ansehen, sobald du sie gesehen hast: der erste
  Boss greift an, die Rettung im Dschungel und der Showdown im Hangar. Das Spiel lädt dafür den Raum der Szene und kehrt danach in die Galerie
  zurück, das dauert etwa zehn Sekunden; gespeichert wird nichts. Diese drei gibt es nur im normalen Spiel, zwei zeigen noch eine Zeichnung statt
  eines Bildes der Szene, und mit OpenGL sind sie nicht getestet
- **Linux:** Ist der Spielordner `MP4` ein Link auf ein anderes Laufwerk, entfernt der Launcher diesen Link beim Schließen nicht mehr. Die
  Spieldateien selbst waren nie betroffen. Ist der Link weg, leg ihn neu an
- **Nach dem Finale bleibt die Welt, wie sie war:** Ein abgeschlossenes Spiel behält Welt, Karte und alle Scans wie vor dem Chrono-Turm, auch die
  aus dem Turm. Bisher wurde die Welt zurückgesetzt und die Karte war weg. Schon zurückgesetzte Spielstände werden nicht repariert
- **Weniger Ruckler an Türen (Vulkan):** Der Port merkt sich, was ein Raum zum Zeichnen brauchte, und bereitet es im Hintergrund vor, während
  der Raum lädt. Das hilft ab dem zweiten Besuch; beim ersten verteilt sich die Arbeit auf mehrere Bilder. Auf einer echten Grafikkarte konnten
  wir es noch nicht messen
- **Weniger Arbeit für den Prozessor (Vulkan):** Was das Spiel zeichnet, an den Grafiktreiber zu übergeben, braucht etwa ein Fünftel weniger
  Prozessorzeit. Gemessen ist das mit Testbildern auf einem Software-Treiber; wie viel mehr Bilder pro Sekunde das im Spiel bringt, ist noch nicht gemessen
- **Spiegelungen und Umgebungsverdeckung haben eine Stufe „Ultra“:** Spiegelungen bekommen glattere Kanten und flimmern weniger, und auch große
  Ecken und Nischen werden dunkler, nicht nur kleine. Gedacht für schnelle Grafikkarten; „Niedrig“ und „Hoch“ sehen aus wie bisher. Was es auf einer
  echten Grafikkarte kostet, konnten wir nicht messen
- **Fotomodus:** Boden und Felsen des Sol-Tals sind jetzt ringsum da, nicht nur dort, wohin Samus vorher geschaut hat
- **Weites Sichtfeld:** Räume und Objekte verschwinden nicht mehr an den Seiten des Bildes
- **Mehrere Controller:** Es spielt der, auf dem du eine Taste drückst. Bisher blieb es der zuerst verbundene, und ein Paar Joy-Con tat zum Beispiel nichts,
  solange ein Xbox-Controller eingeschaltet war
- **Maus als Bewegungssensor:** Der Zeiger hält am Bildrand an und kommt sofort zurück, und keine Bewegung geht verloren. Bisher verschob sich das
  Zielen mit der Zeit
- **Weiße Lichtflecken (Vulkan, mit AMD-Karten gemeldet):** Ein einziger kaputter Pixel konnte einen großen Teil des Bildes weiß färben, zum
  Beispiel im Sol-Tal. Solche Pixel kommen nicht mehr ins Bild. Wir konnten die Flecken nachstellen und beheben, aber nicht auf einer AMD-Karte
  testen ([#48](https://github.com/Furion-93/lamorn-archive/issues/48))
- **HDR (Vulkan):** Auf einem HDR-Bildschirm leuchten Lampen, Sonnenkanten und der helle Himmel stärker; Anzeigen und Menüs bleiben, wie sie sind.
  Weißwert und Spitzenhelligkeit sind einstellbar. Ab Werk aus und noch nicht auf einem echten HDR-Bildschirm getestet
- **Dynamische Auflösung (Vulkan):** Wird die Grafikkarte zu langsam, wird die 3D-Welt für eine Weile kleiner gezeichnet, bis 50 % pro Seite.
  Anzeigen und Menüs bleiben scharf. Ab Werk aus, außer bei „Niedrig“ und „Handheld-PC“, und noch nicht auf einer echten Grafikkarte gemessen
- **FSR 3.1 (Vulkan):** In den PC-Einstellungen steht es unter „Verfahren“ neben FSR 1 zur Wahl. Es nutzt auch die Bilder davor, für
  ruhigere und feinere Kanten, braucht aber mehr Leistung. Bei 100 % glättet es nur die Kanten. Vorgabe bleibt FSR 1, das mit OpenGL auch für
  FSR 3.1 einspringt. Wie schnell FSR 3.1 auf einer echten Grafikkarte ist, wissen wir noch nicht
- **Zeit der Grafikkarte (Vulkan):** Die Leistungsanzeige und die Zeilen `fps:` in log.txt sagen, wie viele Millisekunden je Bild die Grafikkarte
  arbeitet und wie viele davon das Hochskalieren braucht. Ein Log mit eingeschaltetem FSR 3.1 hilft uns sehr
- **Vorschläge für schwache PCs:** Im ersten Titelmenü schlägt der Port bei schwacher Grafik die Bildqualität „Niedrig“ oder „Handheld-PC“ vor, wenn du noch
  nichts gewählt hast. Bleibt das Spiel etwa eine Minute lang unter 60 Bildern pro Sekunde und läuft damit in Zeitlupe, sagt das eine Meldung, und das
  Pausemenü bietet 40 oder 30 an, bei normalem Spieltempo. Ohne deine Antwort ändert sich nichts. „Beste Qualität suchen“ stellt so eine Bildrate ebenfalls
  ein, wenn auch die beste Stufe zu langsam ist, und „Niedrig“ und „Handheld-PC“ schalten die dynamische Auflösung ein. Ein Prozessor ohne AVX2 und FMA
  bekommt jetzt eine klare Meldung statt eines Absturzes. Auf einem echten schwachen PC konnten wir es noch nicht testen
- **Weniger Arbeitsspeicher:** Hat der PC 8 GB, hält der Port von selbst kleinere Zwischenspeicher. In einem Raum, gezeichnet von einem Software-Renderer, brauchte das Spiel
  3,5 statt 4,15 GB; mit mehr Speicher sind es 4,0. Dafür lädt es mehr Shader erst, wenn ein Gebiet sie braucht, und kann dort etwas öfter ruckeln. Im
  Log steht jetzt, wie viel Speicher das Spiel hat und wie viel frei ist. Auf einem echten PC mit 8 GB konnten wir es noch nicht testen
- **Sparen für schwache PCs:** Die Bildqualität „Niedrig“ spart jetzt mehr, mit Hochskalieren, einfacheren Schatten und gröberen Modellen in der
  Ferne, und darunter gibt es die neue Stufe „Handheld-PC“ mit 40 Bildern pro Sekunde. Schattenauflösung und Objektdetails haben auch einzeln
  „Niedrig“. Mit einem Software-Renderer brauchte „Niedrig“ rund 30 % weniger Zeit pro Bild als „Original“; auf einer echten Grafikkarte haben
  wir es noch nicht gemessen
- **Texturspeicher:** „Sparsam“ packt die Texturen auf der Grafikkarte neu, für Karten mit 4 GB und weniger. Die Bilder in ihrem Speicher brauchten
  weniger als halb so viel Platz (395 statt 972 MiB und 344 statt 726 MiB in zwei Räumen), ohne sichtbaren Unterschied. Teil von „Niedrig“ und
  „Handheld-PC“, sonst bleibt „Voll“ die Vorgabe. Wie viel Zeit es beim Laden auf einer echten Grafikkarte kostet, wissen wir noch nicht
- **30 und 40 Bilder pro Sekunde:** Mit diesen Grenzen behält das Spiel sein normales Tempo bis hinunter zu 20 Bildern pro Sekunde. Mit 60 läuft
  es in Zeitlupe, wenn der PC nicht mitkommt, wie auf der Konsole
- **Texturdetails und Licht:** „Weich“ (Teil von „Niedrig“) machte bewegliche Dinge im Schatten zu hell, „Scharf“ (Teil von „Ultra“) fast schwarz.
  Jetzt ist ihr Licht bei jeder Stufe gleich
- **Ein Schalter für alle Szenen in Echtzeit:** „Echtzeit-Szenen (WIP)“ in den PC-Einstellungen, Seite Spielmodus, schaltet den Anflug, die Szenen im
  Spiel und Aberax' Ende zusammen ein oder aus. „Eigene“ steht dort, wenn nur einzelne an sind; jede behält darunter ihre eigene Zeile. Ab Werk aus.
  Die Szenen der Handlung laufen weiterhin nur im gewöhnlichen Spiel
- **Anflug in Echtzeit** (in Arbeit, ab Werk aus): Die letzten 12,8 Sekunden des Introvideos zeigt das Spiel selbst. Samus schießt über der
  Basis einen Piratenjäger ab, ihr Schiff bricht durch den Rauch und geht direkt in die Landung über. Der Ton des Videos läuft weiter, und der Flug lässt sich überspringen. Bisher nur mit einem
  Software-Renderer gesehen. PC-Einstellungen, Seite Spielmodus; zu sehen beim Start eines neuen Spiels
- **Videos der Handlung in Echtzeit** (ab Werk aus, PC-Einstellungen, Seite Spielmodus, nach einem Neustart): „Szenen im Spiel (WIP)“ zeigt die Tore
  des Chrono-Turms, den Regen der grünen Energie über dem Sol-Tal, die Ankunft an den Großen Minen und das Ende der Großen Minen direkt im Level,
  „Aberax' Ende im Spiel“ die Szene nach dem ersten Boss bis zu den Außenaufnahmen. Samus trägt den Anzug, der im Inventar gerade aktiv ist. Der Ton
  kommt aus dem Video. Nur im gewöhnlichen Spiel, nicht mit Randomizer, Freiem Spiel oder Boss-Rush. Die Kampfmusik endet, wenn die Szene nach dem
  ersten Boss beginnt. Vor der Ankunft an den Großen Minen bleibt das Bild etwa 3 Sekunden dunkel, weil der nächste Raum lädt. Auch vor ihrem Ende
  bleibt es dunkel; auf unserem langsamen Testrechner waren das rund 12 Sekunden Spielzeit. Der Regen ist noch etwas heller als im Video. Auf einer
  echten Grafikkarte wurde bisher nur die Szene nach dem ersten Boss gesehen, die anderen mit einem Software-Renderer. Neu in der Szene nach dem
  ersten Boss: Eine der Außenaufnahmen läuft ebenfalls in Echtzeit, rund 1,5 Sekunden. Sie ist dem Video so nah wie möglich nachgebaut, aber nicht
  gleich. Ist der PC zu langsam oder in dem Moment nicht alles geladen, zeigt das Video die Stelle, beim ersten Mal ist das wahrscheinlich. Das kostet
  in diesem Raum rund 160 MB mehr Speicher und wurde bisher nur mit einem Software-Renderer gesehen
- **Weniger Ruckler bei neuen Lichtern:** Eine neue Schattenkarte wird nicht mehr mit alten Daten gefüllt, die das Spiel sofort löscht, bei
  höchster Schatteneinstellung bis zu 128 MiB jedes Mal. In der Szene nach dem ersten Boss, deren Shader jetzt auch vorab vorbereitet werden,
  sank der längste Ruckler in einem Vergleich von 63 auf 29 ms (Vulkan, NVIDIA-Karte); ein späterer Lauf hatte einen von 57 ms
- **Die schwerere Herausforderung** der zweiten Drohne (in Arbeit): Der Boss hat einen eigenen Auftritt, und sein Licht und seine Schläge haben
  die Farbe der Phase. Seine Aura hat schönere Flammen, kleine Blitze und Funken und lodert mit einer Welle über den Boden auf, wenn eine Phase beginnt. Sie geht
  zwischen Auftritt und Kampf nicht mehr kurz aus, und sein Lebensbalken ist von Anfang an voll. Der Auftritt hat jetzt
  eigene Kameras in der Arena und dauert rund 19 statt 27 Sekunden; Stimme, Musik und Geräusche passen dazu. Beginnt eine Phase,
  laufen Spiel und Ton für etwa eine halbe Sekunde langsamer. Kurz vor seinem Ende klingt alles dumpfer, und ein Herz schlägt. Beim letzten
  Treffer zerspringt seine Aura in Splitter, und der Ton zieht sich mit der Zeitlupe. Im Auftritt wechselt die Kamera ohne Blende direkt
  zwischen den beiden, und Bild und Musik laufen ohne Unterbrechung. Nach einer Niederlage und bei einem neuen Versuch dauert der Auftritt nur
  zwei Sekunden. Nach einem Sieg folgt mit direktem Schnitt eine Szene, die sich überspringen lässt, und dann ein Ergebnisbild mit Zeit, Bestzeit und Versuchen:
  zurück ins Basislager oder noch einmal kämpfen. Auf einer echten Grafikkarte wurde das noch nicht gesehen
- Behoben: Wer genau beim letzten Treffer eines Bosses zum Titelbild ging, konnte danach im verlangsamten Spiel landen
- **Vulkan mit manchen Grafiktreibern:** Das Wetter, die Tageszeit, das Licht im Zwischenraum des Boss-Rush und andere Effekte des Ports fehlten,
  wenn der Treiber sehr wenig Platz für die Werte eines Shaders bietet. Wir konnten das nachstellen und beheben, aber nicht auf so einer Karte testen
- **Japanisch, Chinesisch und Koreanisch:** 35 Texte der PC-Einstellungen und des Boss-Rushs haben keine Lücken mehr, wo den Schriften des Spiels
  ein Zeichen fehlt
- Die zwei Drohnen im Basislager geben beim Benutzen einen Ton von sich
- **Boss-Rush vom Titelbild:** Steuerungsart, Empfindlichkeit, Tutorials und die übrigen Optionen des Spiels sind jetzt die deines normalen
  Spielstands. Bisher begann der Modus mit den Standardwerten
- Behoben: Die PC-Version beantwortete vier Aufrufe des Spiels mit 0. Dadurch waren Drehwinkel in manchen Animationen falsch, und einzelne Töne
  konnten stumm bleiben
- **Schnellmenü:** „Spiel beenden“ ist der letzte Eintrag. Es fragt vorher nach, weil der Fortschritt seit dem letzten Speichern verloren geht
- **Weniger Arbeit für den Prozessor:** Das Zeichnen braucht in unseren zwei Testszenen rund 5 % weniger Prozessorzeit. 3D-Modelle werden nur noch einmal statt für jeden
  Durchgang durchsucht, Speicher für Kopien wird wiederverwendet, und Shader-Texte sind in etwa einem Drittel der Zeit angepasst. Die Shader-Caches bleiben gültig. Gemessen ohne echte Grafikkarte

## v0.4.2 (2026-12-30)

Ein viel flüssigerer erster Start: Die Shader des ganzen Spiels werden im Voraus vorbereitet. Dazu Schnellreise im normalen Spiel und Korrekturen für Vulkan: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.2).

**Shader: ein viel flüssigerer erster Start**
- **Neue Spieler starten mit Vulkan.** Mit OpenGL und einer NVIDIA-Karte konnte der allererste Start minutenlang mit nur etwa 20 Bildern pro
  Sekunde laufen, weil der Treiber das Spiel anhält, während er Shader vorbereitet. Mit Vulkan lief derselbe Start mit etwa 60, bis
  einschließlich der ersten Szene (gemessen auf einer RTX 4080 SUPER, noch nicht auf AMD oder Intel)
- **Du spielst schon mit OpenGL?** Von selbst ändert sich nichts. Für den flüssigeren Start wähle Vulkan im Launcher oder unter „PC Settings“.
  Startet Vulkan nicht, nimmt das Spiel von selbst OpenGL
- **Alle acht Gebiete werden beim ersten Start vorbereitet,** ab dem Titelbild und mit einer Prozentanzeige im Stil des Spiels. Am flüssigsten
  läuft es, wenn du wartest, bis sie verschwindet. Nach einem neuen Grafiktreiber läuft die Vorbereitung noch einmal
- **Du kannst auch gleich losspielen:** Betrittst du ein Gebiet zum ersten Mal, bleibt sein Ladebildschirm jetzt stehen, bis dessen Shader
  fertig sind, mit Prozentanzeige und höchstens 60 Sekunden. Der Rest geht im Hintergrund weiter. Reichen die 60 Sekunden nicht, sind kurze
  Ruckler möglich
- Vorbereitet wird jetzt genau die Form, die das Spiel zeichnet. Bisher wurden viele Shader eines Gebiets beim Spielen noch einmal übersetzt
- Auch Wetter, Spiegelungen und die anderen Effekte des Ports werden vorbereitet und nicht erst, wenn sie zum ersten Mal zu sehen sind
- **Erste Szene eines neuen Spiels:** Das Bild konnte bis zu 12 Sekunden stehen, danach fehlte der Ton. Jetzt warten beide zusammen und nur so
  lange wie nötig
- Kurze Ruckler sind weiter möglich, vor allem auf langsameren PCs. Schreib uns gern, wie es läuft, am besten mit Log

**Bild**
- Behoben mit Vulkan: Die Tiefe wurde gelesen, während sie geschrieben wurde. Im Sol-Tal geschah das in gewöhnlichen Szenen; auf manchen
  Grafikkarten flackern dort vielleicht deshalb die Schatten. Auf einer AMD-Karte konnten wir das noch nicht prüfen

**Spiel**
- **Schnellreise:** Auf der globalen Karte auf ein Gebiet zeigen, in dem du schon warst, und den rechten Stick drücken. Ab dem Schlüssel der
  Volt-Schmiede; aus einem Gebiet heraus erst, wenn es abgeschlossen ist. Ab Werk an („Schnellreise“ auf der Seite „Spielmodus“)
- **Jede Reise** führt durch einen Tunnel aus Licht statt über den Ladebildschirm, auch im Freien Spiel
- **Pausenmenü:** Die Optionen öffnen beim Wiederkommen nicht mehr von selbst einen Eintrag, L und R wechseln also sofort die Seite
- **Der Erfolg „Long Distance“** zählt nur noch, was du in Spielen fährst, die für Erfolge zählen, und keine Kilometer mehr zum Beispiel aus dem
  Randomizer oder dem Freien Spiel. Gibt es Spielstände aus solchen Modi, beginnt er einmal wieder bei 0. Freigeschaltet bleibt freigeschaltet
- **Beste Qualität suchen** misst das Spiel und nicht mehr das Menü, aus dem es gestartet wird. Bisher konnte es eine zu hohe Stufe wählen

**Auch gegen Ruckler**
- Ein Controller oder anderes Eingabegerät, das dazukommt oder wegfällt, hält das Spiel nicht mehr kurz an
- **Neue Räume:** Mit Vulkan wird Grafikspeicher im Voraus geholt und bleibt für den nächsten Raum erhalten. Texturen bereiten mehrere
  Prozessorkerne vor, und das Zeichnen wartet seltener auf die Grafikkarte
- Szenen mit vielen Effekten brauchen weniger vom Prozessor

**Controller**
- **Zielen mit Bewegung, das von selbst wegdriftet,** wie es mit Joy-Cons gemeldet wurde: Leg den Controller ein paar Sekunden hin. Das Spiel
  lernt dann den Nullpunkt des Sensors und zieht ihn ab
- **SDL 3 unter Windows:** Es nutzt den Nullpunkt, der in Switch-Controllern gespeichert ist, und kann Controller der Switch 2 am USB-Kabel
  erkennen (nicht über Bluetooth)
- Beides konnten wir noch nicht mit echten Controllern prüfen. Schreib uns gern, wie es läuft

**Boss-Rush**
- Behoben: In seiner letzten Phase zielte der letzte Boss an Samus vorbei
- **Die schwerere Herausforderung** der zweiten Drohne (in Arbeit): eine lebendigere Aura um den Boss und ein schwarzes Bild, bis der Kampf beginnt
- Die Türen des Zwischenraums sind verriegelt, seine Statue lässt sich nicht mehr scannen, und das Leuchten an der Tür hat keine harte Kante

**Code**
- 759 Funktionen mehr stimmen Byte für Byte (jetzt 74.123)
- Neue Werkzeuge, die nach der ursprünglichen Schreibweise einer Funktion suchen (`tools/rephrase.py`, `readfit.py`, `switchtree.py`, `treefit.py`)
- Entitäten und Komponenten teilen sich Typen und Nachschlagefunktionen statt Kopien
- Der Log nennt den Prozessor und womit ein langes Bild beschäftigt war

## v0.4.1 (2026-12-29)

Vor allem Fehlerbehebungen, weniger Ruckler in allen Gebieten und ein Boss-Rush aus dem eigenen Spiel: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.1).

**Bild und Wetter** (Sol-Tal)
- **Regen:** fällt in Schauern, vom Wind schräg gedrückt, spritzt am Boden auf, zieht Ringe in Pfützen und leuchtet im Licht des Motorrads auf
- **Sandsturm:** Sand weht in Schwaden statt in hellen Strichen. Pfützen leuchten darin nicht mehr violett
- **Himmel:** Die Sonne steht dort, wo die Schatten des Spiels sie haben, und ist bei Tag nicht als Scheibe zu sehen; der Mond besteht nicht
  mehr aus eckigen Flecken. Nächtliche Gewitter sind heller, und das Licht des Motorrads leuchtet dorthin, wohin es schaut
- Behoben mit der Tageszeit: Schatten in Reihen, Flecken ohne Ursache, überstrahlter Sand und schwarze Dreiecke im Licht des Motorrads

**Steuerung**
- **Neue Tasten ab Werk:** Die Maus steuert von Anfang an den Blick, Linksklick schießt, Rechtsklick erfasst Ziele und scannt, die Leertaste
  springt, Escape öffnet das Menü. „Knöpfe und Tasten“ schaltet zurück auf die frühere Belegung („Konsole“). Eigene Tasten bleiben erhalten

**Spiel**
- **Nach dem Finale:** Ein abgeschlossener Stand geht an der Speicherstation im Sol-Tal weiter, mit Ausrüstung und Fortschritt. Steht
  „Nach dem Finale“ auf neues Spiel, beginnt eines mit Logbuch wie im Original
- **Finale wiederholen:** In einem abgeschlossenen Stand bietet Sergeant Duke im Basislager den Weg dorthin noch einmal an. Dein Stand wird
  vorher auf einen leeren Platz kopiert; ist keiner frei, bietet er es nicht an
- **Weniger Ruckler:** Die Shader werden aus deinen eigenen Spieldateien vorbereitet, für Titelbild und erstes Gebiet beim ersten Start, für
  jedes andere Gebiet, sobald du dort oder nebenan bist
- **Grüne Kristalle:** Jeder im Sol-Tal kann 1-, 2-, 3-, 5- oder 10-mal zählen („Grüne Kristalle“ auf der Seite „Spielmodus“)
- **Varmis** zeigt sich im Sol-Tal schon vor der Großen Mine (Versuch)
- Behoben: Das Scan-Visier markierte nichts bei Supersampling und in Bildern über 1600 x 900, etwa in 21:9
- Behoben: Das Ende der Geschichte überschrieb den eigenen Spielstand des Speicherplatzes. Das beendete Spiel steht jetzt im automatischen
- Behoben: ein seltenes Einfrieren am Ende eines Films

**Boss-Rush**
- **Aus dem eigenen Spiel:** Mit „Boss-Rush im Basislager“ schwebt dort eine Wächterdrohne aus dem Chrono-Turm und startet einen Lauf ohne
  Neustart, gegen die Bosse, die du schon besiegt hast; in einem abgeschlossenen Stand ist auch der letzte dabei. Danach geht dein Spiel
  dort weiter, wo du es verlassen hast. Standardmäßig aus
- **Eine zweite Drohne** daneben bietet nach dem Ende der Geschichte eine schwerere Herausforderung an. Noch in Arbeit, im Test noch nicht
  bis zum Ende gekämpft
- **Zuerst der Zwischenraum:** Ein Lauf beginnt im Zwischenraum, mit der Uhr auf null. Das Fenster dort zählt die Kämpfe und hat einen Tipp
  zum Boss
- **Lauf aufgeben:** zurück zum Titelbild, oder ins Basislager, wenn der Lauf von dort kam
- **Der letzte Treffer:** in Zeitlupe und ohne die Todesszene des Bosses. Blitz und Funken gehen von der Stelle des Treffers aus, der Boss
  glüht rot, und das Bild verwischt, bis es schwarz ist
- Nach dem Finale laufen weder Ende noch Abspann, die Zeiten des Laufs stehen im Zwischenraum
- Behoben: eine unsichtbare Wand mitten in mehreren Arenen

**Launcher**
- In allen zehn Sprachen des Spiels, bisher nur auf Deutsch und Englisch
- Die Erfolge erreichen den RecompLauncher

**Code**
- 1.010 Funktionen mehr stimmen Byte für Byte (jetzt 73.364), viele davon durch eine Zufallssuche für fast passende gefunden (`tools/permute.py`)
- Viele weitere Namen für Zahlen, Flags, Typen, Felder und Funktionen

## v0.4.0 (2026-12-28)

Wetter und Licht im Sol-Tal, ein aufgeräumtes Pausenmenü, `.nup`-Pakete: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.0).

**Bild und Wetter**
- **Sol-Tal:** Bei wechselndem Wetter ist ein Sturm ein Ort: eine Staubfront oder eine dunkle Wolke mit Regen, die durch die Wüste zieht
  und auf die man zu- oder von der man wegfahren kann. Blitze schlagen an einer Stelle ein, mit Licht, Schatten und späterem Donner. Einstellbar
  sind Häufigkeit und Stärke des Wetters und die Länge eines Tages
- **Schatten und Boden:** Kleine Steine werfen Schatten, Hänge sind je nach Lage zur Sonne heller oder dunkler, Regen macht den Boden nass, und
  das Motorrad hat nachts und im Sturm Licht
- Behoben: Flecken mit geraden Kanten sowie Himmel und Boden in Blöcken

**Menüs**
- „Übersicht“ im Pausenmenü: Ziele, Erfolge, Funkprotokoll und die Funde des Randomizers. In den PC-Einstellungen stehen nur noch Einstellungen
- Das Pausenmenü öffnet sich dort, wo du es verlassen hast (abschaltbar). Ein Zeichen zeigt, was vom Standard abweicht und was einen Neustart
  braucht

**Spiel**
- **Chips sofort:** Feuer-, Eis- und Donnerschuss werden dort eingebaut, wo der Chip gefunden wird. Standardmäßig aus
- **Boss-Rush:** Der Kampf gegen Varmis endet mit seinem letzten Treffer, in den Räumen der Bosse bleibt nichts liegen, und das Bild blendet
  zwischen zwei Bossen über. Die Wege aus einem Kampf sind gesperrt: Türen, Zäune aus Licht und ein Ring aus Sandsturm um das Jagdgebiet von
  Varmis. Die Szenen, in denen Phenoros Samus packt, sind wieder zu sehen, sie gehören zum Kampf

**Launcher**
- **Aktualisiert sich selbst:** Beim Öffnen sieht er auf GitHub nach einer neueren Version und fragt, bevor er etwas lädt. Er prüft die
  Prüfsumme der Datei, lässt Spieldateien, Spielstände und Einstellungen in Ruhe und hebt die vorige Version für den Rückweg auf. Auch
  automatisch oder ganz abschaltbar
- **Linux:** trägt das Spiel in Steam ein und beginnt auf einem Steam Deck mit passenden Einstellungen. Auf einem echten noch nicht
  ausprobiert
- Nimmt auch ein `.nup`-Paket des Spiels und prüft jede Datei darin
- Unterstützung für [RecompLauncher](https://recomplauncher.com): Einrichten ohne Fenster, Einstellungen, Spielstände und Ordner. In
  RecompLauncher selbst noch nicht getestet

**Fehlerbehebungen**
- Windows: Die automatischen Kopien des Spielstands wurden nach dem ersten Lauf nicht mehr erneuert, und Boss-Rush verlor die Optionen des Spiels
- Controller zählen nur, solange das Fenster des Spiels vorn ist: Ein Overlay oder ein anderes Programm bewegt Samus nicht mehr
- Das Spiel friert im Kampf gegen Keratos nicht mehr ein, ein Fehler aus v0.3.0. Ein zweiter derselben Art ist auch behoben
- Samus fällt am Lift hinauf ins Sol-Tal nicht mehr durch die Welt, wenn man die Szene früh überspringt

**Dekompilierung**
- 1.025 Funktionen mehr stimmen Byte für Byte (jetzt 72.354), und große Teile des Codes sind leichter zu lesen: benannte Typen und Felder, gemeinsame Vektor- und
  Matrixtypen

## v0.3.0 (28.12.2026)

Boss-Rush, eine Garage für die Vi-O-La und Erfolge: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.3.0).

**Neue Spielarten**
- **Boss-Rush:** zehn Bosse nacheinander mit voller Ausrüstung, Uhr und Bestzeiten. Du wählst, welche kommen. Er beginnt gleich beim ersten
  Kampf, überspringt die Szenen dazwischen und hat einen Raum zum Ausruhen zwischen zwei Bossen. „Neu starten“ im Pausemenü wiederholt den
  Kampf oder den ganzen Lauf. Eigene Spielstände. In Testläufen erschien jeder Boss; nicht jeder Kampf wurde bis zum Sieg gespielt
- **Herausforderungen auf der Vi-O-La:** fünf Strecken durch Tore im Sol-Tal mit Bestzeiten, Geist und Medaillen, dazu Kristalle für Sprünge,
  Drifts und Gegnerserien. Ab Werk aus, im Freien Spiel immer an
- **Wüstenhorden:** bis zu 50 Gegner gleichzeitig im Sol-Tal, ab Werk aus
- **Mods für die Gegner der Wüste:** ändern, wie oft sie kommen und wie stark sie sind, oder Gegner aus anderen Räumen einsetzen
  ([docs/gegner-mods.md](docs/gegner-mods.md))
- **Schwer** ist von Anfang an wählbar, für ein neues und in einem laufenden Spiel
- **Randomizer:** progressive Schüsse (ab Werk aus), Verbesserungen besser auf die Gebiete verteilt, zwei Schreine einer Sorte geben
  nicht mehr denselben Fund, der Ball springt mit jeder Bombe
- **Erfolge:** 40 für die Geschichte des Originals, mit einer Seite in den PC-Einstellungen. Was ein vorhandener Spielstand schon erreicht
  hat, wird beim Laden freigeschaltet. Freies Spiel, Randomizer, Boss-Rush und „Nach der Story“ zählen nicht. Die Boss-Erfolge wurden noch
  nicht im echten Spiel errungen

**Eine Seite für die Vi-O-La im Pausemenü**
- Alle acht Designs von Anfang an, Lack und Leuchtfarbe nach Wahl, Lichtspur, Fahrprofile, vier weitere Kameras, und das Tempolimit lässt
  sich abschalten. Alles wie im Original, bis du es änderst
- **Radio:** 31 weitere Stücke aus dem Spiel, eigene Musik aus dem Ordner `music` neben den Spielständen, Zufallswiedergabe und eine Liste
  zum Auswählen
- **Fahrtenbuch** mit Strecke, Zeit und Höchsttempo

**Bild und Menüs**
- **Tageszeit im Sol-Tal:** wechselnd oder immer Tag, Abend, Nacht oder Morgen. Ab Werk aus. Die Schatten der Felsen und
  Dünen wandern mit Sonne und Mond
- **Wetter im Sol-Tal:** kein Rauschen mehr auf den fernen Bergen, Sand und Regen springen beim Fahren nicht mehr
- **Vulkan** erstellt die Shader eines neuen Raums in besserer Reihenfolge, Fehlendes sollte also früher erscheinen. Auf einer echten
  Grafikkarte noch nicht gemessen
- Der Film vor dem Titelbild lässt sich immer überspringen. Boss-Rush und Randomizer haben eigene Einstellungsseiten, und „Steuerung“ hat eine
  neue Seite für Kamera und Zielen

**Behoben**
- Abstürze: mit Mesa-Treibern seit den Spiegelungen, ab und zu in den Filmen am Anfang, bei elektrischen Effekten
- Kein langes Stocken an der Bossarena der Volt-Schmiede
- Szenen warten mit Vulkan auf ihre Grafik, statt zu springen
- Nach einer Schnellreise von der Speicherstation im Sol-Tal läuft deren Musik nicht mehr endlos weiter

**Dekompilation**
- 5.652 Funktionen mehr stimmen Byte für Byte (jetzt 71.329)
- Die meisten Bereiche des Codes haben jetzt lesbare Namen und Typen: Welt, Zeichnen, Physik, Laden, Skripte, Schaden, Steuerung, Ton,
  Animation, Effekte und weitere. Die meisten Namen sind geraten

## v0.2.1 (26.12.2026)

Der ganze Randomizer für alle: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.2.1).

- **Der Launcher erstellt die Liste der Plätze für den Randomizer selbst**, `randomizer_places.txt`, aus deiner eigenen Spielkopie, in
  etwa einer Sekunde. Damit werden auch die Erweiterungen und die großen grünen Kristalle im Sol-Tal gemischt, und kleine Kristalle,
  Kristallfarben, freie Reihenfolge und die Logik von „Nach der Story“ gehen: alles, was unten mit † markiert ist
- Das passiert beim Installieren, oder beim nächsten „Spielen“, wenn das Spiel schon installiert ist
- **Eine begonnene Runde bleibt, wie sie ist.** Ist der Randomizer an und gibt es einen Spielstand, wartet der Launcher. Für eine Runde
  mit allen Plätzen den Randomizer im Spiel ausschalten, das Spiel beenden, im Launcher auf „Spielen“ klicken, ihn wieder einschalten und
  ein neues Spiel beginnen
- Derselbe Seed ergibt mit der Liste eine andere Verteilung als ohne sie

## v0.2.0 (26.12.2026)

Zweite Testversion für Windows und Linux: [Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.2.0).

### Neu: Bild (Seite „Grafik“ der PC-Einstellungen)

Alles davon ist aus oder steht auf dem Wert des Originals, bis du es änderst.

- **Wetter im Sol-Tal:** Wolken mit Schatten, Staubdunst, Sandstürme und Gewitter, wechselnd oder fest. Nur Bild und Ton, Gegner und
  Fahrverhalten bleiben gleich. Unter Bögen und Felsen regnet es nicht
- **Hochskalieren (FSR 1):** Das Spiel zeichnet mit 77, 67, 59 oder 50 % und wird vergrößert, das entlastet die Grafikkarte
- **SMAA** als zweite Kantenglättung neben FXAA. Die Anzeigen im Helm bleiben scharf
- **Spiegelungen:** Glatte Böden, Wasser und Metall spiegeln, was im Bild zu sehen ist
- **Umgebungsverdeckung:** Ecken, Fugen und der Boden unter Dingen bekommen weniger Licht
- **Sonnenstrahlen** im Sol-Tal
- **Leuchten:** Stärke des spieleigenen Leuchtens, von 0 bis 300 %
- **Weiche Schattenränder** bei beweglichen Dingen
- **Glatte Farbverläufe:** keine Farbstreifen in Himmel und dunklen Räumen

### Neu: Randomizer

Die 28 Einzel-Gegenstände mischt das Spiel von allein. Punkte mit † brauchen eine Liste aller Plätze, `randomizer_places.txt`. v0.2.0
kann sie nicht erstellen; seit v0.2.1 macht das der Launcher. Ohne sie bleiben Erweiterungen und Kristalle, wo sie sind, und die Logik folgt der Reihenfolge des Originals.

- **Nach der Story:** Ein neues Spiel beginnt im Sol-Tal, mit der Vi-O-La samt Boost und Waffe. Alle Gebiete außer dem Chrono-Turm sind
  offen, alle fünf Bosse sind da, ebenso beide Kämpfe gegen Sylux in der Volt-Schmiede. Mit den Schlüsseln der Bosse bringt dich
  Sergeant Duke im Basislager ins Finale
- **Schlüssel für den Turm:** 1 bis 5 Schlüssel öffnen den Chrono-Turm, für kürzere Runden
- **Hinweise:** Nach dem Speichern an einer Station nennt eine Meldung das Gebiet deines nächsten wichtigen Funds, auf Wunsch auch den
  genauen Platz. Ab Werk an (nur Gebiet)
- **Seite „Funde“** in den PC-Einstellungen des Pausenmenüs: was du hast, was fehlt und wo noch etwas zu finden ist
- **Kleine Kristalle†:** Auch in den 907 Kristallen zu 6 im Sol-Tal können Gegenstände stecken. Die Weltkarte markiert die mit einem
  Einzel-Gegenstand
- **Kristallfarben†:** Violett für einen Gegenstand, Gelb für eine Erweiterung, Grün für Kristalle
- **Fenster bei Funden:** Das Fenster des Spiels nennt jetzt, was du wirklich bekommst. Morph-Ball-Bombe, Space Jump, Boost Ball und
  Greifstrahl haben zum ersten Mal eins. An den Plätzen von Erweiterungen braucht es dafür die Liste†
- Die Seite „Mission“ ist von Anfang an da, und der Altar in Fury Green nimmt in jeder Runde grüne Kristalle

### Geändert

- **Logik von „Nach der Story“†:** Sie geht vom Sol-Tal aus und weiß, was die Schreine öffnet (Psy-Kristall und der passende Schuss). Mit
  kleinen Kristallen können nötige Gegenstände auch in Kristallen liegen, die die Karte markiert
- Begonnene Runden behalten ihre Verteilung

### Behoben

- Absturz in Kämpfen, verursacht vom Schadenscode
- Absturz in Flare Pool
- Zwischensequenzen und Untertitel halten mit den Stimmen Schritt
- Einige Türen in Flare Pool konnten das ganze Bild weiß machen
- Eine kurze Meldung bleibt nicht mehr stehen, wenn sich ein Fenster darüber öffnet

### Dekompilierung

- 289 weitere Funktionen entsprechen dem Original: 65.677 statt 65.388
- `src/g2c`, die Ressourcen-Fabriken und die erzeugten Dateien von `src/ctor` unter 250 Zeilen sind lesbar umgeschrieben
- Compiler-Option `-aarch64-enable-copy-propagation=0` gefunden: Das Original entstand ohne diesen Durchlauf, siehe
  [docs/compiler.md](docs/compiler.md)
- Neues Werkzeug `tools/rewrite.py`: probiert kleine Umformungen, bis eine Funktion passt

### Noch nicht geprüft

- Was die neuen Bildeinstellungen auf einer echten Grafikkarte an Bildrate kosten
- „Nach der Story“ von Anfang bis Ende: Gesehen sind der Start, der Beginn der Bosskämpfe und der Weg ins Finale, kein Kampf wurde bis zum
  Ende gespielt
- Die Fenster von Energietanks, Szenen und Kristallen im Randomizer: nur automatisch getestet. Die Fenster des Altars können noch die
  ursprünglichen Gegenstände nennen

## v0.1.0 (25.12.2026)

Erste Testversion für Windows und Linux, ohne Spieldaten:
[Download und Hinweise](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.1.0).
