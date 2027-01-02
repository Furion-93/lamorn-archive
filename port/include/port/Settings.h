#pragma once
// The settings of the PC version: what the pages "PC Settings" of the game's own menus show (src/pcmenu). They start with the
// environment variables (Port.h: Config) and the key file; what the player changes in the menu wins over both and is kept in
// pc_settings.ini next to the save folder (MP4_SETTINGS=<file>; "-": keep nothing). The game's save and options are never touched.
#include <cstdint>
#include <string>
#include <vector>

namespace port::settings {

enum MouseActs { kMouseMotion = 1, kMouseView = 2, kMouseStick = 3 };  // MouseSteers; 0 was the stick in earlier versions
enum Id {
    Fullscreen, WindowSize, PictureFormat, Resolution, Upscaling, Upscaler /* 1: FSR 1, 3: FSR 3.1, see port::Fsr3Share */, Supersampling, FullScale, DynamicScale, VSync, Mode, HudSize, HudOpacity, Messages, MessageSize, Gamma, Contrast, Saturation, ColorFilter, FilterStrength, Hdr, HdrWhite, HdrPeak /* cd/m2 */,
    Quality, Renderer, Anisotropy, TextureDetail, TextureMemory /* 1: packed, see src/nvn/BcPack.cpp */, Scaling, Sharpening, Smoothing, Gradients, Glow, LightShafts, Occlusion, Reflections, Shadows, ShadowEdges, ObjectDetail, FieldOfView, Weather, WeatherOften, WeatherStrength, DayTime, DayLength /* minutes */, Zones,
    FrameRate, LoadRate, Overlay, Shaders, Ahead,
    Volume, Background, BikeRadio, RadioOwn, RadioShuffle, BikeDesign, BikePaint, BikeGlow, BikeTrail, BikeDrive, BikeLimit, BikeCamera, BikeBefore /* the design under BikePaint + 1 */, Radio, SubtitleSize, Speakers,
    KeySet,  // which keys the actions have at first: see DefaultKeys
    MouseLook, MouseSteers, MouseSpeed, MouseInvert, ButtonSymbols, QuickButton, Layout, Vibration, DeadZone, LightBar, Triggers,
    PauseAway, Language, SkipScenes,
    TitlePlace,  // a place of the game in real time behind the title's menu (launcher/TitleWorld.cpp)
    IntroFlight,  // port/FilmRest.h, work in progress: the end of the opening film in real time
    Switch2,
    Randomizer, RandoSeed, RandoLogic, RandoFree, RandoStory, RandoSmall, RandoColours, RandoKeys, RandoHints, RandoShots,
    FreeGame,  // port/FreeGame.h; it and Randomizer switch each other off
    Horde,     // so many enemies at once in Sol Valley, 0: as in the game
    Pirates,   // port/Pirates.h: Space Pirates as one more encounter of Sol Valley
    PiratesOften,  // 0 seldom, 1, 2 often, 3 nobody else; at once
    CrystalCount,  // every crystal of Sol Valley, that often; see freegame::CrystalTimes
    VarmisGuest, VarmisWon,  // launcher/Varmis.inc, work in progress: he comes back to Sol Valley; he was beaten there, which gives a paint
    LevelAdvice, RateAdvice,  // port/Advice.h has asked: about the quality; about a lower frame rate, 2: also below 40
    MenuMemory,  // the pause menu opens where it was left
    ChipShots,  // the shot of a chip where the chip is found (src/pcmenu/ChipScenes.h); see ChipsAtOnce
    ChargeShot,  // the full charge of the power beam: 0 as in the game, 1 more damage (port/ChargeShot.h)
    LiveAll,  // IntroFlight, LiveEnding and LiveScenes together: 0 off, 1 on, kCustomScenes; see Follows
    LiveEnding,  // what follows the fight with Aberax plays in the hangar, not as a film (src/pcmenu/LiveEnding.h); see LiveEndings
    LiveScenes,  // other films of the story whose scene is still in the level (port/LiveScenes.h); see ScenesInGame
    AfterFinish,  // launcher/AfterFinish.cpp: a finished game goes on in Sol Valley, 0: a new one with its logbook, as in the original
    FastTravel,  // in the normal game, from the world map (launcher/FreeGame.cpp); Free Roam always has it
    Dares,     // races and feats on the bike (port/Challenges.h); Free Roam always has them
    BossRush,  // launcher/BossRush.cpp: one boss after the other against the clock; it, Randomizer and FreeGame switch each other off
    RushCarvex, RushXelios, RushKeratos, RushPhenoros, RushArchive, RushCore, RushGriever, RushFinale, RushAberax, RushVarmis,  // its bosses, as in the story
    PlayMode,  // which of FreeGame, BossRush and Randomizer is on, kPlay...; see Follows
    RushCamp,  // a guardian in Base Camp offers the mode in a game of the story (launcher/RushCamp.inc); see DroneInCamp
    RushRest,  // a room to rest in between two of them
    ControlType, LookX, LookY, LookInvertX, LookInvertY, GyroAim, LockX, LockY, LockInvertX, LockInvertY,  // OfGame
    kIds
};
constexpr int kFullShare = 101;  // Upscaling "100 %": the full size, FSR 3.1 only smooths the edges; nothing with FSR 1. 100: off
enum class Kind { Switch, Named, Slider, Number /* 0..last, 0: none yet; set by a row of its own */ };

struct Info {
    const char* key;  // in the file; the texts of src/pcmenu/Strings.inc have the same name
    Kind kind;
    int standard;                    // value "restore defaults" sets
    int low, step, last;             // Slider: value = low + position * step, positions 0..last
    std::vector<int> values;         // Named: value of each position
    std::vector<const char*> names;  // Named: text of each position; "=...": shown as it is
    bool restart = false;            // only read when the game starts
};
const Info& Of(Id id);

int Value(Id id);     // what is in effect; any thread
int Position(Id id);  // the player's choice, also while Compare or TryQuality shows another
int LastPosition(Id id);
constexpr bool OfGame(Id id) { return id >= ControlType && id <= LockInvertY; }  // an option of the game, which keeps it itself (launcher/PcMenu.cpp): never in our file
void Mirror(Id id, int value);          // of those: what the game has
void SetValue(Id id, int value);        // SetPosition of the nearest one
void SetPosition(Id id, int position);  // applies it at once where that is possible, and saves it
bool Enabled(Id id);                    // false: has no effect now, shown grey
bool Stored(Id id);                     // from the player's file, not from the start options
constexpr int kCustomQuality = 5;       // Quality: 0 handheld PC, 1 low, 2 original, 3 high, 4 ultra: the values of a few other settings, never in the file
constexpr int kCustomScenes = 2;        // LiveAll: only some of them
enum { kPlayNormal, kPlayFree, kPlayRush, kPlayRando };  // PlayMode
constexpr bool Follows(Id id) { return id == Quality || id == LiveAll || id == PlayMode; }  // stands for a few other settings and follows from them: never in the file, nothing to reset
constexpr int kSeedDigits = 7;          // RandoSeed: what the menu sets, 1..9999999 as in mp4-recomp; MP4_RANDOMIZER may give any 32 bits
uint32_t Seed();                        // RandoSeed as it is; 0: none
void NewSeed();                         // a random one
int QualityValue(Id id, int level);     // the value of a setting at a level; -1000: does not belong to it
int AtStart(Id id);                     // the value this run started with, for those that need a restart
bool StoryStarts();                    // a new game of this run begins after the story (launcher/StoryStart.cpp)
bool DroneInCamp();                    // RushCamp counts in this run: only in the normal game
bool ChipsAtOnce();                    // ChipShots counts in this run: not beside Randomizer, FreeGame and BossRush, which hand out the shots themselves
bool NormalGame();                     // this run has neither Randomizer nor FreeGame nor BossRush
bool LiveEndings();                    // LiveEnding counts in this run: only in the normal game (Overlay.cpp asks whether films can be played; ending::Built(): the room was made)
bool ScenesInGame();                    // LiveScenes, likewise
bool Pending(Id id);                    // changed, but the running game still uses the old value
void Reset(Id id);
bool Differs(Id id);                    // the player's choice is not what Reset sets

// Values in place of the player's for the settings of the picture. Neither is saved; changing one of those settings ends it.
bool Compare();              // F4: all as in the original, or back. false: they are, there is nothing to compare
bool Comparing();
int UsualFrameRate();  // FrameRate, without the one that "Handheld PC" or LowerFrameRate set
void LowerFrameRate(int rate);  // the search for the best quality: the next level that is chosen gives back the one before
void TryQuality(int level);  // those of Quality at this level; -1: over
int TriedQuality();

void StartValue(Id id, int value);  // of the key file, before Load
void Load();      // before the window opens
void Poll();      // main thread: window changes, writing the file
void Flush();     // at the end: writes what is still waiting
void Decided(Id id, int value);    // at the start: the program chose for the player, and keeps to it from now on
void Corrected(Id id, int value);  // at the start: the chosen value did not work, this one runs
void Observed(Id id, int value);  // changed from outside the menu (Alt+Enter, F11): keeps it too

std::string LanguageCode();  // of the setting; empty: as the PC

// ---- keys and buttons. Actions: the bits of nn::hid::NpadButton 0..15, then left / right stick: left, up, right, down
constexpr int kKeyActions = 24, kPadActions = 16;
constexpr int kMouse1 = 512;  // SDL_NUM_SCANCODES: numbers from here on are mouse buttons
std::vector<int> Keys(int action);  // SDL scancodes, kMouse1 + n; any thread
int PadButton(int action);          // the button of the controller, by its place on a Switch controller
constexpr int kKeySets = 2;         // KeySet: 0 as usual on a PC, 1 by the buttons of the console (with the key file, if there is one)
void DefaultKeys(int set, const std::vector<int> (&keys)[kKeyActions]);  // before Load
// The new key trades places with the one it replaces. A key and a mouse button can serve one action together.
// false: the key is in use and there is none to give for it
bool Bind(int action, int key);
void BindPad(int action, int button);
void ResetKeys();  // to those of KeySet, the buttons too
uint32_t Generation();  // counts changes of settings, keys and the device: texts that show them are made again
void Touch();

}  // namespace port::settings
