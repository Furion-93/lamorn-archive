# Changelog

English | [Deutsch](CHANGELOG.de.md)

What changed for players and for people who work on the code. The newest changes are at the top.

## Not released yet

- **Direct mouse aiming:** the mouse now turns the view itself, without the top speed, dead zone and smoothing of the stick. While a target is locked it moves
  the aim point. In ball form, on the bike, in scenes and while you pick a point of the target it stays the right stick. Tested on Windows and Linux
- **Fewer stops at doors (Vulkan):** the shaders the picture needs right now are compiled first, so the game stands still less often when a new room
  appears. With a busy processor the picture could stand still for many seconds after loading, which no longer happened in our tests
- **Fewer waits on slow processors:** effects that count their own particles on the graphics card made the game wait for it once or twice per picture,
  mostly to draw nothing. They no longer do. The log now also names the place in the code that waits
- **Black ground in Sol Valley:** on some graphics cards the sand turned black wherever two kinds of ground meet, mostly away from lamps. Fixed and tested
  on Intel Iris Xe. The black ground reported with an RX 9060 XT very likely has the same cause, but we could not test that card, so please tell us
  ([#48](https://github.com/Furion-93/lamorn-archive/issues/48))
- **Intel graphics (Vulkan):** textures with depth, which these cards cannot read in the game's own format, are now converted
- **Sharp full screen (Windows):** with Windows scaling such as 125 % the picture was drawn smaller and enlarged. It now uses the real pixels of the screen.
  This can cost speed on slow PCs
- **Crash reports (Windows):** errors that a graphics driver handles itself no longer count as a crash in the log
- **Charge Beam** (off by default): PC Settings > Game Mode > Charge Beam > Stronger. A full charge deals 50 in place of 30 damage, 58 in place of 35
  with the last upgrade. Many of you said that charging is not worth it, and we measured it: in the original, tapping deals more damage in the same time
- **Sound no longer too quiet on stereo (Windows):** since v0.4.2 the game was about 10 dB too quiet on headphones, monitors and stereo speakers.
  With v0.4.2 or v0.5.0, set PC Settings > Audio > Speakers to Stereo and restart the game
- **Upscaling 100 % with FSR 3.1 (Vulkan):** in some window sizes, such as 1760 x 990, it did nothing and the edges stayed jagged. It now works in every
  size. Full screen at 1920 x 1080 and 3840 x 2160 was not affected
- **A second harder challenge** (WIP): the second drone in Base Camp now asks which boss it should be. New is the one of Fury Green, faster and with more
  vines, with a best time of its own. A vine lights up before it strikes, and the fight gets harder from phase to phase.
  It has an entrance and a defeat scene, and both can be skipped. After a defeat only the last seconds of the entrance come.
  Played in test runs with help, so please tell us if it is too hard or too easy
- **Harder challenge, fixed:** after a stall during the entrance of the boss, the displays could stay away for the whole fight
- **Harder challenges, smoother:** the slow motion at a change of phase and at the last hit sets in softly instead of at once, and sound and music no longer
  drop in pitch. The aura of the boss also stays while you dash sideways with a locked target
- **Trial of the Lamorn:** the boss rush has a name of its own now, in all languages. Saves and best times stay
- **Trial of the Lamorn, clock and boss names:** the clock sits in a frame like the energy at the top of the visor, with a mark for each boss. After each win it shows
  for six seconds how you compare to your best time, and a new best time turns it golden. The name of each boss appears in large when the fight begins
- **Trial of the Lamorn, rest room:** scanning the statue no longer starts a scene of the story. It now shows a file on the next boss in the scan visor: words of
  the Lamorn, the weak spot, your best time against that boss and your defeats. Times and defeats count from this version on
- **Drones in Base Camp:** they hum for as long as Samus has her hand on them, and the sound when you use one is easier to hear
- **Clearer pause menu:** rows that are not chosen are brighter, and the names in the database have a dark edge. The names of the neighbouring pages
  stand below L and R
- **What is still missing:** the overview and the inventory show the expansions found in each area, such as 2/17, without giving away the places. In a
  randomizer without Free Mode the overview keeps its list of finds. The map shows the same count above the name of the area,
  and complete areas are green
- **Database:** each category shows how many entries you have, and new ones carry a mark until you have opened the database. Y goes to the next
  category with a new entry
- **Title screen:** the rows of its settings are easier to read
- **Quick menu:** it no longer covers the weapon display
- **Space Pirates in Sol Valley:** groups of up to three come in turn with the desert's own enemies, some of them with a leader, who is bigger and has five
  times the energy. You can fight them on foot, or with the charged throw of the Vi-O-La. "Space Pirates" on the page "Game Mode", off by default, not
  together with Desert Hordes. Takes effect after a restart. "How Often Pirates Come" has Seldom, Normal, Often and Only Pirates, and takes effect at
  once. Played on Linux only so far
- **Game mode page:** the PC Settings page is in groups, and Free Mode, Boss Rush and Randomizer are now one choice, as only one of them can be on. The
  settings of the real-time scenes have a page of their own
- **Cursor stuck in PC Settings:** opening a page again after going back could leave the cursor out of sight, and scrolling no longer worked
- **New destination on the map:** when the story marks a place, the pause menu opens on the map and shows it again. The setting that remembers
  the last page got in the way
- **Vi-O-La page:** it has a picture of the bike in the pause menu instead of the amiibo sign
- **PC Settings at a glance:** long pages show where you are with the game's own bar, and rows that open a page have an arrow. A number beside it says how
  many settings are changed there. "Restart Now" shows how many changes wait for it, and which
- **Descriptions in PC Settings:** some were longer than the three lines the pause menu has room for and were cut off. They are shorter now, in all languages
- **Wrong answers inside the game code:** eleven functions returned a wrong value on the PC, for example "yes" where nothing was there, or no waiting time
  where there should be one. We found them by comparing with the original code and do not know of a visible effect
- **Zones in Sol Valley** (WIP, off by default): PC Settings > Graphics > Sol Valley. Snow around the Ice Belt, ash with glowing cracks around the
  Flare Pool and grass around Fury Green, in place of sand everywhere. Only the picture changes. We could not measure yet what it costs on a real
  graphics card, so please tell us how it runs. They go with the weather and the time of day: it snows in the snow, storms bring snow or ash, and at
  night the northern lights and the cracks in the ash glow

## v0.5.0 (2027-01-01)

Smoother and lighter on slow PCs, more picture with Vulkan, and fixes for what you reported. New to try, off by default: a title screen and story scenes drawn by the game itself: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.5.0).

Most of the new things for the picture ran with a software renderer only so far. Where it says "not measured", we do not know yet how fast it is on a real graphics card. Please tell us how it goes, best with the log.

**Fixed after your reports**
- **Wide field of view:** rooms and objects no longer pop in and out at the sides of the picture ([#75](https://github.com/Furion-93/lamorn-archive/issues/75))
- **White patches of light (Vulkan, reported with AMD cards):** a single broken pixel could turn a large part of the picture white, for example in
  Sol Valley. We could recreate and fix it, but not test it on an AMD card ([#48](https://github.com/Furion-93/lamorn-archive/issues/48))
- **Mouse as motion sensor:** aiming no longer drifts away over time. The pointer stops at the edge of the picture and comes back at once
  ([#42](https://github.com/Furion-93/lamorn-archive/issues/42))
- **Fewer stutters at doors (Vulkan):** the port remembers what a room needed for drawing and prepares it while the room loads. This helps from the
  second visit on; on the first one the work is spread over several pictures. Not measured ([#42](https://github.com/Furion-93/lamorn-archive/issues/42))

**Saves**
- **Safe saving:** a save is written as a copy and put in place in one step. After a crash or a power cut the old save or the new one is there, whole
- **Earlier autosaves:** the game keeps one autosave for each slot, the port now the last six. When you load a slot with more than one, they stand below the
  save of the station as cards with picture, area, play time and date. "Earlier Autosaves" on the page System puts one back on the title screen. Your
  save from the station does not change. They begin with this version, and the boss rush has none
- **After the finale the world stays as it was:** a finished game keeps its world, its map and all scans as before the Chrono Tower, those of the
  tower included. Until now the world was reset and the map was gone. Games that were already reset are not repaired

**Slower PCs**
- **New quality level "Handheld PC"** below "Low", with 40 pictures per second. "Low" itself saves more now, with upscaling, simpler shadows and coarser
  distant models: about 30 % less time per picture than "Original" with a software renderer, not measured on a graphics card
- **30 and 40 pictures per second:** with these limits the game keeps its normal speed down to 20 pictures per second. With 60 it runs in slow
  motion when the PC cannot keep up, as on the console
- **Suggestions:** if the graphics are weak, the port suggests a level at the first title menu. If the game stays below 60 pictures per second for
  about a minute, a note says so, and the pause menu offers 40 or 30. Nothing changes without your answer
- **Find Best Quality** also picks 40 or 30 pictures per second if even its best level is too slow
- **Texture memory:** "Saving" packs the textures again, for cards with 4 GB and less. They took less than half the space in two rooms, without a
  visible difference. Part of "Low" and "Handheld PC". What it costs while loading is not measured
- **Less memory:** with 8 GB in the PC the port keeps smaller caches by itself: 3.5 instead of 4.15 GB in one room. In exchange it may stutter a little
  more when you enter an area. Not tested on a real PC with 8 GB
- **Less work for the processor (Vulkan):** handing what the game draws to the graphics driver takes about a fifth less processor time, measured
  with test pictures
- **No more stutter when Samus curls up (Morph Ball) or stands up:** the game then draws the 3D scene a little smaller, step by step. Each step sent about
  40 MB of useless data to the graphics card, 35 to 50 ms per picture for several pictures in a row. Found in a player's log with a GTX 1650. Now it is at
  most 3 MB, and nothing once every size was there. Counted in the game, not yet measured on a real graphics card
- **Less work for the processor (both renderers):** drawing takes about 5 % less processor time in two test scenes
- **Fewer stutters when new lights appear,** above all at the highest shadow setting
- A processor without AVX2 and FMA gets a clear message instead of a crash

**Picture (Vulkan)**
- **FSR 3.1:** "Upscaling Method" in the PC settings offers it next to FSR 1. It also uses the images before, for calmer and finer edges, but needs
  more power. At 100 % it only smooths the edges. FSR 1 stays the standard. Not measured
- **HDR:** lamps, sunlit edges and the bright sky shine more; displays and menus stay as they are. White and the peak can be set. Off by default, not
  tested on a real HDR screen
- **Dynamic resolution:** if the graphics card gets too slow, the 3D world is drawn smaller for a while, down to 50 % per side. Displays and menus stay
  sharp. Off by default except with "Low" and "Handheld PC". Not measured
- **Graphics card time:** the performance display and the log say how many milliseconds per picture the graphics card works, and how many of them
  upscaling needs. A log with FSR 3.1 switched on helps us a lot
- Fixed: after an update the loading screen could stay black for up to a minute while the graphics driver prepared shaders, without a word.
  Now the percentage is there (Vulkan)
- Fixed: on graphics drivers with very little room for the values of a shader, weather, time of day and other effects of the port were missing. Not
  tested on such a card

**Picture (both renderers)**
- Fixed: "Texture Detail" made movable things in the shade too bright at "Soft" (part of "Low") and almost black at "Sharp" (part of "Ultra")
- **Reflections and ambient occlusion have a level "Ultra":** reflections have smoother edges and flicker less, and large corners and niches get darker
  as well. Made for fast graphics cards; "Low" and "High" look as before. Not measured on a real graphics card
- **Photo mode:** the ground and the rocks of Sol Valley are there all around now, not only where Samus looked before
- **Time of day in Sol Valley:** when the sun stands somewhere else, the glare and the ring of the afternoon sun no longer stay behind in the sky,
  and the shadow of the bike close by has fewer stripes

**Title and menus**
- **Gallery:** its 140 entries are in six tabs now. "Cutscenes" has every scene the game keeps as a film, in the order of the story and with a name: the
  17 of the gallery and ten more, which open once you have seen them in the game. Three scenes that the game draws itself can be
  watched too, once you have seen them: the first boss attacks, the rescue in the jungle and the showdown in the hangar. That takes about ten seconds to
  load; nothing is saved. Only in the normal game, two of them still show a drawing instead of a picture, and they are not tested with OpenGL
- **Version in the main menu:** small below the menu you see which version you have
- **Quick menu:** "Quit Game" is the last entry. It asks first, because the progress since the last save is lost
- **Japanese, Chinese and Korean:** 35 texts of the PC settings and the boss rush no longer have gaps where the game's fonts lack a sign

**To try: drawn by the game itself (WIP, all off by default)**
- **Title screen in real time:** behind the logo lies the desert of Sol Valley at sunset, and Samus waits on her bike. After the button is pressed she
  rides off behind the menu, from the afternoon to the sunset, in eleven shots, with wind and bike beneath the music. "Real-Time Title Screen" on the
  page System, after a restart, or before the start under "Advanced" in the launcher and in RecompLauncher. It needs more memory and a faster graphics
  card than the film. On an RTX 4080 SUPER it ran at the limit of 90 pictures per second, on slower cards it is not measured
- **Story scenes in real time:** some scenes that were films play in the level itself, and Samus wears the suit that is active in the inventory: the
  approach to the base at the start of a new game, the doors of the Chrono Tower, the green energy's rain over Sol Valley, arrival and end of the Great Mines, and
  the scene after the first boss. "Real-Time Scenes (WIP)" on the page Game Mode turns all of them on or off, each has a row of its own below; after a
  restart. Only in the normal game. Known: the picture can stay dark for some seconds before the two scenes of the Great Mines, the rain is a little
  brighter than in the film, and where not all is loaded in time the film shows a shot. Only the scene after the first boss was seen on a real
  graphics card so far

**Boss rush and second drone**
- **Boss rush from the title screen:** control type, sensitivity, tutorials and the other options of the game are those of your normal save now
- **The harder challenge** of the second drone (WIP): the boss has an entrance of his own with cameras in the arena, and his light, his blows and his aura
  take the colour of the phase. You see and hear when a phase begins, when his end is near and the last hit. After a defeat the entrance takes only two
  seconds. After a win come a scene, which can be skipped, and a window with time, best time and tries. Not seen on a real graphics card yet
- The two drones in Base Camp make a sound when you use them
- Fixed: going to the title screen in the moment of a boss's last hit could leave the game in slow motion

**Launcher and game**
- **Dumps of the Switch 2 Edition:** if you choose the Switch 2 part, the launcher recognizes it and takes the Switch 1 part from a folder next to it. If
  there is none, it says what is needed. The Switch 2 part alone still does not run
- **Sound with two controllers:** with two controllers connected the sound had holes in the whole game, and the rumble stopped. Both are fixed
- **Several controllers:** the one whose button you press plays. Before, the one connected first stayed in charge, and a pair of Joy-Con did nothing while an
  Xbox controller was switched on, for example
- **Windows:** on the page "Advanced" the buttons no longer cover the last rows, texture memory and frame rate
- **Linux:** if the game's folder `MP4` is a link to another drive, the launcher no longer removes that link when it closes. The game files themselves
  were never touched. If the link is gone, create it again
- Fixed: four calls of the game were answered with 0. That made angles of turns in some animations wrong and could mute single sounds

**Code**
- 994 more functions match byte for byte (75,117 now)
- New tool `tools/massfit.py`: tries thousands of forms of a function in half a minute

## v0.4.2 (2026-12-30)

A much smoother first start: the shaders of the whole game are prepared ahead. Also fast travel in the normal game and fixes for Vulkan: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.2).

**Shaders: a much smoother first start**
- **New players start with Vulkan.** With OpenGL and an NVIDIA card, the very first start could run at about 20 images per second for minutes,
  because the driver holds up the game while it prepares shaders. With Vulkan the same start ran at about 60, up to and including the first
  scene (measured on an RTX 4080 SUPER, not yet on AMD or Intel)
- **You already play with OpenGL?** Nothing changes by itself. For the smoother start choose Vulkan in the launcher or under "PC Settings".
  If Vulkan does not start, the game takes OpenGL by itself
- **All eight areas are prepared at the first start,** from the title on, with one percentage in the game's look. For the smoothest game wait
  until it is gone. After a new graphics driver it runs again
- **You can also play at once:** the first time you enter an area, its loading screen now stays until that area's shaders are ready, with the
  percentage and for 60 seconds at most. The rest goes on in the background. If the 60 seconds are not enough, short stutters can remain
- What is prepared now has the form the game draws. Before, many shaders of an area were compiled once more while you played
- Weather, reflections and the port's other effects are prepared as well and no longer wait for their first appearance
- **First scene of a new game:** the picture could stand still for up to 12 seconds, and the sound was gone afterwards.
  Now both wait together and only as long as needed
- Short stutters can still happen, above all on slower PCs. Please tell us how it goes, best with the log

**Picture**
- Fixed with Vulkan: depth was read while it was written. In Sol Valley this happened in ordinary scenes, and on some graphics cards it may
  be why shadows flicker there. We could not check that on an AMD card yet

**Game**
- **Fast travel:** on the world map, point at an area you have been to and press the right stick. From the key of the Volt Forge on; out of an
  area only once it is finished. On by default ("Fast Travel" on the page "Game Mode")
- **Every journey** leads through a tunnel of light in place of the loading screen, in Free Roam too
- **Pause menu:** the options no longer open an entry by themselves when you come back to them, so L and R change the page at once
- **The achievement "Long Distance"** counts only what you ride in games that count for achievements, no longer kilometres from the randomizer or
  Free Roam, for example. If there are saves of such modes, it begins again at 0 once. What is unlocked stays unlocked
- **Find Best Quality** measures the game and no longer the menu it is started from. Until now it could choose a level that is too high

**Also fewer stutters**
- Connecting or removing a controller or another input device no longer stops the game for a moment
- **New rooms:** with Vulkan, graphics memory is asked for ahead of time and kept for the next room. Textures are prepared by several processor
  cores, and draws wait for the graphics card less often
- Scenes with many effects need less of the processor

**Controllers**
- **Motion aiming that drifts by itself,** as reported with Joy-Cons: put the controller down for a few seconds. The game then learns the
  sensor's zero and takes it off
- **SDL 3 on Windows:** it uses the zero that is stored in Switch controllers, and it can recognize controllers of the Switch 2 on a USB cable
  (not over Bluetooth)
- We could not check either with real controllers yet. Please tell us how it goes

**Boss rush**
- Fixed: in his final phase the last boss aimed past Samus
- **The harder challenge** of the second drone (work in progress): a livelier aura around the boss, and a black picture until the fight begins
- The rest room's doors are locked, its statue can no longer be scanned, and the glow on the door has no hard edge

**Code**
- 759 more functions match byte for byte (74,123 now)
- New tools that search for the original's way of writing a function (`tools/rephrase.py`, `readfit.py`, `switchtree.py`, `treefit.py`)
- Entities and components share types and lookups instead of copies
- The log names the processor and what a long image was busy with

## v0.4.1 (2026-12-29)

Mostly fixes, fewer stutters in every area and a boss rush out of your own game: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.1).

**Picture and weather** (Sol Valley)
- **Rain:** comes in gusts, leans with the wind, splashes on the ground, draws rings in puddles and is lit by the bike's light
- **Sandstorm:** sand blows by in wisps instead of bright lines. Puddles no longer shine violet in it
- **Sky:** the sun stands where the game's own shadows have it and has no disc by day, the moon is no longer made of square patches.
  Thunderstorms at night are brighter, and the bike's light shines where the bike looks
- Fixed with the time of day: shadows in rows, patches without a cause, burnt-out sand and black triangles in the bike's light

**Controls**
- **New keys by default:** the mouse looks from the start, left click fires, right click locks on and scans, Space jumps, Escape opens the
  menu. "Buttons and Keys" switches back to the earlier keys ("Console"). Keys of your own stay as they are

**Game**
- **After the finale:** a finished save goes on at the save station in Sol Valley with your gear and progress. "After the Finale" set to a
  new game leads to one with the logbook, as in the original
- **Play the finale again:** in a finished save, Sergeant Duke in Base Camp offers the way there once more. Your save is copied to an empty
  slot first; without one he does not offer it
- **Fewer stutters:** the shaders are prepared from your own game files, for the title and the first level at the first start, for every
  other area when you are in it or next to it
- **Green crystals:** each one in Sol Valley can count 1, 2, 3, 5 or 10 times ("Green Crystals" on the page "Game Mode")
- **Varmis** shows himself in Sol Valley before the Great Mines (trial)
- Fixed: the scan visor marked nothing with supersampling and in pictures larger than 1600 x 900, such as 21:9
- Fixed: the end of the story wrote over the slot's own save. The finished game goes into the automatic save now
- Fixed: a rare freeze when a film ends

**Boss rush**
- **From your own game:** with "Boss Rush in Base Camp" a guardian drone of the Chrono Tower hovers in Base Camp and starts a run without a
  restart, against the bosses you have already beaten; in a finished save the last one is among them. Afterwards your game goes on where
  you left it. Off by default
- **A second drone** beside it offers a harder challenge once the story is finished. Work in progress, not yet fought to its end in a test
- **Rest room first:** a run begins in the rest room, with the clock at zero. The window there counts the fights and has a hint for the boss
- **Give up a run:** back to the title screen, or to Base Camp if the run came from there
- **The last hit:** in slow motion and without the boss's death scene. Flash and sparks start where it hit, the boss glows red, and the
  picture blurs until it is black
- After the finale no ending and no credits play, the times of the run show in the rest room
- Fixed: an invisible wall in the midst of several arenas

**Launcher**
- In all ten languages of the game; until now only English and German
- The achievements reach RecompLauncher

**Code**
- 1,010 more functions match byte for byte (73,364 now), many of them found by a random search for nearly matching ones (`tools/permute.py`)
- Many more names for numbers, flags, types, fields and functions

## v0.4.0 (2026-12-28)

Weather and light in Sol Valley, a tidier pause menu, `.nup` packages: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.4.0).

**Picture and weather**
- **Sol Valley:** with changing weather a storm is a place: a front of dust or a dark cloud with rain that crosses the desert and can be
  ridden towards or away from. Lightning strikes a place, with light, shadows and later thunder. How often and how strong the weather is and
  how long a day lasts can be set
- **Shadows and ground:** small stones throw shadows, slopes are lit by the way they face the sun, rain makes the ground wet, and the bike has
  a light at night and in storms
- Fixed: patches with straight edges, and sky and ground in blocks

**Menus**
- "Overview" in the pause menu: goals, achievements, radio log and the finds of the randomizer. The PC Settings hold only settings now
- The pause menu opens where you left it (can be switched off). A sign shows what differs from the standard, and what needs a restart

**Game**
- **Chips at once:** the Fire, Ice and Thunder Shot are built in where the chip is found. Off by default
- **Boss rush:** the fight against Varmis ends with his last hit, nothing is left lying in the bosses' rooms, and the picture fades between
  two bosses. The ways out of a fight are locked: doors, fences of light, and a ring of sandstorm around Varmis' hunting ground. The scenes
  in which Phenoros grabs Samus are shown again, they belong to the fight

**Launcher**
- **Updates itself:** when opened, it looks on GitHub for a newer version and asks before it downloads anything. It checks the file's checksum,
  leaves game files, saves and settings alone, and keeps the version before for the way back. Can be set to automatic or off
- **Linux:** adds the game to Steam, and starts with fitting settings on a Steam Deck. Not tried on a real one yet
- Takes a `.nup` package of the game, too, and checks every file in it
- Support for [RecompLauncher](https://recomplauncher.com): setup without a window, settings, saves and folders. Not tested in RecompLauncher
  itself yet

**Fixes**
- Windows: the automatic copies of the save were no longer renewed after the first run, and boss rush lost the game's options
- Controllers count only while the game's window is in front, so an overlay or another program no longer moves Samus
- The game no longer freezes in the fight against Keratos, a mistake of v0.3.0. A second one of its kind is corrected too
- Samus no longer falls through the world at the lift up into Sol Valley when its scene is skipped early

**Decompilation**
- 1,025 more functions match byte for byte (72,354 now), and large parts of the code are easier to read: named types and fields, shared vector and matrix types

## v0.3.0 (2026-12-28)

Boss rush, a garage for the Vi-O-La and achievements: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.3.0).

**New ways to play**
- **Boss rush:** ten bosses one after another with full equipment, a clock and best times. You choose which come. It starts right at the
  first fight, skips the scenes in between and has a room to rest between two bosses. "Restart" in the pause menu repeats the fight or the
  whole run. It has its own saves. In test runs every boss appeared; not every fight was played to a victory
- **Challenges on the Vi-O-La:** five courses through gates in Sol Valley with best times, a ghost and medals, and crystals for jumps, drifts
  and rows of enemies. Off by default, always on in Free Roam
- **Desert hordes:** up to 50 enemies at once in Sol Valley, off by default
- **Mods for the enemies of the desert:** change how often they come and how strong they are, or put in enemies from other rooms
  ([docs/gegner-mods.md](docs/gegner-mods.md), German)
- **Hard** can be chosen from the start, for a new game and in a running one
- **Randomizer:** progressive shots (off by default), upgrades spread better over the areas, two shrines of one kind no longer give the
  same find, the ball jumps with either bomb
- **Achievements:** 40 for the story of the original, with a page in the PC Settings. What an existing save already has is unlocked when you
  load it. Free Roam, Randomizer, boss rush and "After the Story" do not count. Those for bosses were not earned in real play yet

**A page for the Vi-O-La in the pause menu**
- All eight designs from the start, paint and glow in colors of your choice, a trail of light, riding profiles, four more cameras, and the
  speed limit can be switched off. As in the original until you change it
- **Radio:** 31 more pieces of the game, your own music from the folder `music` beside the saves, random order, and a list to choose from
- **Logbook** with distance, time and top speed

**Picture and menus**
- **Time of day in Sol Valley:** changing, or always day, evening, night or morning. Off by default. The shadows of rocks
  and dunes move with the sun and the moon
- **Weather in Sol Valley:** no noise on the far mountains, and sand and rain no longer jump while you ride
- **Vulkan** makes the shaders of a new room in a better order, so what is missing should appear sooner. Not measured on a real graphics
  card yet
- The film before the title can always be skipped. Boss rush and Randomizer have settings pages of their own, and "Controls" has a new page
  for camera and aiming

**Fixes**
- Crashes: with Mesa drivers since the reflections, now and then in the opening films, with electric effects
- No long stop at the boss arena of Volt Forge
- Scenes wait for their graphics with Vulkan instead of jumping
- After a fast travel from the save station in Sol Valley its music no longer goes on for good

**Decompilation**
- 5,652 more functions match byte for byte (71,329 now)
- Most of the areas of the code have readable names and types now: world, drawing, physics, loading, scripts, damage, player control, sound,
  animation, effects and others. Most of the names are guesses

## v0.2.1 (2026-12-26)

The whole Randomizer for everyone: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.2.1).

- **The launcher makes the Randomizer's list of places itself**, `randomizer_places.txt`, from your own copy of the game, in about a
  second. With it, expansions and the large green crystals of Sol Valley are shuffled too, and small crystals, crystal colors, free
  order and the logic of "After the Story" work: everything marked with † below
- It happens when you install, or at the next "Play" if the game is installed already
- **A round you have begun stays as it is.** If the Randomizer is on and there is a save, the launcher waits. For a round with all
  places, switch the Randomizer off in the game, quit, press "Play" in the launcher, switch it on again and start a new game
- The same seed gives another distribution with the list than without it

## v0.2.0 (2026-12-26)

Second test release for Windows and Linux: [download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.2.0).

### New: picture (page "Graphics" of the PC Settings)

All of it is off or set as in the original until you turn it on.

- **Sol Valley Weather:** clouds with shadows, dust haze, sandstorms and thunderstorms, changing or fixed. Picture and sound only,
  enemies and driving stay the same. No rain under arches and rocks
- **Upscaling (FSR 1):** the game draws at 77, 67, 59 or 50 % and is enlarged, which takes load off the graphics card
- **SMAA** as a second kind of edge smoothing, next to FXAA. The displays in the helmet stay sharp
- **Reflections:** smooth floors, water and metal mirror what the picture shows
- **Ambient occlusion:** corners, joints and the ground under things get less light
- **Light shafts** of the sun in Sol Valley
- **Glow:** the strength of the game's own glow, from 0 to 300 %
- **Soft shadow edges** for the shadows of moving things
- **Smooth gradients:** no color bands in skies and dark rooms

### New: Randomizer

The game shuffles its 28 single items on its own. Points marked with † need a list of all places, `randomizer_places.txt`. v0.2.0
cannot make it; since v0.2.1 the launcher does. Without it expansions and crystals stay where they are, and the logic follows the order of
the original.

- **After the Story:** a new game starts in Sol Valley with the Vi-O-La, its boost and its weapon. All areas but the Chrono Tower are
  open, all five bosses are there, and so are both fights against Sylux in the Volt Forge. With the bosses' keys, Sergeant Duke at the
  Base Camp takes you to the finale
- **Keys for the tower:** 1 to 5 keys open the Chrono Tower, for shorter rounds
- **Hints:** after you save at a station, a message names the area of your next important find, or also the exact place. On by
  default (area only)
- **Page "Finds"** in the PC Settings of the pause menu: what you have, what is missing, and where there is still something to find
- **Small crystals†:** the 907 crystals of 6 in Sol Valley can hold items too. The world map marks those with a single item
- **Crystal colors†:** violet for an item, yellow for an expansion, green for crystals
- **Windows for finds:** the game's own window now names what you really get. Morph Ball bomb, Space Jump, Boost Ball and grapple beam
  have a window for the first time. At the places of expansions this needs the list†
- The page "Mission" is there from the start, and the altar in Fury Green takes green crystals in every round

### Changed

- **Logic of "After the Story"†:** it starts from Sol Valley and knows what opens the shrines (Psychic Crystal and the right shot). With
  small crystals on, items you need can lie in crystals that the map marks
- Rounds you have begun keep the distribution they started with

### Fixed

- Crash in fights, caused by the damage code
- Crash in Flare Pool
- Cutscenes and subtitles keep pace with the voices
- Some doors in Flare Pool could turn the whole picture white
- A short message no longer stays on screen when a window opens over it

### Decompilation

- 289 more functions match the original: 65,677 instead of 65,388
- `src/g2c`, the resource factories and the generated files of `src/ctor` under 250 lines are rewritten to be readable
- Compiler option `-aarch64-enable-copy-propagation=0` found: the original was built without this pass, see
  [docs/compiler.md](docs/compiler.md)
- New tool `tools/rewrite.py`: tries small changes to a function until it matches

### Not checked yet

- The cost of the new picture settings in frames per second on a real graphics card
- "After the Story" from start to finish: the start, the beginning of the boss fights and the way into the finale were seen, no fight
  was played to its end
- The windows of energy tanks, scenes and crystals in the Randomizer: only tested automatically. The altar's windows may still name the
  original items

## v0.1.0 (2026-12-25)

First test release for Windows and Linux, without game data:
[download and notes](https://github.com/Furion-93/lamorn-archive/releases/tag/v0.1.0).
