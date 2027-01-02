// The boss rush (settings::BossRush): one boss after the other, against the clock. A new game begins "After the Story" (StoryStart.cpp), where
// every boss is still to come and the rooms are as at the story's end.
//  - It begins in the room of the first boss, in place of the save station (mp4x_bossrush_start), with all equipment (Begin). To the next ones she is
//    taken as if she had saved there and died (GoTo). A door would not do: the only ones of these rooms lead back from the vault behind the boss,
//    and the scene with the key starts at once.
//  - A boss is beaten when his room says so: each of them sets a variable, but for Aberax, whose end leads to another room (leaves).
//    Then missiles and shots are full again, damage stays.
//  - After a defeat the game goes on from there: the same boss with full energy, for kPenalty seconds. Anywhere else she is taken back to him.
//  - Which bosses come is the player's choice (settings RushAberax and so on), read when a new game begins.
//  - The clock runs with her in control only, not in pauses, scenes and while loading. The best run is kept in best.txt in the mode's save folder.
//  - The picture fades out before she is taken on (Darkens), and in again once she stands in the next room and its scenes are skipped (arrives).
//  - Cutscenes skip themselves (SkipScenes.cpp asks mp4x_bossrush_skips). None is to be seen after a win: the last hit leaves the boss a trace of health
//    (wrap of EvaluateHealth, and HealthHolder::SetHealth in FreeGame.cpp), so his death does not begin. It is shown instead (Blow): the clock stands, the displays are gone, all is slow for two
//    seconds, he glows red, and the picture runs outward from where he was hit (nvn::DrawBurst). Then it gets dark, and she is taken on. Should he fall in another way, his scene is left behind (WonInScene).
//  - The finale's scene between its two rooms runs while the second one is loaded, and the game takes no skip then: it stays black and silent (Covers).
//  - The run ends in the room of the rests (AtEnd), with its times; no scene and no credits.
//  - The pause menu's map has a button to start again (FreeGame.cpp, OnRushMap): the fight, which costs as much as a defeat, or the run. The save
//    in memory that GoTo makes is kept twice for that, as it was at the start of each; going on from one of them is what "last checkpoint" does.
//  - Varmis hunts her in the desert, where rooms change as she rides (roams). She sits on the bike from the start: his first blow comes after five seconds,
//    and takes most of a tank. He is there only at one stage of the story, which is set for him (before), and
//    beaten when it goes on: what the story wants after that, the power cell in his body, she has.
//  - Before each boss she may rest (settings::RushRest), and then the run begins there too: in the room of the last Lamorn in the Chrono Tower, where the
//    clock stands (Rest). At the statue and at the door of light a window offers the fight, full energy for kHeal seconds, a hint for the boss, and to
//    give up the run (GiveUp). Any way out of the room leads to the fight too.
//  - A run also begins out of the player's own game, at the drone in Base Camp, and leads back there (RushCamp.inc).
// Another boss: a line in kBosses, in the order they come: his setting, his room, the variable it sets when he is beaten, its value then; and a
// setting with his name (Settings.h, Settings.cpp, Pages.cpp, Strings.inc).
// Tests: MP4X_BOSSRUSH=volt,ice takes these bosses only, in this order; with MP4X_BOSSRUSH_FORCE=<n> her hits count n times, and no best time is kept.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <mutex>
#include <span>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

#include "Bosses.h"
#include "Shots.h"
#include "nvn/nvn_port.h"
#include "port/CampDrone.h"
#include "port/Challenges.h"
#include "port/Looks.h"
#include "port/Message.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/Settings.h"
#include "port/Weather.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
// the game's: the room a saved game starts in; a save, flags 1: that room stays, 4: only in memory; where: the start in the room, zeros: its own
GAME void Fn_710082AF84(u8* state, const u8* room);
GAME void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where);
GAME u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);  // everything linked to that state gets its message
// the player's scripts ask the first in each frame: is she to sit on the bike at once, wherever it is; and say with the second that she does
GAME u32 __real_Fn_7101214F48(u8* bike);
GAME u32 __wrap_Fn_7101214F48(u8* bike);
GAME void __real_Fn_71012162C4(u8* bike);
GAME void __wrap_Fn_71012162C4(u8* bike);
GAME void __real__ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where);
GAME void __wrap__ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where);
GAME bool mp4x_title_mounts(bool done);                            // is she to sit on the bike there at once; done: she does
GAME bool mp4x_title_world(const u8* world);                      // TitleWorld.cpp: this one is only seen, behind the title's menu
GAME void mp4x_story_anew(u8* world);                             // StoryStart.cpp: the running game becomes one after the story
GAME void mp4x_story_anew_over(u8* world);                        // there: once a save of that is made, the game goes on as it was until it is loaded
void mp4x_story_back();                                          // there: back in the player's own game
GAME bool mp4x_story_been(u8* world, const u8* room);             // there: she has been in that room
bool mp4x_story_ended();                                         // there: this game goes on after the finale
GAME void mp4x_story_move(u8* world, const double* at);           // there: puts her there, in the room she is in
GAME bool mp4x_paused(const u8* world);                           // FreeGame.cpp
GAME const u8* mp4x_story_room(const u8* world);                  // StoryStart.cpp: the room she is in, null: none, or it changes
GAME int* mp4x_story_variable(u8* world, const u8* variable);     // there, null: no room has it yet
GAME int* mp4x_story_variable_in(const u8* table, const u8* variable);  // there: the same before there is a world
GAME void mp4x_story_enter(u8* table, const u8* room, const u8* variable, int value);  // there: the same, and the room if there is none
GAME void mp4x_story_put(const u8* table, const u8* room, const u8* variable, int value);  // there
GAME float mp4x_story_amount(const u8* world, u32 item);          // there
GAME float Fn_7100701694(u8* heart, u8* world);                   // the health in a component
GAME void __real_Fn_710060B754(u8* self, u8* world, void* variable, u64 a);  // HealthPhases_GetPhase of the scripts: self + 0x84 into a variable
GAME void __wrap_Fn_710060B754(u8* self, u8* world, void* variable, u64 a);
GAME void __real_Fn_71009F7DA8(u8* self, u8* world, u64 a, u64 b, u64 c, u64 d, u64 e, u64 f);  // CarvexCore_SpawnVinesForPhase of the scripts
GAME void __wrap_Fn_71009F7DA8(u8* self, u8* world, u64 a, u64 b, u64 c, u64 d, u64 e, u64 f);
GAME void __real_fn_7100317204(u8* self, u8* world);  // CarvexVine_UpdateVineFacingForIdle: where a vine turns while it waits
GAME void __wrap_fn_7100317204(u8* self, u8* world);
GAME void __real__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(float seconds, float, float, float, float, float, float, float, u8* flight, u8* shot, u8* world);  // a shot flies on, after her
GAME void __wrap__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(float seconds, float, float, float, float, float, float, float, u8* flight, u8* shot, u8* world);
GAME void __real_Fn_71006560C0(u8* self, u8* world, const u8* message);  // a message to what leaves energy and ammunition behind
GAME void __wrap_Fn_71006560C0(u8* self, u8* world, const u8* message);
GAME bool mp4x_story_equipped(const u8* world);                   // there
GAME void mp4x_story_set(u8* world, u32 item, int most, bool add);  // there
GAME void mp4x_story_keep(u8* world, bool back);  // there: remembers what she has, or puts it back
GAME double* mp4x_story_position(const u8* world);  // there: in the world, null: none
GAME bool mp4x_story_spot(const u8* world, double* at);  // there: where she is in her room, three numbers
bool mp4x_scene_runs();  // SkipScenes.cpp
const u8* mp4x_scene_name(int* steps);  // the scene that runs, and its steps
GAME u64 __real_Fn_71009B9730(u8* change, u8* world, u8* request);  // starts a change of rooms, as a door does
GAME u64 __wrap_Fn_71009B9730(u8* change, u8* world, u8* request);
struct Health {  // CDamageComponent::Health of include/game/DamageComponent.h: before a damage and after it
    alignas(8) float before;  // each in a register of its own: src/ is compiled by the rules of ARM, which return two floats so
    alignas(8) float after;
};
static_assert(sizeof(Health) == 16);
GAME u8* _Z16FindHealthHolderP16CDamageComponentP12StateContext12EntityHandle(u8* component, u8* world, u32 source);
GAME Health __real__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(u8* component, u8* world, const u8* info, u32 source, bool hurts, const u8* effect, int* fate, float amount);
GAME Health __wrap__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(u8* component, u8* world, const u8* info, u32 source, bool hurts, const u8* effect, int* fate, float amount);
GAME void mp4x_bossrush_frame(u8* world, float seconds);
GAME void mp4x_bossrush_loaded(bool fresh, const u8* table);
GAME void mp4x_bossrush_beaten(u8* table);  // for StoryStart.cpp, in any game
GAME void mp4x_story_changes(u8* world, const u8* room);  // StoryStart.cpp: a change to this room begins
void mp4x_bossrush_start(u8* room);
int mp4x_bossrush_slots();
float mp4x_bossrush_force();
float mp4x_bossrush_harder(bool player);     // for FreeGame.cpp: what a hit counts, on her or on others
bool mp4x_bossrush_on();
bool mp4x_viewer_on();                       // SceneViewer.cpp: a scene is watched, in a game of its own
bool mp4x_bossrush_skips();                  // for SkipScenes.cpp: no scene is to be seen now
bool mp4x_bossrush_shows(const u8* scene);   // the same: but this one is (SyluxEx.inc)
void mp4x_bossrush_again(bool run);          // for FreeGame.cpp: once the pause menu is closed, the run or this fight begins anew
bool mp4x_bossrush_can(bool run);            // it can
bool mp4x_bossrush_visits();                 // the run came out of a game of the story, and can go back there
void mp4x_bossrush_left();                   // for StoryStart.cpp: the title screen, or a save is read from the file
void mp4x_bossrush_home();                   // as again: back there
bool mp4x_bossrush_fallen(const u8* name, const float* hit, u32 who);   // for FreeGame.cpp: the health in that component is gone; where the hit was, null: not known, and on whom (handle). true: the boss, who keeps kLeast of it
float mp4x_bossrush_pace();                  // for Hud.cpp and View.cpp: how fast the game runs, 1 but for the last hit
float mp4x_bossrush_speed();                 // for FrameStep.cpp: the same, and that of the entrance of Sylux EX
GAME bool mp4x_bossrush_eye(u8* world, float (*matrix)[4], float* angle);  // for Photo.cpp: the camera of that entrance; false: the game's
}

namespace {

struct Guid {
    u8 bytes[16];
    constexpr Guid(const char* hex) : bytes() {
        auto digit = [](char c) { return (u8)(c <= '9' ? c - '0' : c - 'a' + 10); };
        for (int i = 0; i < 16; i++) bytes[i] = (u8)(digit(hex[2 * i]) << 4 | digit(hex[2 * i + 1]));
    }
    bool Is(const void* p) const { return !std::memcmp(bytes, p, 16); }
};

constexpr Guid kNone("00000000000000000000000000000000");

constexpr struct {
    const char* name;
    port::settings::Id chosen;
    Guid room, beaten;
    int value;  // the variable then
    Guid next = kNone;   // where the fight goes on
    Guid begins = kNone; // a component of the room, whose state brings the boss
    u32 state = 0;
    Guid leaves = kNone;  // no variable: beaten when he is dead and the way leads to this room
    struct {
        Guid variable = kNone;
        int value = 0;
    } before[1] = {};  // of the story, for him to be there again
    bool roams = false;  // through the desert: every room there is his
    bool later = false;  // a new game cannot begin in his room (Begin)
    Guid heart = kNone;  // the component with the health that is gone with the last hit: nothing but his death follows
} kBosses[] = {
    {"aberax", port::settings::RushAberax, "371e8cbc0e2b7342b9678d08ee437008", kNone, 1, kNone, kNone, 0, "d3e7d911d21ee942951929747319013c", {}, false, true, "aa38c320bcec8900a50f4cd09fccd7cb"},
    {"fury", port::settings::RushCarvex, "53cea646bd5d0a46b857618e179a01af", "9fa4c5bd5fc6cc468729a827c026890b", 1, kNone, kNone, 0, kNone, {}, false, false, "a479c08c9bcb9e07b30f6891d7cc5029"},
    {"archive", port::settings::RushArchive, "bc2bb759201dc84098fd30a5e4dc2b49", "265210c8f144ac4eb5244d1eb36584b8", 1, kNone, kNone, 0, kNone, {}, false, false, "85f7ff36dc76910ab1050785744e4bf5"},
    {"volt", port::settings::RushXelios, "8cb26a478d464b48a83b5feebbe4eac2", "ad25851432fad34fb4e49bfaa962ceaa", 1, kNone, kNone, 0, kNone, {}, false, false, "117eee50e6cea806ab0efb045c7fb155"},
    {"ice", port::settings::RushKeratos, "32ee417c15a87743b58904f0eaa990dd", "5ea0c3bc9086834d992e58b33e5cd80e", 6, kNone, kNone, 0, kNone, {}, false, false, "a0c219a3bf5a4049ae3300d9e0ba1e02"},
    {"pool", port::settings::RushPhenoros, "2657b4de7488704ba080161a2f10255c", "4f860eaf76a8eb449cdabbc9ae9ca8ff", 1, "052a729cc6e211448a6e9ab34d51da4a", kNone, 0, kNone, {}, false, false, "001aece4f25ff94894b5da2e5960fac3"},
    {"core", port::settings::RushCore, "6ce87f175e1e364484cd953fbc755bb9", "f8b7b03d7931f045971bead3a8117342", 1, kNone,
     "0c8222a7b7e01d478c18d4f979ac9b10", 0x8B072938, kNone, {}, false, false, "19f19ffe6e30ab07830ea9a7b6ad6d37"},  // Sylux comes when she takes a chip, long gone after the story: the timer behind it has run out
    {"mines", port::settings::RushGriever, "ccc61eecb466e740b30704e2754b9f7a", "9c21f79e0f89c94aaa3c6a52064f9c17", 1, kNone, kNone, 0, kNone, {}, false, false, "d08993ce97b395468807b1b9260c0d5d"},
    {"varmis", port::settings::RushVarmis, "1eea6c7e3c0d1d429a6f4881aea1062d", "cb192e4d5c490b48aa55d9e978761999", 4, kNone, kNone, 0, kNone,
     {{"cb192e4d5c490b48aa55d9e978761999", 1}}, true, false, "07b2806812ec870b9f0cc84a2d3efae5"},  // where his death leads her: in the midst of his desert. 1 he hunts her there, 4 the last hit was his end
    {"finale", port::settings::RushFinale, "b4007b3030c6bc4e9686aa73a3d13c1b", "b93fc29ada939b489b2eb5a98a4bb18a", 4, "7adc29ccd002b243841b206c316e78a1", kNone, 0, kNone, {}, false, false, "7b5582635c8ab70d8400806c22c434a4"},  // his health there: back here only the story goes on
    // Sylux EX (SyluxEx.inc): the last part of the finale alone, in no list of the menu
    {"ex", port::settings::RushFinale, "7adc29ccd002b243841b206c316e78a1", "b93fc29ada939b489b2eb5a98a4bb18a", 3, kNone, "956457f9de5aa74ea23b4cb89d41198d", 0xB4A0C8C1, kNone, {{"b93fc29ada939b489b2eb5a98a4bb18a", 1}}, false, false,
     "7b5582635c8ab70d8400806c22c434a4"},
    // Carvex EX (CarvexEx.inc): his fight as in the story, harder. What begins it is the place in the room where his scene would begin
    {"excarvex", port::settings::RushCarvex, "53cea646bd5d0a46b857618e179a01af", "9fa4c5bd5fc6cc468729a827c026890b", 1, kNone, "480d4c19fcb24c479457e8f8690176ef", 0x6C428446, kNone, {}, false, false, "a479c08c9bcb9e07b30f6891d7cc5029"},
};
constexpr int kCount = (int)std::size(kBosses), kEx = kCount - 2, kExCarvex = kEx + 1;  // those before kEx are the story's
// What lies in the bosses' rooms, or appears there after a win: she has all there is to fight with, so it is as if she had taken it. The room keeps that
// in a switch of its own. No win depends on them: the variables in kBosses are set by his death
constexpr struct {
    Guid room, taken;
} kFinds[] = {
    {"bc2bb759201dc84098fd30a5e4dc2b49", "a050ee31ccc58901880de48769e53f98"},  // archive: energy tank
    {"bc2bb759201dc84098fd30a5e4dc2b49", "8081e16e2351c80a160ecf6a1e0d88e5"},  // shot expansion
    {"6ce87f175e1e364484cd953fbc755bb9", "2476cca572957b05ad09f6193d863069"},  // core: energy tank
    {"2657b4de7488704ba080161a2f10255c", "27ae1f5e24f14306a20960a15c376409"},  // pool: energy tank
    {"2657b4de7488704ba080161a2f10255c", "8a7eeb025850d205300c25787dcdc0ac"},  // shot expansion
    {"2657b4de7488704ba080161a2f10255c", "8de8a6a79fdabb0d97055db1dd10c14a"},  // missile expansion
    // left behind by the bosses
    {"53cea646bd5d0a46b857618e179a01af", "88a8f650724d180b040d6047908587a4"},  // fury: Morph Ball bomb
    {"8cb26a478d464b48a83b5feebbe4eac2", "56c7a8e917c79a0b3f03fd68ce88b7e8"},  // volt: Space Jump
    {"32ee417c15a87743b58904f0eaa990dd", "ed639698a17784021803a5e91e3607d2"},  // ice: Boost Ball
    {"32ee417c15a87743b58904f0eaa990dd", "7ccfff167936b3091307a10e7a619f12"},  // key
    {"2657b4de7488704ba080161a2f10255c", "f390ec677f62350a0e01bfc1350d63f8"},  // pool: grapple beam
    {"ccc61eecb466e740b30704e2754b9f7a", "be3f4ea521799a063a0e2537b0a8d3d3"},  // mines: power bombs
    {"ccc61eecb466e740b30704e2754b9f7a", "c4e8fb6b95db9405160d293ef956206a"},  // the same in the other place
};
constexpr float kColours[][3] = {  // of the door that leads to each
    {1, 0.55f, 0.15f},  // aberax
    {0.25f, 1, 0.3f},   // fury
    {0.2f, 0.45f, 1},   // archive
    {1, 0.85f, 0.15f},  // volt
    {0.3f, 0.8f, 1},    // ice
    {1, 0.3f, 0.06f},   // pool
    {0.15f, 1, 0.8f},   // core
    {0.95f, 0.2f, 0.6f},  // mines
    {1, 0.7f, 0.35f},   // varmis
    {0.65f, 0.25f, 1},  // finale
    {1, 0.12f, 0.3f},   // ex
    {0.8f, 1, 0.1f},    // excarvex
};
static_assert(std::size(kColours) == kCount);
constexpr float kReach[] = {8, 10, 2.6f, 9, 14, 10, 2.6f, 10, 9, 2.6f, 2.6f, 10};  // meters: so far from the last hit it is still him, and glows red
static_assert(std::size(kReach) == kCount);

constexpr Guid kStation("e5bccb3abca3e743b77dc01d354b633a");  // where a new game after the story begins (src/pcmenu/Build.cpp)
constexpr Guid kRest("33e768024804704b8268d5472f5894bf");  // ct_3040_lastLamorn
constexpr struct {
    double at[3], near;  // so near, and the window opens
} kSpots[] = {{{0, 1.8, 27}, 6.5}, {{0, 0.2, 1}, 3}};  // in it: the statue, and the door of light behind her, who starts at 0 / 0.1 / 6
// The light in there gets red and dark with the bosses beaten, and the door has the colour of the next one: drawn over the picture (Weather.cpp). In the world:
constexpr float kDoor[3] = {0, -207.3f, -54.4f}, kDoorHalf[3] = {4.8f, 3.5f, 1.1f}, kDoorShines = 3, kDanger[3] = {1.0f, 0.34f, 0.26f}, kGold[3] = {1, 0.72f, 0.28f};  // gold: all are beaten
constexpr float kDoorFade[3] = {0.6f, 9, 0.4f};  // the door is 10 m wide at the height of the eyes and far higher than 15 m: the glow ends at the frame, and slowly upward
constexpr float kNight = 1, kPool = 14;  // and all but the door lies in the dark; so far (meters) its light falls
constexpr float kLamp[2] = {0, -32}, kLampWide = 7.5f;  // and the statue has a light of its own, as seen from the door
// Its music: this component of the room chooses a piece of the zone by a number in its data. One player there has a number that no room chooses. It gets
// the music of the save stations, which is in a package that is always open. Before the last boss: what the game plays before its last fight
constexpr Guid kMusic("c2acb9d5c266c24a8c5203886f252dce");
constexpr u32 kPlays = 0xDC5E199F, kCalm = 0x10DBE43A, kTense = 0x69B5B9EE;  // the message for it, and the numbers
// The story leaves her five companions in there. They belong to the zone of the tower, zone_chronoTower, where nothing but the game's code switches
// them. This relay of the room ends what they say to her at the statue and does nothing else, so it lends its links to send them away
constexpr Guid kSilence("752d641ca4aa494c98ac65ccf5051069");
constexpr u32 kFires = 0xB4A0C8C1, kSleep = 0x49435456;  // a relay's state for all that is linked to it; the message 'ICTV'
constexpr Guid kFolk[] = {"ec9f813453f9b40ca308a638cdc8f4b0", "67b428e325d9ad02b50d12a131a0e3a7", "446390eca4b6c0049b02ab689c08bfaa",
                          "79585b8211d9f00da00546b02775f342", "c70eb7fc7e00de04a509d7435e219287"};
constexpr int kFolks = (int)std::size(kFolk);
// What sleeps in there, all entities of the room: the relay that the scan of the statue fires, which alone starts the scene of the story; and the three
// points of each of the two doors. The statue itself can be scanned: it tells of the next boss (TellStatue)
constexpr Guid kPoints[] = {"80b7e3fce0f256011d040e0d7c5c05a4", "08b6382b0070a10e100be38c6e0c58a6", "9ca615b757714602000f00e64377d196",
                            "4e709c91bbc1f50d1b03b0af91900035", "19c4f9b77f05ff061508483796202447", "8dd4d42b2804180a050cab5dbb5bad77", "5f025d0dc4b4ab051e001b1469bc7cd4"};
struct Link {  // Connection of include/ui/Component.h
    u32 state, message;
    u64 key[2];
    u32 target;
    u8 rest[0x24];
};
static_assert(sizeof(Link) == 0x40);
constexpr double kAway = 1.5;                         // so much further, and it may do so again

// all there is to fight with; most: 0, it only gets full
constexpr struct {
    u32 item;
    int most;
} kGear[] = {
    {0x03F5C010, 1}, {0xC1EF8DFA, 1}, {0xB594015B, 1}, {0x85D8C2F7, 1}, {0x2B036471, 1}, {0x8A59534F, 1}, {0xDC796CF2, 1}, {0x27B44297, 1},
    {0xB0D89471, 1}, {0xF9039CCB, 1}, {0xE8B101DD, 1}, {0xD93BDCE5, 1}, {0xBC340BA0, 1}, {0x76C90C76, 1}, {0x9DD86C1F, 1}, {0x357F91CB, 1}, {0x2AFE2EA8, 1},
    {0xBC4E562D, 1}, {0x8C517F84, 1}, {0x1868696D, 1}, {0x2C69D2DF, 1}, {0x73652152, 1}, {0x97FB12A6, 799}, {0x49519C06, 60}, {0xA6D529A3, 60},  // the last: energy with seven tanks, missiles, shots
};
constexpr float kFull = 799;
constexpr u32 kEnergy = 0x97FB12A6;                 // 0: from her end until the game goes on
constexpr u32 kAmmo[] = {0x49519C06, 0xA6D529A3};  // missiles, shots

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

constexpr size_t kGame = 0x10, kState = 8, kSession = 0x7F5D0;  // of the world, of its game, of the game's state (include/game/GameVariables.h)
constexpr size_t kAgain = 0x4F8, kSaving = 0x6F02D0;            // of the session: -1, or 3, the game goes on from the last save. The world: a save runs
constexpr size_t kMemory = 4, kMemoryEnd = 0x7F558;             // of the state: the last save, and its size behind it
constexpr size_t kPlace = 0x7F5C0;                              // where in the room it starts, 16 bytes

std::vector<u8> gRunSave, gFightSave;  // that memory after the first way of the run, and after the one to this boss
[[gnu::noinline]] void KeepSave(const u8* state, bool run) {
    gFightSave.assign(state + kMemory, state + kMemoryEnd);
    if (run) gRunSave = gFightSave;
}
[[gnu::noinline]] bool PutSave(u8* state, bool run) {
    const std::vector<u8>& save = run ? gRunSave : gFightSave;
    if (save.empty()) return false;
    std::copy(save.begin(), save.end(), state + kMemory);
    std::memset(state + kPlace, 0, 16);
    if (run) gFightSave = gRunSave;
    return true;
}
bool GAME CanGo(u8* world) {
    u8* session = At<u8*>(At<u8*>(At<u8*>(world, kGame), kState), kSession);
    return session && !At<u8*>(world, kSaving) && At<int>(session, kAgain) <= 0;
}
// The game begins anew in the room, with all she has. No file is written, and "continue" after a defeat leads there as well
bool GAME GoTo(u8* world, const u8* room) {
    static constexpr u8 kNowhere[16] = {};
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    u8* session = At<u8*>(state, kSession);
    if (!CanGo(world)) return false;
    Fn_710082AF84(state, room);
    _ZN6CWorld11RequestSaveEjPK12SaveLocation(world, 1 | 4, kNowhere);
    At<int>(session, kAgain) = 3;
    return true;
}
// The same from a save that was kept
bool GAME GoBack(u8* world, const u8* room, bool run) {
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    u8* session = At<u8*>(state, kSession);
    if (!CanGo(world) || !PutSave(state, run)) return false;
    Fn_710082AF84(state, room);
    At<int>(session, kAgain) = 3;
    return true;
}

constexpr int kToTitle = 4;          // of kAgain: the game leaves for the title screen; 2 begins the same game anew
constexpr double kPenalty = 30;     // seconds for a defeat
constexpr double kHeal = 20;        // for full energy between two fights
constexpr float kArrives = 2;       // seconds in control before she is taken on: the game is still busy with the room before
constexpr float kPasses = 0.3f, kDark = 12;  // the same at the station on her way to the first boss, once its scene is over; the longest black picture there
constexpr float kFades = 0.6f, kShows = 0.3f, kCovers = 45;  // the picture gets dark before she is taken on; seconds in control before it comes back; the longest a scene is covered
constexpr float kAgainAfter = 20;   // for a way that led nowhere
constexpr float kCuts = 1.5f;        // of a scene after a win: the game skips none while it loads what comes next, which can take a minute
constexpr float kBlow = 2, kSlow = 0.12f;  // seconds the last hit is shown; how fast the game runs then
constexpr float kBegins = 0.99f;  // an EX: it brakes from here (ExEnds). Below 1 the displays are hidden
constexpr float kLeast = 0.05f;  // health of a boss after his last hit
constexpr float kTells = 1, kGoes = 6;  // after a boss's last scene: the message, the way to the next one

std::atomic<bool> gVisits{false};  // a run out of a game of the story (RushCamp.inc)
bool gVisitsEx = false;            // that of one of the EX
bool On() { return gVisits || port::settings::AtStart(port::settings::BossRush); }
float Force() {
    static const float force = [] {
        const char* v = std::getenv("MP4X_BOSSRUSH_FORCE");
        return v ? std::max(1.0f, (float)std::atof(v)) : 1.0f;
    }();
    return force;
}

std::string ExName(int boss, bool whole = true) { return port::message::InGameLanguage(boss == kExCarvex ? "RushCarvex" : "R_Sylux") + (whole ? " EX (WIP)" : " EX"); }

// ---- the bosses of this run, as indices of kBosses
[[gnu::noinline]] std::vector<int> Bosses(const char* list) {  // names, or null: as chosen in the menu; none: all
    std::vector<int> all;
    std::istringstream names(list ? list : "");
    for (std::string name; std::getline(names, name, ',');)
        for (int i = 0; i < kCount; i++)
            if (name == kBosses[i].name && std::find(all.begin(), all.end(), i) == all.end()) all.push_back(i);
    for (int i = 0; !list && i < kEx; i++)
        if (port::settings::Value(kBosses[i].chosen)) all.push_back(i);
    if (all.empty())
        for (int i = 0; i < kEx; i++) all.push_back(i);
    return all;
}
std::vector<int>& Order() {  // of the run, chosen anew with each new game (ChooseBosses)
    static std::vector<int> order = Bosses(std::getenv("MP4X_BOSSRUSH"));
    return order;
}
bool gRests = false;  // this run has rests
int gWhichEx = kEx;   // the one the second drone was asked for
[[gnu::noinline]] void ChooseBosses() {
    if (gVisitsEx) return Order() = {gWhichEx}, gRests = false, (void)0;
    Order() = Bosses(std::getenv("MP4X_BOSSRUSH")), gRests = port::settings::Value(port::settings::RushRest);
}

struct Run {
    int now = 0;             // of Order(): the boss she is with, or on the way to
    double clock = 0;
    double split[kCount] = {};  // the clock when each was beaten
    double before = 0;       // the best time until this run
    bool best = false;       // this one is better
    int defeats = 0;
    bool begun = false;      // of kBosses' begins, since the room was loaded
    bool equipped = false, greeted = false, named = false, there = false, won = false, told = false, lost = false;
    float settled = 0;       // seconds in control without a break
    bool passes = false, arrived = false;  // at the station only on the way to the first boss, behind a black picture; its scene has run
    float dark = 0;                        // seconds of that
    bool arrives = false;    // since the game went on: the picture stays black until she stands there
    float hidden = 0, leaves = 0;  // seconds of that; of the fade before the way on
    float waits = 0;         // for the way there
    float covered = 0;       // seconds a scene in the fight has been hidden
    float scene = 0;         // seconds of the scene since the win
    bool blow = false;       // the last hit is shown
    float since = 0;         // seconds of that, as they pass for the player
    bool again = false, againRun = false;  // asked for in the pause menu: this fight, or the whole run
    bool retry = false;      // the defeat is one of these
    bool rests = false, rested = false;  // the way leads to the room between two fights, or she is in it; she is
    bool plays = false;                  // its music was chosen, since she came
    bool quiet = false;                  // her companions there say nothing
    u32 folk[kFolks] = {};               // and their handles, 0: not found yet
    bool asks = false, asked = false;    // the window shows there; it did, and she has not walked away since
    bool sure = false;                   // it is the one that asks again before the run is given up
    bool quits = false;                  // given up: dark, and then the title screen
    float quitting = 0;                  // seconds since it was called for
    bool seated = false, mounts = false;  // she was told to sit on the bike, since the room was loaded; and has not done so yet
} gRun;
float gStep = 0;        // seconds of this step
bool gForward = false;  // the slot page was left towards the difficulty
float gSinceWin = 1e9f;  // seconds, as the clock is told
std::vector<double> gBests;  // the clock at each win of the best run, empty: not known

// ---- texts and the best time, in functions of their own: g++ for Windows cannot clean up C++ objects in the game's calling convention
std::string Time(double seconds) {
    const int all = (int)(seconds * 100 + 0.5);
    char text[32];
    std::snprintf(text, sizeof text, "%d:%02d.%02d", all / 6000, all / 100 % 60, all % 100);
    return text;
}
std::string Name() {  // of the run in best.txt: other bosses are another run
    std::string name;
    for (int i : Order()) name += (name.empty() ? "" : ",") + std::string(kBosses[i].name);
    if (gRests && Order().size() > 1) name += "+rest";  // with one boss there is none in between
    return name;
}
std::filesystem::path File() {
    std::filesystem::path save = port::HostPath(port::GetConfig().savePath).lexically_normal();
    if (!save.has_filename()) save = save.parent_path();
    return (port::settings::AtStart(port::settings::BossRush) ? save : save.parent_path() / "save_bossrush") / "best.txt";  // Port.cpp; the same times out of the camp
}
double Best(std::string* others = nullptr, std::vector<double>* wins = nullptr) {  // 0: none yet; others: the lines of other runs; wins: as gBests
    double best = 0;
    std::ifstream in(File());
    for (std::string line; std::getline(in, line);) {
        const size_t space = line.find(' ');
        if (line.substr(0, space) != Name()) {
            if (others) *others += line + "\n";
        } else if (space != line.npos) {
            std::istringstream numbers(line.substr(space));
            numbers >> best;
            if (wins) {
                for (double v; numbers >> v;) wins->push_back(v);
                if (wins->size() != Order().size()) wins->clear();  // older files have none
            }
        }
    }
    return best;
}
// The whole time, then the clock at each win
[[gnu::noinline]] std::string Numbers() {
    std::string line;
    char number[32];
    for (int i = -1; i < (int)Order().size(); i++) std::snprintf(number, sizeof number, " %.2f", i < 0 ? gRun.clock : gRun.split[i]), line += number;
    return line;
}
[[gnu::noinline]] bool Keep() {  // the run's time; true: the best so far. No number is held over a call here: GCC 13 fails with an internal error then
    if (Force() > 1) return false;
    std::string text;
    if (const double best = Best(&text); best > 0 && best <= gRun.clock) return false;
    const std::string line = Numbers();
    std::error_code ec;
    std::filesystem::create_directories(File().parent_path(), ec);
    std::ofstream(File()) << text + Name() + line + "\n";
    return true;
}
// What is kept of each boss over all runs, foes.txt beside best.txt: "<name> <best time of a fight> <defeats>"; 0: not beaten yet
struct Foe {
    double best = 0;
    int defeats = 0;
};
std::map<std::string, Foe> Foes() {
    std::map<std::string, Foe> foes;
    std::ifstream in(File().replace_filename("foes.txt"));
    std::string name;
    for (Foe foe; in >> name >> foe.best >> foe.defeats;) foes[name] = foe;
    return foes;
}
[[gnu::noinline]] void KeepFoe(bool won) {  // the boss she is with
    if (Force() > 1) return;
    std::map<std::string, Foe> foes = Foes();
    Foe& foe = foes[kBosses[Order()[(size_t)gRun.now]].name];
    const double time = gRun.clock - (gRun.now ? gRun.split[gRun.now - 1] : 0);
    if (!won) foe.defeats++;
    else if (foe.best <= 0 || time < foe.best) foe.best = time;
    std::error_code ec;
    std::filesystem::create_directories(File().parent_path(), ec);
    std::ofstream out(File().replace_filename("foes.txt"));
    char line[64];
    for (const auto& [name, f] : foes) std::snprintf(line, sizeof line, " %.2f %d\n", f.best, f.defeats), out << name << line;
}
double Gap(size_t i) { return gRun.split[i] - gBests[i]; }  // both at that win: the seconds of healing show at the next one
int ToneOf(double gap) { return gap >= 0.05 ? -1 : gap <= -0.05 ? 1 : 0; }
std::string GapText(double gap) { return std::string(ToneOf(gap) < 0 ? "+" : ToneOf(gap) ? "-" : "") + Time(std::fabs(gap)); }
constexpr float kGapStays = 6;  // seconds after a win
// The clock, each step: it runs or stands. Just after a win it shows how that one compares to the best run
[[gnu::noinline]] void TellClock(bool pale = false, bool best = false) {
    port::message::RunState run{gRun.clock, std::min(gRun.now + (int)gRun.won, (int)Order().size()), (int)Order().size(), pale, best, "", 0};
    const size_t last = (size_t)(run.done - 1);
    if (run.done && last < gBests.size() && gSinceWin < kGapStays)
        run.gap = GapText(Gap(last)), run.tone = ToneOf(Gap(last)), run.pale = false;
    gSinceWin += gStep;
    port::message::RunClock(run);
}
void ExColour(float (&to)[3]);  // SyluxEx.inc: of the aura he begins with
// The name of the boss, large, once in a run
[[gnu::noinline]] void TellName() {
    const int i = Order()[(size_t)gRun.now];
    const auto& boss = kBosses[i];
    const bool sylux = boss.chosen == port::settings::RushArchive || boss.chosen == port::settings::RushCore || boss.chosen == port::settings::RushFinale;
    float color[3] = {0.5f, 0.84f, 0.965f};  // as the lines of the helmet; an EX has the colour of his aura
    if (i >= kEx) ExColour(color);
    port::message::Title(i >= kEx ? ExName(i, false) : port::message::InGameLanguage(sylux ? "R_Sylux" : port::settings::Of(boss.chosen).key),
                         port::message::InGameLanguage((std::string("R_RushTitle_") + boss.name).c_str()), color);
}
[[gnu::noinline]] void TellStart() {
    if (Order()[0] >= kEx) return;  // his name comes alone
    const double best = Best();
    port::message::ShowText(port::message::InGameLanguage("BossRush") + " (" + std::to_string(Order().size()) + ")" + (best > 0 ? "\n" + port::message::With("R_RushBest", Time(best)) : ""));
}
[[gnu::noinline]] void KeepEnd() { gRun.before = Best(), gRun.best = Keep(); }  // at once: after the finale the game is over
[[gnu::noinline]] std::string EndText() {
    const double before = gRun.before;
    const bool best = gRun.best;
    std::string text = gVisitsEx ? port::message::With("R_ExWon", ExName(Order()[0], false)) + ": " + Time(gRun.clock) : port::message::With("R_RushTotal", Time(gRun.clock));
    for (size_t i = 0; i < Order().size() && !gVisitsEx; i++) text += "\n" + std::to_string(i + 1) + ".  " + Time(gRun.split[i] - (i ? gRun.split[i - 1] : 0));
    if (best) text += "\n" + port::message::InGameLanguage("R_RushNew");
    else if (before > 0) text += "\n" + port::message::With("R_RushBest", Time(before));
    return text;
}
[[gnu::noinline]] void TellEnd() { port::message::ShowText(EndText()); }
std::string NextBoss() { return port::message::InGameLanguage(port::settings::Of(kBosses[Order()[(size_t)gRun.now]].chosen).key); }
[[gnu::noinline]] void TellRest() {
    const int i = gRun.now - 1;
    if (i < 0) {
        const double best = Best();
        return port::message::ShowText(port::message::InGameLanguage("BossRush") + " (" + std::to_string(Order().size()) + ")" + (best > 0 ? "\n" + port::message::With("R_RushBest", Time(best)) : "") + "\n" +
                                       port::message::InGameLanguage("R_RushFirst"));
    }
    port::message::ShowText(port::message::With("R_RushFought", Time(gRun.split[i] - (i ? gRun.split[i - 1] : 0))) + "\n" + port::message::With("R_RushNext", NextBoss()) + "\n" +
                            port::message::InGameLanguage("R_RushStatue"));
}
[[gnu::noinline]] void ReadBests() { gBests.clear(), Best(nullptr, &gBests); }
std::vector<port::message::Fact> Standing() {
    using port::message::InGameLanguage;
    if (!gRun.now) {
        const double best = Best();
        return best > 0 ? std::vector<port::message::Fact>{{InGameLanguage("R_CampBest"), Time(best)}} : std::vector<port::message::Fact>{};
    }
    const size_t i = (size_t)gRun.now - 1;  // the last win
    std::vector<port::message::Fact> facts = {{InGameLanguage("R_RushLast"), Time(gRun.split[i] - (i ? gRun.split[i - 1] : 0))},
                                              {InGameLanguage("R_RushSum"), Time(gRun.clock)}};
    if (i < gBests.size()) facts.push_back({InGameLanguage("R_RushGap"), GapText(Gap(i)), ToneOf(Gap(i))});
    return facts;
}
std::string Plain(const char* key, const std::string& value) {  // as message::With, without its colour
    std::string text = port::message::InGameLanguage(key);
    if (const size_t at = text.find('%'); at != text.npos) text.replace(at, 1, value);
    return text;
}
enum class Row { Fight, Heal, Hint, GiveUp };
std::vector<Row> gRows;  // of the window
[[gnu::noinline]] void AskNext(bool heals) {
    using port::message::InGameLanguage;
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    std::vector<port::message::Row> rows;
    gRows.clear();
    const auto row = [&](Row what, const std::string& name, const std::string& about, bool stays = false) { gRows.push_back(what), rows.push_back({name, about, stays}); };
    row(Row::Fight, InGameLanguage("R_RushGo"), InGameLanguage("R_RushGoTip"));
    if (heals) row(Row::Heal, InGameLanguage("R_RushHeal"), InGameLanguage("R_RushHealTip"));
    row(Row::Hint, InGameLanguage("R_RushHint"), InGameLanguage((std::string("R_RushHint_") + boss.name).c_str()), true);
    row(Row::GiveUp, InGameLanguage("R_RushQuit"), InGameLanguage(gVisits ? "R_CampHomeTip" : "R_RushQuitTip"));
    port::message::Choose(Plain("R_RushNumber", std::to_string(gRun.now + 1) + " / " + std::to_string(Order().size())) + ": " + NextBoss(), rows,
                          {{port::quick::ButtonName(1), InGameLanguage("R_ChoiceLater")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, Standing());
}
std::mutex gStatueLock;
std::vector<std::string> gStatue;  // the pages that a scan of the statue shows
[[gnu::noinline]] void TellStatue() {  // what the Lamorn say of the next boss, how to beat him, and how it went with him so far
    using port::message::InGameLanguage;
    using port::message::With;
    const std::string name = kBosses[Order()[(size_t)gRun.now]].name;
    const Foe foe = Foes()[name];
    const auto head = [](const std::string& text) { return "\1" + text + "\2\n"; };
    std::vector<std::string> pages = {head(NextBoss()) + InGameLanguage(("R_RushWords_" + name).c_str()), head(InGameLanguage("R_RushWeak")) + InGameLanguage(("R_RushHint_" + name).c_str()),
                                      head(Plain("R_RushNumber", std::to_string(gRun.now + 1) + " / " + std::to_string(Order().size()))) +
                                          (foe.best > 0 ? With("R_RushBest", Time(foe.best)) : InGameLanguage("R_RushNever")) + "\n" + With("R_RushDefeats", std::to_string(foe.defeats))};
    std::lock_guard lock(gStatueLock);
    gStatue = std::move(pages);
}
[[gnu::noinline]] Row Chosen(int answer) { return gRows[(size_t)answer]; }
[[gnu::noinline]] void AskSure() {
    using port::message::InGameLanguage;
    port::message::Choose(InGameLanguage("R_RushQuitAsk"), {{InGameLanguage("R_RushStay"), InGameLanguage("R_RushStayTip")}, {InGameLanguage("R_RushQuitYes"), InGameLanguage(gVisits ? "R_CampHomeTip" : "R_RushQuitTip")}},
                          {{port::quick::ButtonName(1), InGameLanguage("R_Close")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
[[gnu::noinline]] void CloseNext() { port::message::Choose("", {}, {}); }
[[gnu::noinline]] void TellHealed() { port::message::ShowText(port::message::With("R_RushHealed", std::to_string((int)kHeal))); }
[[gnu::noinline]] void TellDefeat() { port::message::ShowText(port::message::With(gRun.retry ? "R_RushRetry" : "R_RushLost", std::to_string((int)kPenalty))); }

void Fill(u8* world) {  // everything she can have, all of it full
    for (const auto& g : kGear) mp4x_story_set(world, g.item, g.most, true);
}

void GAME TakeFinds(const u8* table) {
    for (const auto& f : kFinds) mp4x_story_put(table, f.room.bytes, f.taken.bytes, 1);
}
void GAME SetBefore(const u8* table, int i) {
    for (const auto& b : kBosses[i].before)
        if (int* v = b.variable.Is(kNone.bytes) ? nullptr : mp4x_story_variable_in(table, b.variable.bytes)) *v = b.value;
}
bool GAME Darkens(u8* world) {  // before she is taken away: true once it is dark
    if (!CanGo(world)) return false;
    port::nvn::gl::HidePicture(400, true);
    if ((gRun.leaves += gStep) < kFades) return false;
    port::nvn::gl::HidePicture(1500);  // until the loading screen is there
    return true;
}
bool ExWaits();  // SyluxEx.inc: black already
void GAME Covers(u8* world, float seconds) {  // a scene in the midst of the finale: a fade, and black until it is over
    const bool finale = gRun.there && !gRun.won && gRun.now < (int)Order().size() && kBosses[Order()[(size_t)gRun.now]].chosen == port::settings::RushFinale;
    if (!finale || ExWaits() || (!mp4x_scene_runs() && mp4x_story_room(world))) return gRun.covered = 0, (void)0;  // mp4x_scene_runs holds on a little: not in between two of them
    if (mp4x_paused(world) || (!gRun.covered && !mp4x_scene_runs()) || (gRun.covered += seconds) >= kCovers) return;
    port::nvn::gl::HidePicture(400, gRun.covered < kFades);
    port::QuietSound(400);
}
void Leaves() { gRun.arrives = true, gRun.settled = gRun.hidden = gRun.leaves = 0; }  // the loading screen comes, and then the next room
void GAME Go(u8* world) {
    if (!Darkens(world)) return;
    if (gRun.rests) {  // no save is kept but for the run's: a fight begins anew from the way to it, and so without the rest
        if (!GoTo(world, kRest.bytes)) return;
        if (gRunSave.empty()) KeepSave(At<u8*>(At<u8*>(world, kGame), kState), true);
        Leaves();
        gRun.waits = kAgainAfter, gRun.quiet = gRun.plays = false, std::fill_n(gRun.folk, kFolks, 0u);
        ReadBests();
        return port::Log("boss rush: on the way to the rest, %.1f s", gRun.clock);
    }
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    for (const auto& b : boss.before)  // before the save of the way there, or the next attempt has the old ones again
        if (int* v = b.variable.Is(kNone.bytes) ? nullptr : mp4x_story_variable(world, b.variable.bytes)) *v = b.value;
    if (!GoTo(world, boss.room.bytes)) return;
    Leaves();
    if (!gRun.there) KeepSave(At<u8*>(At<u8*>(world, kGame), kState), gRun.now == 0 && !gRun.clock && !gRests);
    gRun.waits = kAgainAfter, gRun.there = gRun.seated = false;
    port::Log("boss rush: on the way to %s, %.1f s", boss.name, gRun.clock);
}
// The first frame with her in the first boss's room (or wherever the game began after all): everything she can have. If it is his room, a
// save of it in memory, else the way there
// Where the run begins: in the room of the rests, else with the first boss, or at the station, from where she goes on to him
const Guid& StartRoom() {
    if (gRests) return kRest;
    const auto& first = kBosses[Order()[0]];
    return first.later ? kStation : first.room;
}
void GAME Begin(u8* world, const u8* room) {
    static constexpr u8 kNowhere[16] = {};
    if (!CanGo(world)) return;
    gRun.equipped = true, gRun.rests = gRests;
    Fill(world);
    if (!(gRests ? kRest : kBosses[Order()[0]].room).Is(room)) return gRun.passes = true, (void)0;  // OnTheWay
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    Fn_710082AF84(state, room);
    _ZN6CWorld11RequestSaveEjPK12SaveLocation(world, 1 | 4, kNowhere);
    KeepSave(state, true);
    port::Log("boss rush: the run begins %s %s", gRests ? "before" : "at", kBosses[Order()[0]].name);
}
void GAME OnTheWay(u8* world, float seconds) {  // not with her boss
    gRun.waits -= seconds;
    if (gRun.settled < (gRun.passes && gRun.arrived ? kPasses : kArrives) || gRun.waits > 0) return;
    if (!gRun.greeted && !gRun.passes && !gRun.rests) gRun.greeted = true, TellStart();
    Go(world);
    if (gRun.passes && gRun.waits > 0) gRun.passes = false;
}
u8* Awake(u8* world, size_t i) {  // what stands there in the world's list, null: nothing that is awake
    if (i >= 0x18000) return nullptr;  // the handle of nothing, ~0, points behind the end of the list
    u8* c = At<u8*>(world, 0x570160 + 16 * i);
    return c && (At<u32>(c, 0x18) & 0x1FFFF) == i && (At<u8>(c, 0x1C) & 0xF8) == 0xD8 ? c : nullptr;
}
u8* Awake(u8* world, const Guid& guid) {
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = Awake(world, i);
        const u8* info = c ? At<u8*>(c, 0x10) : nullptr;
        if (info && guid.Is(info + 0x10)) return c;
    }
    return nullptr;
}
// a message to components: the links of the relay, which has to have as many, lead there for a moment
bool GAME Tell(u8* world, u8* relay, u32 message, const u32* targets, int count) {
    u8* info = At<u8*>(relay, 0x10);
    const int links = At<int>(info, 0x30);
    Link* link = At<Link*>(info, 0x38);
    Link own[16];
    if (!count || links < count || links > (int)std::size(own) || !link) return false;
    std::copy(link, link + links, own);
    for (int k = 0; k < links; k++) link[k].message = message, link[k].target = targets[k % count], link[k].state = k < count ? kFires : 0;
    _ZN16CEntityComponent9SendStateEjP12StateContext(relay, kFires, world);
    std::copy(own, own + links, link);
    return true;
}
void GAME Play(u8* world) {
    if (gRun.plays) return;
    u8 *relay = Awake(world, kSilence), *music = relay ? Awake(world, kMusic) : nullptr;
    u8* data = music ? At<u8*>(music, 0x30) : nullptr;
    if (!data) return;
    gRun.plays = true;
    const u32 piece = gRun.now + 1 == (int)Order().size() ? kTense : kCalm, target = At<u32>(music, 0x18);
    At<u32>(data, 0x10) = piece;
    if (Tell(world, relay, kPlays, &target, 1)) port::Log("boss rush: %s music", piece == kTense ? "tense" : "calm");
}
void GAME SendAway(u8* world) {  // her companions; one that the game wakes again too
    static u32 frames = 0;
    const bool looks = !gRun.quiet || ++frames % 16 == 0;  // through the whole list
    u32 awake[kFolks];
    int count = 0;
    for (int k = 0; k < kFolks; k++) {
        u8* c = gRun.folk[k] ? Awake(world, gRun.folk[k] & 0x1FFFF) : looks ? Awake(world, kFolk[k]) : nullptr;
        if (c && gRun.folk[k] && At<u32>(c, 0x18) != gRun.folk[k]) c = nullptr;  // the place is another's by now
        if (c) awake[count++] = gRun.folk[k] = At<u32>(c, 0x18);
    }
    if (!count && gRun.quiet) return;
    u8* relay = Awake(world, kSilence);
    if (!relay) return;
    if (!gRun.quiet) gRun.quiet = true, _ZN16CEntityComponent9SendStateEjP12StateContext(relay, kFires, world);
    if (Tell(world, relay, kSleep, awake, count)) port::Log("boss rush: %d companions leave", count);
}
bool IsEx();   // SyluxEx.inc: one of the two
void EndEx();
void GAME WithBoss(u8* world, float seconds) {
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    if (!gRun.there) gRun.there = true, gRun.waits = 0, port::Log("boss rush: at %s", boss.name);
    if (!gRun.greeted && gRun.settled >= kTells) gRun.greeted = true, TellStart();
    if (gRun.lost && gRun.settled >= kTells) {
        gRun.lost = false, gRun.defeats++, gRun.clock += kPenalty;
        if (!gRun.retry) KeepFoe(false);
        if (IsEx()) gRun.begun = false, EndEx();  // his tunnel again: a "last checkpoint" does not come by mp4x_bossrush_loaded
        Fill(world);  // she would be as weak as she came, again and again
        TellDefeat();
        port::Log("boss rush: %s %s, now %.1f s", gRun.retry ? "again" : "a defeat", boss.name, gRun.clock);
        gRun.retry = false;
    }
    if (boss.state && !gRun.begun && gRun.settled >= kTells)
        if (u8* c = Awake(world, boss.begins)) {
            gRun.begun = true;
            _ZN16CEntityComponent9SendStateEjP12StateContext(c, boss.state, world);
            port::Log("boss rush: the fight begins");
        }
    if (boss.roams && !gRun.seated) gRun.seated = gRun.mounts = true;
    mp4x_story_keep(world, false);
    if (ExWaits()) return;
    if (!gRun.named && gRun.settled >= kTells) gRun.named = true, TellName();
    gRun.clock += seconds;
    if (!gRun.arrives) TellClock();  // not over the black before she is seen
}
// Nobody leaves a boss, before, in or after the fight, except the way the game goes on. A door there starts no change of rooms
// (__wrap_Fn_71009B9730), and the doors are locked (LockDoors). Whatever other room of the zone she walks into has a fence: she is put back to where
// she was last inside, each step, which feels like a wall. It glows for a moment where she met it. (No fences at places of the room's own: where a
// change of rooms stands in the room's file, she arrives, and that is in the midst of the arena.)
// Varmis has the open desert: his fence is a ring around his hunting ground, and a sandstorm that gets thicker towards it.
constexpr double kGround[2] = {1645, 626}, kRing = 1150, kStormy = 350;  // x and z in the world; the ring; the storm begins so far before it
constexpr double kSafeEvery = 0.2, kGlows = 1.5, kLost = 2;
struct Fence {
    double safe[2][3] = {};  // in the world: [0] older than kSafeEvery, [1] the newest
    int known = 0;
    double since = 0;
    float at[3] = {}, side[2] = {1, 0}, glow = 0;  // where it shines, and the way along it (x, z)
    double told = 1e9, lost = 0;  // seconds since the message; in a room that is not his, in one go
} gFence;
std::mutex gFenceLock;
[[gnu::noinline]] void GAME Shine(const double* at, double x, double z) {  // x, z: the way she went
    const double l = std::max(std::hypot(x, z), 1e-6);
    gFenceLock.lock();  // by hand: an object that cleans up does not go with GAME
    for (int i = 0; i < 3; i++) gFence.at[i] = (float)at[i];
    gFence.at[0] += (float)(x / l * 2.2), gFence.at[2] += (float)(z / l * 2.2);
    gFence.side[0] = (float)(-z / l), gFence.side[1] = (float)(x / l), gFence.glow = kGlows;
    gFenceLock.unlock();
}
[[gnu::noinline]] void GAME Dim(double seconds) {
    gFenceLock.lock();
    gFence.glow = std::max(0.0f, gFence.glow - (float)seconds), gFence.told += seconds;
    gFenceLock.unlock();
}
[[gnu::noinline]] void TellLocked() { port::message::ShowText(port::message::InGameLanguage("R_RushLocked")); }
void NoFence() { gFence.known = 0; }  // she may be anywhere next
bool GAME Allowed(const u8* room) {
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    return boss.room.Is(room) || boss.roams || boss.next.Is(room) || boss.leaves.Is(room);
}
bool GAME Outside(const u8* room, const double* p) {
    return !Allowed(room) || (kBosses[Order()[(size_t)gRun.now]].roams && std::hypot(p[0] - kGround[0], p[2] - kGround[1]) > kRing);
}
// The doors have a lock of their own, for the fights of the story: shut at once, and no shot opens them. The game opens it again when a boss is
// dead, so they are told anew each time she gets back into control. In the room of the rests both are shut too: only its window leads on.
// Any relay that is there lends its links
constexpr u32 kDoorType = 0x3984067F, kRelay = 0x8FE0BFC9, kLock = 0x9B134890;
struct Awakes {
    u32 found[16];
    u8* relays[8];
    int count = 0, lends = 0;
};
void GAME FindAwake(u8* world, u32 wanted, Awakes* a) {  // through the whole list
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = Awake(world, i);
        if (!c || !At<u8*>(c, 0) || !At<u8*>(c, 0x10)) continue;
        const u32 type = At<u32(GAME*)(u8*)>(At<u8*>(c, 0), 16)(c);
        if (type == wanted && a->count < (int)std::size(a->found)) a->found[a->count++] = At<u32>(c, 0x18);
        if (type == kRelay && a->lends < (int)std::size(a->relays) && At<int>(At<u8*>(c, 0x10), 0x30) > 0) a->relays[a->lends++] = c;
    }
}
int GAME TellEach(u8* world, u32 message, const Awakes& a) {
    int told = 0;
    for (int k = 0; k < a.count; k++)
        for (int r = 0; r < a.lends; r++)
            if (Tell(world, a.relays[r], message, a.found + k, 1)) {
                told++;
                break;
            }
    return told;
}
void GAME LockDoors(u8* world) {
    Awakes doors;
    FindAwake(world, kDoorType, &doors);
    const int told = TellEach(world, kLock, doors);
    port::Log("boss rush: %d of %d doors locked", told, doors.count);
}
// In the room of the rests a scan must not start the scene of the story, and the doors have nothing to say here. They wake their points again with each
// change of theirs.
// The entities have to be told: their components keep what they do when they alone get the message
void GAME NoScene(u8* world) {
    static u32 frames = 0;
    if (++frames % 8) return;
    u8* const relay = Awake(world, kSilence);
    int told = 0;
    for (size_t i = 0; relay && i < 0x18000; i++) {
        u8* const c = Awake(world, i);
        const u8* const info = c ? At<u8*>(c, 0x10) : nullptr;
        if (!info || std::none_of(std::begin(kPoints), std::end(kPoints), [&](const Guid& g) { return g.Is(info + 0x10); })) continue;
        const u32 point = At<u32>(c, 0x18);
        told += Tell(world, relay, kSleep, &point, 1);
    }
    if (told) port::Log("boss rush: %d asleep: the scene and what the doors say", told);
}
void GAME ShutIn(u8* world, float seconds) {  // in the room of the rests, each frame after settled has grown
    if (gRun.settled >= kShows && gRun.settled - seconds < kShows) LockDoors(world);
}
// true: she was outside and is back
bool GAME KeepIn(u8* world, const u8* room, double seconds) {
    Dim(seconds);
    double* p = mp4x_story_position(world);
    if (!p) return false;
    if (kBosses[Order()[(size_t)gRun.now]].roams)
        port::weather::Wall((float)std::clamp((std::hypot(p[0] - kGround[0], p[2] - kGround[1]) - (kRing - kStormy)) / kStormy, 0.0, 1.0));
    if (!Outside(room, p)) {
        if (!gFence.known) std::copy_n(p, 3, gFence.safe[0]), std::copy_n(p, 3, gFence.safe[1]), gFence.known = 1, gFence.since = 0;
        else if ((gFence.since += seconds) >= kSafeEvery) std::copy_n(gFence.safe[1], 3, gFence.safe[0]), std::copy_n(p, 3, gFence.safe[1]), gFence.since = 0;
        gFence.lost = 0;
        return false;
    }
    gFence.lost = Allowed(room) ? 0 : gFence.lost + seconds;
    if (gFence.lost > kLost) return NoFence(), false;  // it does not help: OnTheWay brings her back to him
    if (!gFence.known) return false;  // she came in through it, or the fight begins there
    const double x = p[0] - gFence.safe[0][0], z = p[2] - gFence.safe[0][2];
    if (std::hypot(x, z) > 60) return NoFence(), false;  // the game took her there
    if (gFence.glow <= 0) port::Log("boss rush: no way out at %.1f %.1f %.1f", p[0], p[1], p[2]);
    Shine(gFence.safe[0], x, z);
    const double far = std::hypot(p[0] - kGround[0], p[2] - kGround[1]);
    if (kBosses[Order()[(size_t)gRun.now]].roams && far > kRing) {  // along the edge: thrown back at that speed, she would jump to and fro
        const double part = kRing / far;
        p[0] = kGround[0] + (p[0] - kGround[0]) * part, p[2] = kGround[1] + (p[2] - kGround[1]) * part;
        if (gFence.told > 12) gFence.told = 0, TellLocked();
        return true;
    }
    std::copy_n(gFence.safe[0], 3, p), std::copy_n(gFence.safe[0], 3, gFence.safe[1]), gFence.since = 0;
    if (gFence.told > 12) gFence.told = 0, TellLocked();
    return true;
}
void GAME Next(u8* world) {
    mp4x_story_keep(world, true);  // after Aberax the story takes everything from her
    for (u32 item : kAmmo) mp4x_story_set(world, item, 0, false);
    gRun.now++, gRun.there = gRun.named = gRun.won = gRun.told = gRun.lost = false, gRun.waits = 0;
    gRun.rests = gRests || gRun.now >= (int)Order().size(), gRun.rested = gRun.asks = gRun.asked = false;
}
void GAME OnFromHere(u8* world);  // below
void GAME WonInScene(u8* world, float seconds) {  // what it tells does not matter here: away from it
    gRun.scene += seconds;
    if (gRun.scene < kCuts || !CanGo(world) || !Darkens(world)) return;
    Next(world), OnFromHere(world);
}
void GAME Won(u8* world) {  // his last scene may take her to another room; the message waits for the scene's end, which would cover it
    const bool last = gRun.now + 1 == (int)Order().size();
    TellClock();
    if (!last && gRun.settled >= kTells) gRun.told = true;
    if (last ? gRun.settled >= kTells : gRun.told && gRun.settled >= kGoes) Next(world), gVisitsEx ? OnFromHere(world) : (void)0;  // she fell together with Sylux EX: home
}

std::mutex gMoodLock;
port::nvn::Mood gMood;
port::nvn::Burst gBurst;
bool gMoody = false, gBursts = false;
int gImages = 0;  // drawn since the last step of the world
// His last hit has just come: the clock and everything that is decided by it
[[gnu::noinline]] void Falls() {
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    gRun.won = true, gRun.told = gRun.lost = false, gRun.settled = gRun.scene = 0, gRun.split[gRun.now] = gRun.clock;
    port::Log("boss rush: %s is beaten, %.1f s", boss.name, gRun.clock);
    KeepFoe(true);
    gSinceWin = 0, ReadBests();
    if (gRun.now + 1 == (int)Order().size()) KeepEnd();
}
float Smooth(float x) { return x = std::clamp(x, 0.0f, 1.0f), x * x * (3 - 2 * x); }
std::atomic<float> gPace{1};
[[gnu::noinline]] void EndBlow() {
    std::lock_guard lock(gMoodLock);
    gRun.blow = gBursts = false, gPace = 1;
}
// It comes within `ramp` seconds and fades down to `rest`. Each on its own, and no number kept over a call of exp: g++ 13 for Windows ends with an
// internal error (choose_baseaddr) otherwise
[[gnu::noinline]] float Fades(float speed) { return std::exp(-gRun.since * speed); }
[[gnu::noinline]] void Fade(float* to, const float (&how)[3]) {  // ramp, rest, speed
    *to = Fades(how[2]);
    *to = Smooth(gRun.since / how[0]) * (how[1] + (1 - how[1]) * *to);
}
constexpr float kFlash[] = {0.001f, 0, 5}, kAmount[] = {0.12f, 0.7f, 3}, kBeam[] = {0.05f, 0, 1.8f}, kRed[] = {0.06f, 0.75f, 2};
// The place of the last hit moves on with him: kept as it lies in his matrix, 3x4
struct {
    u32 who = ~0u;
    float at[3], place[3];
    bool known = false;
} gHurt;
void GAME FollowHurt(u8* world) {
    u8* const c = gBurst.placed > 0 && gHurt.who != ~0u ? Awake(world, gHurt.who & 0x1FFFF) : nullptr;
    const u8* const entity = c && At<u32>(c, 0x18) == gHurt.who ? At<u8*>(c, 0x20) : nullptr;
    const float* const m = entity ? At<float*>((void*)entity, 0x38) : nullptr;
    if (!m) return;
    if (!gHurt.known) {
        for (int k = 0; k < 3; k++) {
            float along = 0, length = 0;
            for (int i = 0; i < 3; i++) along += m[4 * i + k] * (gHurt.place[i] - m[4 * i + 3]), length += m[4 * i + k] * m[4 * i + k];
            gHurt.at[k] = length > 0 ? along / length : 0;
        }
        gHurt.known = true;
    }
    for (int i = 0; i < 3; i++) gHurt.place[i] = m[4 * i] * gHurt.at[0] + m[4 * i + 1] * gHurt.at[1] + m[4 * i + 2] * gHurt.at[2] + m[4 * i + 3];
}
[[gnu::noinline]] void AimBurst(const float* hit, u32 who) {
    std::lock_guard lock(gMoodLock);
    const size_t boss = (size_t)Order()[(size_t)gRun.now];
    gBurst = {}, gBurst.wide = kReach[boss], std::copy_n(kColours[boss], 3, gBurst.colour);
    gHurt = {who, {}, {}, false};
    if (hit) std::copy_n(hit, 3, gHurt.place), gBurst.placed = 1;
}
[[gnu::noinline]] void SetBurst() {  // the picture of the last hit now
    std::lock_guard lock(gMoodLock);
    gImages = 0, gBursts = true, gBurst.seconds = gRun.since, std::copy_n(gHurt.place, 3, gBurst.place);
    Fade(&gBurst.flash, kFlash), Fade(&gBurst.amount, kAmount), Fade(&gBurst.beam, kBeam), Fade(&gBurst.red, kRed);
}
enum class End { Shows, Falls, Asks, Leaves } gEnd = End::Shows;  // of a fight against an EX: the last hit, his scene, the window, and away
bool GAME ExEnds(u8* world, float seconds);  // SyluxEx.inc: true once it is over and dark
[[gnu::noinline]] void NoBurst() {  // without numbers: GCC 13 for Windows
    std::lock_guard lock(gMoodLock);
    gBursts = false;
}
void EndBurst(float pace) { gPace = pace, NoBurst(); }  // the picture of the last hit alone
void GAME Blown(u8* world) {
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];  // what his death would have left in the save
    if (int* v = boss.beaten.Is(kNone.bytes) ? nullptr : mp4x_story_variable(world, boss.beaten.bytes)) *v = std::max(*v, boss.value);
    EndBlow(), Next(world), OnFromHere(world);
}
void GAME Blow(u8* world, float seconds) {
    const bool last = gRun.now + 1 == (int)Order().size();
    gStep = seconds / gPace, gRun.since += gStep;
    if (gEnd != End::Shows) return ExEnds(world, seconds) ? Blown(world) : (void)0;
    TellClock(true, last && gRun.best);
    FollowHurt(world), SetBurst();
    if (gVisitsEx ? ExEnds(world, seconds) : gRun.since >= kBlow && Darkens(world)) Blown(world);
}
[[gnu::noinline]] void SetMood(const u8* room) {
    std::lock_guard lock(gMoodLock);
    const int all = (int)Order().size();
    gImages = 0, gMoody = On() && gRun.rests && room && kRest.Is(room);
    if (!gMoody) return;
    std::copy_n(kDanger, 3, gMood.room), std::copy_n(gRun.now < all ? kColours[Order()[(size_t)gRun.now]] : kGold, 3, gMood.door);
    gMood.amount = gRun.now >= all || !gRun.now ? 0.0f : all > 2 ? (float)(gRun.now - 1) / (float)(all - 2) : 1.0f;  // the first time as the game has it, before the last boss all of it
    gMood.reach = kDoorShines, gMood.night = kNight, gMood.pool = kPool;
    gMood.lamp[0] = kLamp[0], gMood.lamp[1] = kLamp[1], gMood.wide = kLampWide;
    std::copy_n(kDoor, 3, gMood.place), std::copy_n(kDoorHalf, 3, gMood.half), std::copy_n(kDoorFade, 3, gMood.fade);
}

bool GAME IsHeart(const u8* name) {  // of the boss she is with
    if (!On() || !gRun.there || gRun.now >= (int)Order().size()) return false;
    const Guid& heart = kBosses[Order()[(size_t)gRun.now]].heart;
    return !heart.Is(kNone.bytes) && heart.Is(name);
}

void GAME Leave() {
    if (gRun.asks) CloseNext();
    gRun.rests = gRun.rested = gRun.asks = gRun.sure = false, gRun.waits = 0;
}
// The run is over without an end. Out of the player's own game: back there. Else to the title screen, as the pause menu does it
void GAME GiveUp(u8* world, float seconds) {
    if (gRun.quitting > 0) {
        port::nvn::gl::HidePicture(300);
        if ((gRun.quitting += seconds) > kAgainAfter) gRun.quits = false, gRun.quitting = 0, gRun.leaves = 0;  // it led nowhere
        return;
    }
    if (!Darkens(world)) return;
    gRun.quitting = seconds;
    At<int>(At<u8*>(At<u8*>(At<u8*>(world, kGame), kState), kSession), kAgain) = kToTitle;
    port::Log("boss rush: given up, %.1f s", gRun.clock);
}
void GAME Rest(u8* world) {
    if (!gRun.rested) gRun.rested = true, gRun.waits = 0, TellStatue(), port::Log("boss rush: at rest");
    TellClock(true);
    if (gRun.asks) {
        const int answer = port::message::Answer();
        if (answer == port::message::kNoAnswer) return;
        gRun.asks = false;
        if (gRun.sure) {
            gRun.sure = false;
            if (answer != 1) return gRun.asked = false, (void)0;  // back to the other window
            if (gVisits) return mp4x_bossrush_home();
            return gRun.quits = true, gRun.leaves = 0, (void)0;
        }
        if (answer < 0) return;
        const Row row = Chosen(answer);
        if (row == Row::Fight) return Leave(), Go(world);
        if (row == Row::GiveUp) return gRun.asks = gRun.sure = true, AskSure();
        if (row != Row::Heal) return;
        mp4x_story_set(world, kEnergy, 0, false), gRun.clock += kHeal;
        TellHealed();
        port::Log("boss rush: healed, now %.1f s", gRun.clock);
        gRun.asked = false;  // and what about the fight
        return;
    }
    if (gRun.settled < kTells) return;
    if (!gRun.told) gRun.told = gRun.greeted = true, TellRest();
    double at[3], away = 1e9;  // from the nearest edge
    if (!mp4x_story_spot(world, at)) return;
    for (const auto& s : kSpots) away = std::min(away, std::hypot(at[0] - s.at[0], at[1] - s.at[1], at[2] - s.at[2]) - s.near);
    if (away > kAway) gRun.asked = false;
    if (away > 0 || gRun.asked) return;
    gRun.asks = gRun.asked = true;
    AskNext(mp4x_story_amount(world, kEnergy) < kFull - 0.5f);
}

#include "SyluxEx.inc"
#include "CarvexEx.inc"
#include "RushCamp.inc"

[[gnu::noinline]] void KeepNews() { gNews = EndText(); }
void GAME OnFromHere(u8* world) {  // it is dark: to the next boss, the rest or the end; from Sylux EX straight home
    if (!gVisitsEx || gHome.empty()) return Go(world);
    if (gEnd == End::Shows) KeepNews();  // the window has not told it
    EndEx(), gCamp.visit = Visit::Returns;
}

// All are beaten: here it ends, with the times of the run. What she does now is hers; the pause menu has the run again
void GAME AtEnd(u8* world, const u8* room, float seconds) {
    const bool here = room && kRest.Is(room);
    if (here) SendAway(world), Play(world), NoScene(world);
    if (gRun.told && room && !here) return gVisits ? (void)(gCamp.visit = Visit::Returns) : (void)(gRun.rests = false);  // she has left
    if (!room || mp4x_paused(world) || mp4x_scene_runs()) return gRun.settled = 0, (void)0;
    gRun.settled += seconds;
    if (!here) return OnTheWay(world, seconds);
    ShutIn(world, seconds);
    TellClock(false, gRun.best);
    if (gRun.told) return gVisits ? HomeFrame(world) : (void)0;
    if (gRun.settled < kTells) return;
    gRun.told = true, TellEnd();
    port::Log("boss rush: all beaten, %.1f s, %d defeats", gRun.clock, gRun.defeats);
}

void GAME Again(u8* world) {
    const bool run = gRun.againRun || !gRun.there || gRun.won;
    const auto& boss = kBosses[Order()[run ? 0 : (size_t)gRun.now]];
    if (!Darkens(world) || !GoBack(world, (run && gRests ? kRest : boss.room).bytes, run)) return;
    port::Log("boss rush: %s again, from %s", run ? "the run" : "the fight", boss.name);
    if (run) gRun = {}, gRun.equipped = gRun.greeted = true, gRun.rests = gRests, gRun.waits = kAgainAfter, EndEx();
    else gRun.again = false, gRun.retry = gRun.lost = true, gRun.settled = 0, gRun.seated = gRun.mounts = false;
    Leaves();
}

}  // namespace

std::vector<std::string> mp4x_bossrush_statue() {  // PcMenu.cpp; empty: the statue says what it does in the story
    if (!On()) return {};
    std::lock_guard lock(gStatueLock);
    return gStatue;
}

u64 __wrap_Fn_71009B9730(u8* change, u8* world, u8* request) {
    const bool here = On() && gRun.there && !gRun.rests && !gRun.passes && gRun.now < (int)Order().size() && !mp4x_scene_runs();
    if (here && !Allowed(request + 0x14)) return port::Log("boss rush: a door stays shut"), 0;
    mp4x_story_changes(world, request + 0x14);
    return __real_Fn_71009B9730(change, world, request);
}
u32 __wrap_Fn_7101214F48(u8* bike) { return gRun.mounts || mp4x_title_mounts(false) ? 1 : __real_Fn_7101214F48(bike); }
void __wrap_Fn_71012162C4(u8* bike) { gRun.mounts = false, mp4x_title_mounts(true), __real_Fn_71012162C4(bike); }

bool mp4x_bossrush_on() { return On(); }
BossPlace mp4x_boss_place(int n) {
    const auto& b = kBosses[n];
    const bool variable = !b.beaten.Is(kNone.bytes);
    return {b.room.bytes, b.next.bytes, b.leaves.bytes, variable ? b.beaten.bytes : nullptr, b.value, b.roams};
}
bool mp4x_bossrush_skips() { return On() && (gRun.now < (int)Order().size() || (gRun.rests && !gRun.told)); }
bool mp4x_bossrush_shows(const u8* scene) { return Enters(scene) || Falling(scene); }
bool mp4x_bossrush_can(bool run) { return On() && (run ? !gRunSave.empty() : gRun.there && !gRun.won && gRun.now < (int)Order().size() && !gFightSave.empty()); }
void mp4x_bossrush_again(bool run) { gRun.again = true, gRun.againRun = run; }
bool mp4x_bossrush_visits() { return gVisits && !gHome.empty(); }
// The title screen, or a save from the file: whatever was under way is over, and what the game saves goes into the file again
void mp4x_bossrush_left() {
    if (gVisits) port::Log("boss rush: left for the title"), Forget();
    gCamp = {};
    EndEx(), EndBlow();
}
void mp4x_bossrush_home() { gCamp.visit = Visit::Returns, gRun.leaves = 0; }
// While she is away from the player's own game, nothing goes into its file
void __wrap__ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where) {
    if (mp4x_title_world(world)) return;  // nobody plays there
    __real__ZN6CWorld11RequestSaveEjPK12SaveLocation(world, gVisits || mp4x_viewer_on() ? flags | 4 : flags, where);
}
bool mp4x_bossrush_fallen(const u8* name, const float* hit, u32 who) {
    if (!IsHeart(name)) return false;
    if (!gRun.won) Falls(), AimBurst(hit, who), gRun.blow = true, gRun.since = 0, gPace = gVisitsEx ? kBegins : kSlow;
    return true;  // after it too: a shot may still be on its way
}
// What a damage will do is worked out first, and who dies of it is told so whatever becomes of his health. The boss does not: he keeps kLeast,
// and with that the damage goes on to SetHealth. The game also asks here without doing any damage, so nothing begins yet
Health __wrap__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(u8* component, u8* world, const u8* info, u32 source, bool hurts, const u8* effect, int* fate, float amount) {
    Health health = __real__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(component, world, info, source, hurts, effect, fate, amount);
    if (health.after >= kLeast || health.before <= 0 || !On()) return health;
    u8* const holder = _Z16FindHealthHolderP16CDamageComponentP12StateContext12EntityHandle(component, world, source);
    const u8* const name = holder ? At<u8*>(holder, 0x10) : nullptr;
    if (!name || !IsHeart(name + 0x10)) return health;
    health.after = std::min(kLeast, health.before), *fate = 0;  // he lives
    return health;
}
float mp4x_bossrush_pace() { return gPace; }
float mp4x_bossrush_speed() { return gPace * gEx.pace; }
bool mp4x_bossrush_eye(u8* world, float (*matrix)[4], float* angle) { return IsEx() && At<u32>(world, 8) == 1 && IntroEye(gEx, matrix, angle); }
float mp4x_bossrush_harder(bool player) { return Fights() ? player ? kHurts : kTough : player && IsEx() && gRun.won ? 0 : 1; }
// He is a phase ahead of his health; but when it has just changed the script that chooses his attacks asks first, and gets the true one
void __wrap_Fn_710060B754(u8* self, u8* world, void* variable, u64 a) {
    int& phase = At<int>(self, kPhase);  // self is what is behind his heart; +0x84 is who gets the answer
    const int was = phase;
    if (Fights() && IsSylux() && was == gEx.asked) phase = std::min(was + 1, kLastPhase);
    gEx.asked = was;
    __real_Fn_710060B754(self, world, variable, a);
    phase = was;
}
// Carvex EX calls the vines of the phase after this one (CarvexEx.inc). self: his core
void __wrap_Fn_71009F7DA8(u8* self, u8* world, u64 a, u64 b, u64 c, u64 d, u64 e, u64 f) {
    int* const phase = VinesPhase(self, world);
    if (phase) ++*phase;
    __real_Fn_71009F7DA8(self, world, a, b, c, d, e, f);
    if (phase) --*phase;
}
// As many vines stand as in the story's next phase, so they turn as there (CarvexEx.inc)
void __wrap_fn_7100317204(u8* self, u8* world) {
    int* const phase = FacingPhase(world);
    if (phase) ++*phase;
    __real_fn_7100317204(self, world);
    if (phase) --*phase;
}
void __wrap_Fn_71006560C0(u8* self, u8* world, const u8* message) {
    if (SeedGives(self, message)) __real_Fn_71006560C0(self, world, message);
}
void __wrap__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(float seconds, float b, float c, float d, float e, float f, float g, float h, u8* flight, u8* shot, u8* world) {
    Faster faster(flight, Flies(shot));
    __real__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(seconds, b, c, d, e, f, g, h, flight, shot, world);
    faster.Ends();
}
float mp4x_bossrush_force() { return On() ? Force() : 1; }

// The slot page opens (SaveSlots.cpp): `room` is where a new game in one of its rows begins, the station or what this has put there before.
// In Aberax' room the film of his death would play over the fight when the game begins there, whatever is loaded after that; not when she
// comes from elsewhere, and that has to be over: the scene of her arrival too. So with him first it is the station after all, behind a black
// picture, and she goes on when its scene has run (Begin, OnTheWay). Straight on from the loading screen is too early, the film plays.
void mp4x_bossrush_start(u8* room) {
    if (!On()) return;
    bool ours = kStation.Is(room) || kRest.Is(room);
    for (const auto& b : kBosses) ours |= b.room.Is(room);
    if (!ours) return;
    ChooseBosses();
    std::memcpy(room, StartRoom().bytes, 16);
}

// The slot page has opened: the button that leaves it, 0 A, 1 B, -1 none. The mode's folder is always empty, so there is nothing to choose:
// from the main menu it goes on to the difficulty with the first slot, and from there back to the main menu.
int mp4x_bossrush_slots() {
    if (!On()) return -1;
    gForward = !gForward;
    return gForward ? 0 : 1;
}

void mp4x_bossrush_loaded(bool fresh, const u8* table) {
    if (!On()) return;
    gForward = false;
    if (fresh) gRun = {}, gRunSave.clear(), ChooseBosses(), gVisits ? KeepKnown() : (void)0, SetBefore(table, Order()[0]), TakeFinds(table);
    else if (gRun.there && !gRun.won) gRun.lost = true;
    EndBlow();
    gRun.settled = 0, gRun.begun = gRun.seated = gRun.mounts = false;
    Leaves();
    if (fresh) port::nvn::gl::HidePicture(1500, true);  // the menu
    port::Log("boss rush: %s", fresh ? "a new run" : "the game goes on from a save");
}

void mp4x_bossrush_beaten(u8* table) {
    for (const auto& b : kBosses)
        if (!b.beaten.Is(kNone.bytes)) {
            if (int* v = mp4x_story_variable_in(table, b.beaten.bytes)) *v = std::max(*v, b.value);
            else mp4x_story_enter(table, b.room.bytes, b.beaten.bytes, b.value);
        }
    for (const auto& f : kFinds) mp4x_story_enter(table, f.room.bytes, f.taken.bytes, 1);
}

void mp4x_start_bossrush() {
    const auto bytes = [](const Guid& g) { return std::string((const char*)g.bytes, 16); };
    constexpr Guid zone("73319e4730a368418c01c468d4440797");  // zone_chronoTower
    if (!On() && !port::settings::DroneInCamp()) return;
    port::looks::SetSwaps({{bytes(zone), {{bytes("086c324b4490f94a8cfde4526db13613"), bytes("678ca6f064656c4e881678911c1331ea")},      // CAUD, in the player and
                                          {bytes("995b12a5ef11124b854a9d60f3b138b9"), bytes("8432571340626a429135ce7f8fb1b8e2")}}}});  // the list of what is loaded; CSMP
}
// for Weather.cpp, once per image. false: she is not there, or the world stands still for long
bool mp4x_bossrush_mood(port::nvn::Mood* mood) {
    std::lock_guard lock(gMoodLock);
    *mood = gMood;
    return gMoody && ++gImages < 60;
}
bool mp4x_bossrush_burst(port::nvn::Burst* burst) {
    std::lock_guard lock(gMoodLock);
    *burst = gBurst;
    return gBursts && ++gImages < 60;
}
bool mp4x_bossrush_aura(port::nvn::Aura* aura) {
    std::lock_guard lock(gMoodLock);
    *aura = gAura;
    return gGlows && ++gImages < gStays;
}
// for LiveShots.cpp, by the jobs that draw: the joints of a character are ready
void mp4x_bossrush_posed(const u8* pose, const u8* made, const u8* matrices) {
    if (!gLitNow.load(std::memory_order_acquire)) return;
    std::lock_guard lock(gMoodLock);
    for (int i = 0; i < gLit.count; i++)
        if (auto& v = gLit.vines[i]; v.pose == pose) v.known = Lights(made, matrices, v.place, v.lit, gLit.phase, &v.line);
}
// for Weather.cpp, once per image: the vines of Carvex EX that are about to strike
int mp4x_bossrush_vines(port::challenges::Light* lines, int most, const float eye[3]) {
    std::lock_guard lock(gMoodLock);
    int count = 0;
    for (int i = 0; i < gLit.count && count < most && gLit.images < 8; i++)
        if (gLit.vines[i].known) lines[count++] = gLit.vines[i].line;
    gLit.images++;
    for (int i = 0; i < count; i++)
        for (int k = 0; k < lines[i].count; k++) {  // before its skin, or the vine would hide it
            float* const at = lines[i].points[k].at;
            const float x = eye[0] - at[0], y = eye[1] - at[1], z = eye[2] - at[2], part = kThick / std::max(std::sqrt(x * x + y * y + z * z), 2 * kThick);
            at[0] += x * part, at[1] += y * part, at[2] += z * part;
        }
    return count;
}
// for Weather.cpp, once per image: the fence, lines of light one above the other
int mp4x_bossrush_fence(port::challenges::Light* lines, int most) {
    gFenceLock.lock();
    const int count = gFence.glow > 0 ? std::min(most, 4) : 0;
    for (int i = 0; i < count; i++) {
        auto& l = lines[i];
        l.count = 9, l.rgb = 0xFF3018, l.wide = 0.8f;
        for (int k = 0; k < l.count; k++) {
            const float along = (float)(k - 4) * 0.6f;
            l.points[k] = {{gFence.at[0] + gFence.side[0] * along, gFence.at[1] + 0.3f + 0.7f * (float)i, gFence.at[2] + gFence.side[1] * along},
                           std::min(1.0f, gFence.glow * 1.5f) * (1.0f - std::fabs(along) / 3.0f)};
        }
    }
    gFenceLock.unlock();
    return count;
}
static void GAME LogSpot(u8* world, float seconds) {  // MP4X_SPOT=1, for tests: where she is in her room, every second
    static const bool on = std::getenv("MP4X_SPOT") != nullptr;
    static float since = 0;
    if (!on || (since += seconds) < 1) return;
    since = 0;
    double at[3];
    const u8* room = mp4x_story_spot(world, at) ? mp4x_story_room(world) : nullptr;
    const double* p = mp4x_story_position(world);
    if (room && p) port::Log("spot: %.1f %.1f %.1f in %02x%02x%02x%02x, world %.1f %.1f %.1f, energy %.0f", at[0], at[1], at[2], room[0], room[1], room[2], room[3], p[0], p[1], p[2], mp4x_story_amount(world, kEnergy));
}
void mp4x_bossrush_frame(u8* world, float seconds) {
    LogSpot(world, seconds);
    gStep = seconds;
    SetMood(mp4x_story_room(world));
    if (CampFrame(world, seconds)) return;
    if (!On() || !mp4x_story_equipped(world)) return;
    if (const u8* room = mp4x_story_room(world); !gRun.equipped && room) Begin(world, room);
    if (gRun.passes) {
        gRun.arrived |= mp4x_scene_runs();
        if (!mp4x_paused(world) && (gRun.dark += seconds) < kDark) port::nvn::gl::HidePicture(300);
    }
    if (gRun.arrives && mp4x_story_room(world) && !mp4x_paused(world)) {  // the scenes there skip themselves behind it
        gRun.arrives = gRun.settled < kShows && gRun.hidden < kDark;
        if (gRun.arrives) gRun.hidden += seconds, port::nvn::gl::HidePicture(300);
    }
    Covers(world, seconds), IsCarvex() ? CarvexFrame(world, seconds) : ExFrame(world, seconds);
    if (gRun.quits) return mp4x_paused(world) ? (void)0 : GiveUp(world, seconds);
    if (gRun.again && !mp4x_paused(world)) return EndBlow(), Again(world);
    if (gRun.now >= (int)Order().size()) return gRun.rests ? AtEnd(world, mp4x_story_room(world), seconds) : (void)0;
    if (mp4x_story_amount(world, kEnergy) == 0) {  // her end: nothing runs until the game goes on, from the "last checkpoint"
        if (gRun.there && !gRun.won) gRun.lost = true;
        if (gRun.blow) EndBlow();  // at the same moment as his: the win counts
        gRun.seated = gRun.mounts = false;
        return gRun.settled = 0, (void)0;
    }
    if (gRun.blow) return mp4x_paused(world) ? (void)0 : Blow(world, seconds);
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    const u8* room = mp4x_story_room(world);
    if (gRun.there && !gRun.won) {  // scenes set it too
        const int* beaten = boss.beaten.Is(kNone.bytes) ? nullptr : mp4x_story_variable(world, boss.beaten.bytes);
        if (beaten ? *beaten >= boss.value : room && !boss.leaves.Is(kNone.bytes) && boss.leaves.Is(room)) {
            Falls();
        }
    }
    if (!room) gRun.begun = false;
    if (gRun.rests && room && kRest.Is(room)) SendAway(world), Play(world), NoScene(world);
    if (gRun.won && room && !mp4x_paused(world) && mp4x_scene_runs()) return gRun.settled = 0, WonInScene(world, seconds);
    if (mp4x_scene_runs() || !gRun.there || gRun.rests) NoFence();
    if (!room || mp4x_paused(world) || mp4x_scene_runs()) return gRun.settled = 0, (void)0;
    if (gRun.there && !gRun.rests && !boss.roams && gRun.settled >= kShows && gRun.settled - seconds < kShows) LockDoors(world);
    if (gRun.there && !gRun.rests && KeepIn(world, room, seconds)) return;
    gRun.settled += seconds;
    if (gRun.rested && !kRest.Is(room)) Leave();  // through a door
    if (gRun.won) Won(world);
    else if (gRun.rests && kRest.Is(room)) ShutIn(world, seconds), Rest(world);
    else if (gRun.rests) OnTheWay(world, seconds);
    else if (boss.room.Is(room) || (gRun.there && (boss.roams || boss.next.Is(room)))) WithBoss(world, seconds);
    else OnTheWay(world, seconds);
}
