// The boss rush (settings::BossRush): one boss after the other, against the clock. A new game begins "After the Story" (StoryStart.cpp), where
// every boss is still to come and the rooms are as at the story's end.
//  - She gets all equipment at the start, and is taken to the first boss as if she had saved there and died (GoTo). A door would not do: the only
//    ones of these rooms lead back from the vault behind the boss, and the scene with the key starts at once.
//  - A boss is beaten when his room says so: each of them sets a variable. Then missiles and shots are full again, damage stays.
//  - After a defeat the game goes on from there: the same boss with full energy, for kPenalty seconds. Anywhere else she is taken back to him.
//  - Which bosses come is the player's choice (settings RushCarvex and so on), read when a new game begins.
//  - The clock runs with her in control only, not in pauses, scenes and while loading. The best run is kept in best.txt in the mode's save folder.
// Another boss: a line in kBosses, in the order of the story: his setting, his room, the variable it sets when he is beaten, its value then; and a
// setting with his name (Settings.h, Settings.cpp, Pages.cpp, Strings.inc).
// Tests: MP4X_BOSSRUSH=volt,ice takes these bosses only, in this order; with MP4X_BOSSRUSH_FORCE=<n> her hits count n times, and no best time is kept.
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "port/Message.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
// the game's: the room a saved game starts in; a save, flags 1: that room stays, 4: only in memory; where: the start in the room, zeros: its own
GAME void Fn_710082AF84(u8* state, const u8* room);
GAME void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8* world, u32 flags, const u8* where);
GAME u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);  // everything linked to that state gets its message
GAME bool mp4x_paused(const u8* world);                           // FreeGame.cpp
GAME const u8* mp4x_story_room(const u8* world);                  // StoryStart.cpp: the room she is in, null: none, or it changes
GAME int* mp4x_story_variable(u8* world, const u8* variable);     // there, null: no room has it yet
GAME float mp4x_story_amount(const u8* world, u32 item);          // there
GAME bool mp4x_story_equipped(const u8* world);                   // there
GAME void mp4x_story_set(u8* world, u32 item, int most, bool add);  // there
bool mp4x_scene_runs();  // SkipScenes.cpp
GAME void mp4x_bossrush_frame(u8* world, float seconds);
void mp4x_bossrush_loaded(bool fresh);
float mp4x_bossrush_force();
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
} kBosses[] = {
    {"fury", port::settings::RushCarvex, "53cea646bd5d0a46b857618e179a01af", "9fa4c5bd5fc6cc468729a827c026890b", 1},
    {"volt", port::settings::RushXelios, "8cb26a478d464b48a83b5feebbe4eac2", "ad25851432fad34fb4e49bfaa962ceaa", 1},
    {"ice", port::settings::RushKeratos, "32ee417c15a87743b58904f0eaa990dd", "5ea0c3bc9086834d992e58b33e5cd80e", 6},
    {"pool", port::settings::RushPhenoros, "2657b4de7488704ba080161a2f10255c", "4f860eaf76a8eb449cdabbc9ae9ca8ff", 1, "052a729cc6e211448a6e9ab34d51da4a"},
    {"archive", port::settings::RushArchive, "bc2bb759201dc84098fd30a5e4dc2b49", "265210c8f144ac4eb5244d1eb36584b8", 1},
    {"core", port::settings::RushCore, "6ce87f175e1e364484cd953fbc755bb9", "f8b7b03d7931f045971bead3a8117342", 1, kNone,
     "0c8222a7b7e01d478c18d4f979ac9b10", 0x8B072938},  // Sylux comes when she takes a chip, long gone after the story: the timer behind it has run out
    {"mines", port::settings::RushGriever, "ccc61eecb466e740b30704e2754b9f7a", "9c21f79e0f89c94aaa3c6a52064f9c17", 1},
    {"finale", port::settings::RushFinale, "b4007b3030c6bc4e9686aa73a3d13c1b", "b93fc29ada939b489b2eb5a98a4bb18a", 4, "7adc29ccd002b243841b206c316e78a1"},
};
constexpr int kCount = (int)std::size(kBosses);

// all there is to fight with; most: 0, it only gets full
constexpr struct {
    u32 item;
    int most;
} kGear[] = {
    {0x03F5C010, 1}, {0xC1EF8DFA, 1}, {0xB594015B, 1}, {0x85D8C2F7, 1}, {0x2B036471, 1}, {0x8A59534F, 1}, {0xDC796CF2, 1}, {0x27B44297, 1},
    {0xB0D89471, 1}, {0xF9039CCB, 1}, {0xE8B101DD, 1}, {0xD93BDCE5, 1}, {0xBC340BA0, 1}, {0x76C90C76, 1}, {0x9DD86C1F, 1}, {0x357F91CB, 1}, {0x2AFE2EA8, 1},
    {0xBC4E562D, 1}, {0x8C517F84, 1}, {0x1868696D, 1}, {0x2C69D2DF, 1}, {0x73652152, 1}, {0x97FB12A6, 799}, {0x49519C06, 60}, {0xA6D529A3, 60},  // the last: energy with seven tanks, missiles, shots
};
constexpr u32 kEnergy = 0x97FB12A6;                 // 0: from her end until the game goes on
constexpr u32 kAmmo[] = {0x49519C06, 0xA6D529A3};  // missiles, shots

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

constexpr size_t kGame = 0x10, kState = 8, kSession = 0x7F5D0;  // of the world, of its game, of the game's state (include/game/GameVariables.h)
constexpr size_t kAgain = 0x4F8, kSaving = 0x6F02D0;            // of the session: -1, or 3, the game goes on from the last save. The world: a save runs
// The game begins anew in the room, with all she has. No file is written, and "continue" after a defeat leads there as well
bool GAME GoTo(u8* world, const u8* room) {
    static constexpr u8 kNowhere[16] = {};
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    u8* session = At<u8*>(state, kSession);
    if (!session || At<u8*>(world, kSaving) || At<int>(session, kAgain) > 0) return false;
    Fn_710082AF84(state, room);
    _ZN6CWorld11RequestSaveEjPK12SaveLocation(world, 1 | 4, kNowhere);
    At<int>(session, kAgain) = 3;
    return true;
}

constexpr double kPenalty = 30;     // seconds for a defeat
constexpr float kArrives = 2;       // seconds in control before she is taken on: the game is still busy with the room before
constexpr float kAgainAfter = 20;   // for a way that led nowhere
constexpr float kTells = 1, kGoes = 6;  // after a boss's last scene: the message, the way to the next one

bool On() { return port::settings::AtStart(port::settings::BossRush); }
float Force() {
    static const float force = [] {
        const char* v = std::getenv("MP4X_BOSSRUSH_FORCE");
        return v ? std::max(1.0f, (float)std::atof(v)) : 1.0f;
    }();
    return force;
}

// ---- the bosses of this run, as indices of kBosses
[[gnu::noinline]] std::vector<int> Bosses(const char* list) {  // names, or null: as chosen in the menu; none: all
    std::vector<int> all;
    std::istringstream names(list ? list : "");
    for (std::string name; std::getline(names, name, ',');)
        for (int i = 0; i < kCount; i++)
            if (name == kBosses[i].name && std::find(all.begin(), all.end(), i) == all.end()) all.push_back(i);
    for (int i = 0; !list && i < kCount; i++)
        if (port::settings::Value(kBosses[i].chosen)) all.push_back(i);
    if (all.empty())
        for (int i = 0; i < kCount; i++) all.push_back(i);
    return all;
}
std::vector<int>& Order() {  // of the run, chosen anew with each new game (ChooseBosses)
    static std::vector<int> order = Bosses(std::getenv("MP4X_BOSSRUSH"));
    return order;
}
[[gnu::noinline]] void ChooseBosses() { Order() = Bosses(std::getenv("MP4X_BOSSRUSH")); }

struct Run {
    int now = 0;             // of Order(): the boss she is with, or on the way to
    double clock = 0;
    double split[kCount] = {};  // the clock when each was beaten
    double before = 0;       // the best time until this run
    bool best = false;       // this one is better
    int defeats = 0;
    bool begun = false;      // of kBosses' begins, since the room was loaded
    bool equipped = false, there = false, won = false, told = false, lost = false;
    float settled = 0;       // seconds in control without a break
    float waits = 0;         // for the way there
} gRun;

// ---- texts and the best time, in functions of their own: g++ for Windows cannot clean up C++ objects in the game's calling convention
std::string Time(double seconds) {
    const int tenths = (int)(seconds * 10 + 0.5);
    char text[32];
    std::snprintf(text, sizeof text, "%d:%02d.%d", tenths / 600, tenths / 10 % 60, tenths % 10);
    return text;
}
std::string Name() {  // of the run in best.txt: other bosses are another run
    std::string name;
    for (int i : Order()) name += (name.empty() ? "" : ",") + std::string(kBosses[i].name);
    return name;
}
std::filesystem::path File() { return port::HostPath(port::GetConfig().savePath) / "best.txt"; }
double Best(std::string* others = nullptr) {  // 0: none yet; others: the lines of other runs
    double best = 0;
    std::ifstream in(File());
    for (std::string line; std::getline(in, line);) {
        const size_t space = line.find(' ');
        if (line.substr(0, space) != Name()) {
            if (others) *others += line + "\n";
        } else if (space != line.npos) {
            best = std::atof(line.c_str() + space);
        }
    }
    return best;
}
[[gnu::noinline]] bool Keep(double seconds) {  // true: the best so far
    if (Force() > 1) return false;
    std::string text;
    const double best = Best(&text);
    if (best > 0 && best <= seconds) return false;
    char line[32];
    std::snprintf(line, sizeof line, " %.1f\n", seconds);
    std::error_code ec;
    std::filesystem::create_directories(File().parent_path(), ec);
    std::ofstream(File()) << text + Name() + line;
    return true;
}
[[gnu::noinline]] void TellBoss() {
    port::message::ShowText(port::message::With("R_RushBoss", std::to_string(gRun.now + 1) + "/" + std::to_string(Order().size())) + "\n" + Time(gRun.clock));
}
[[gnu::noinline]] void TellStart() {
    const double best = Best();
    port::message::ShowText(port::message::InGameLanguage("BossRush") + " (" + std::to_string(Order().size()) + ")" + (best > 0 ? "\n" + port::message::With("R_RushBest", Time(best)) : ""));
}
[[gnu::noinline]] void KeepEnd() { gRun.before = Best(), gRun.best = Keep(gRun.clock); }  // at once: after the finale the game is over
[[gnu::noinline]] void TellEnd() {
    const double before = gRun.before;
    const bool best = gRun.best;
    std::string text = port::message::With("R_RushTotal", Time(gRun.clock));
    for (size_t i = 0; i < Order().size(); i++) text += "\n" + std::to_string(i + 1) + ".  " + Time(gRun.split[i] - (i ? gRun.split[i - 1] : 0));
    if (best) text += "\n" + port::message::InGameLanguage("R_RushNew");
    else if (before > 0) text += "\n" + port::message::With("R_RushBest", Time(before));
    port::message::ShowText(text);
}
[[gnu::noinline]] void TellDefeat() { port::message::ShowText(port::message::With("R_RushLost", std::to_string((int)kPenalty))); }

void Fill(u8* world) {  // everything she can have, all of it full
    for (const auto& g : kGear) mp4x_story_set(world, g.item, g.most, true);
}

void GAME OnTheWay(u8* world, float seconds) {  // not with her boss
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    gRun.waits -= seconds;
    if (gRun.settled < kArrives || gRun.waits > 0) return;
    if (!gRun.equipped) gRun.equipped = true, Fill(world), TellStart();
    if (!GoTo(world, boss.room.bytes)) return;
    gRun.waits = kAgainAfter, gRun.there = false;
    port::Log("boss rush: on the way to %s, %.1f s", boss.name, gRun.clock);
}
void GAME Begin(u8* world, const Guid& begins, u32 state) {
    for (size_t i = 0; i < 0x18000; i++) {
        u8* c = At<u8*>(world, 0x570160 + 16 * i);
        if (!c || (At<u32>(c, 0x18) & 0x1FFFF) != i || (At<u8>(c, 0x1C) & 0xF8) != 0xD8) continue;  // there, and awake
        const u8* info = At<u8*>(c, 0x10);
        if (!info || !begins.Is(info + 0x10)) continue;
        gRun.begun = true;
        _ZN16CEntityComponent9SendStateEjP12StateContext(c, state, world);
        return port::Log("boss rush: the fight begins");
    }
}
void GAME WithBoss(u8* world, float seconds) {
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    if (!gRun.there) gRun.there = true, gRun.waits = 0, port::Log("boss rush: at %s", boss.name);
    if (gRun.lost && gRun.settled >= kTells) {
        gRun.lost = false, gRun.defeats++, gRun.clock += kPenalty;
        Fill(world);  // she would be as weak as she came, again and again
        TellDefeat();
        port::Log("boss rush: a defeat against %s, now %.1f s", boss.name, gRun.clock);
    }
    if (boss.state && !gRun.begun && gRun.settled >= kTells) Begin(world, boss.begins, boss.state);
    gRun.clock += seconds;
    port::message::Clock(gRun.clock);
}
void GAME Won(u8* world) {  // his last scene may take her to another room; the message waits for the scene's end, which would cover it
    const bool last = gRun.now + 1 == (int)Order().size();
    port::message::Clock(gRun.clock);
    if (!gRun.told && gRun.settled >= kTells) gRun.told = true, last ? TellEnd() : TellBoss();
    if (!gRun.told || (!last && gRun.settled < kGoes)) return;
    if (last) port::Log("boss rush: all beaten, %.1f s, %d defeats", gRun.clock, gRun.defeats);
    else
        for (u32 item : kAmmo) mp4x_story_set(world, item, 0, false);
    gRun.now++, gRun.there = gRun.won = gRun.lost = false;
}

}  // namespace

float mp4x_bossrush_force() { return On() ? Force() : 1; }

void mp4x_bossrush_loaded(bool fresh) {
    if (!On()) return;
    if (fresh) gRun = {}, ChooseBosses();
    else if (gRun.there && !gRun.won) gRun.lost = true;
    gRun.settled = 0, gRun.begun = false;
    port::Log("boss rush: %s", fresh ? "a new run" : "the game goes on from a save");
}

void mp4x_bossrush_frame(u8* world, float seconds) {
    if (!On() || gRun.now >= (int)Order().size() || !mp4x_story_equipped(world)) return;
    if (mp4x_story_amount(world, kEnergy) == 0) {  // her end: nothing runs until the game goes on, from the "last checkpoint"
        if (gRun.there && !gRun.won) gRun.lost = true;
        return gRun.settled = 0, (void)0;
    }
    const auto& boss = kBosses[Order()[(size_t)gRun.now]];
    if (gRun.there && !gRun.won)  // scenes set it too
        if (const int* beaten = mp4x_story_variable(world, boss.beaten.bytes); beaten && *beaten >= boss.value) {
            gRun.won = true, gRun.told = gRun.lost = false, gRun.settled = 0, gRun.split[gRun.now] = gRun.clock;
            port::Log("boss rush: %s is beaten, %.1f s", boss.name, gRun.clock);
            if (gRun.now + 1 == (int)Order().size()) KeepEnd();
        }
    const u8* room = mp4x_story_room(world);
    if (!room) gRun.begun = false;
    if (!room || mp4x_paused(world) || mp4x_scene_runs()) return gRun.settled = 0, (void)0;
    gRun.settled += seconds;
    if (gRun.won) Won(world);
    else if (boss.room.Is(room) || (gRun.there && boss.next.Is(room))) WithBoss(world, seconds);
    else OnTheWay(world, seconds);
}
