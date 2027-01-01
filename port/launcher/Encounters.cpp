// The encounters of Sol Valley's desert as the mods want them (port/Mods.h, encounters.txt). The director (Init1266C0) draws one of its list
// every few seconds: of those whose stage, conditions, areas and way (riding or on foot) fit, by their weight. The numbers of the mods stand in
// the list only while it does so, so nothing else has to know of them, and Free Roam's own mix (FreeGame.cpp) goes on below.
//   encounter: + 0 GUID of its room, + 0x20 stages (bits), + 0x28 its conditions of the story, + 0x48 number of its areas, + 0x70 weight,
//              + 0x74 riding, + 0x75 on foot, + 0x76 not close to a zone without riders
// The Space Pirates (the setting Pirates, port/Pirates.h) are the one that the game never uses: it gets its numbers the same way.
// MP4X_ENCOUNTER=<0 to 11>, for tests: only this one comes, soon, riding or on foot, wherever the story is; the log names the states of the places.
// Anything else ("all"): they come as they do in the game, only sooner, and the log names them too.
#include <algorithm>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "port/Mods.h"
#include "port/Pirates.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME void mp4x_encounters_begin(u8* director, bool hunting);
GAME void mp4x_encounters_end();
GAME bool mp4x_encounters_harder();
GAME float mp4x_encounter_factor(const u8* room, bool player);
}

namespace {

using port::mods::Encounter;
using port::mods::kEncounters;

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }
template <class T>
const T& At(const void* p, size_t offset) { return *reinterpret_cast<const T*>(static_cast<const u8*>(p) + offset); }

constexpr int kKnown = 26;  // the director of this version has that many
constexpr size_t kList = 0xB0, kCount = 0xA8, kPause = 0x238, kSlots = 0xCC, kSlotCount = 0xC8, kSlotSize = 0x68;
constexpr size_t kStages = 0x20, kConditions = 0x28, kAreas = 0x48, kWeight = 0x70, kWay = 0x74;

struct Was {
    u32* at;
    u32 value;
} gWas[8 * kEncounters];
int gChanged = 0;
struct {
    u8 room[16];
    float health = 1, damage = 1;
} gHarder[kEncounters];
bool gAnyHarder = false;

void Put(u8* e, size_t offset, u32 value) {
    u32* at = &At<u32>(e, offset);
    gWas[gChanged++] = {at, *at};
    *at = value;
}

const char* Asked() {
    static const char* const v = std::getenv("MP4X_ENCOUNTER");
    return v && *v ? v : nullptr;
}
int Only() {
    static const int only = Asked() && *Asked() >= '0' && *Asked() <= '9' ? std::atoi(Asked()) : -1;
    return only;
}

// The pirates as an encounter: in the stages that have riders for more than one energy tank, everywhere, on the bike and on foot. How often, the
// setting PiratesOften says: against the others' average weight (in many places only they and the gullbats can come), and less when they were the last.
// In places where only the gullbats can come as well a small weight is not seldom: then three others have to come first.
// Not at a bounty, and not while hordes come, which keep to their own kinds.
constexpr u32 kPirateStages = 0x21EBF;
constexpr int kOthersFirst = 3;
const Encounter* Pirates(const u8* director, const u8* list, bool hunting) {
    constexpr int kThey = port::pirates::kEncounter;
    static int last = -1, others = 0, was[3] = {-1, -1, -1};
    for (int k = 0; k < std::min(3, At<int>(director, kSlotCount)); k++) {
        const int now = At<int>(director, kSlots + kSlotSize * (size_t)k + 8);
        if (now != was[k] && now >= 0) last = now, others = now == kThey ? 0 : others + 1;
        was[k] = now;
    }
    if (hunting || !port::pirates::Built() || !port::settings::Value(port::settings::Pirates) || port::settings::Value(port::settings::Horde)) return nullptr;
    const int often = std::clamp(port::settings::Value(port::settings::PiratesOften), 0, 3);
    if (!often && others < kOthersFirst) return nullptr;
    u32 sum = 0, count = 0;
    for (int i = 0; i < kEncounters; i++)
        if (const u8* e = At<u8*>(list, 0x28 * (size_t)i); e && i != kThey) sum += At<u32>(e, kWeight), count++;
    static Encounter they;
    they.stages = kPirateStages, they.everywhere = they.always = true, they.riding = they.foot = true;
    static constexpr float kShare[][2] = {{1 / 2.0f, 0}, {1 / 2.0f, 1 / 8.0f}, {2, 1}, {1, 1}};  // and when they were the last
    they.weight = count ? std::max(1u, (u32)((float)sum / (float)count * kShare[often][last == kThey])) : 1;
    return &they;
}

void Tell(const u8* director) {
    static int was[3] = {-1, -1, -1};
    for (int k = 0; k < std::min(3, At<int>(director, kSlotCount)); k++) {
        const u8* slot = director + kSlots + kSlotSize * (size_t)k;
        const int now = At<int>(slot, 0) * 100 + At<int>(slot, 8) + 1;
        if (now != was[k]) port::Log("encounter %d in place %d: state %d", At<int>(slot, 8), k, At<int>(slot, 0)), was[k] = now;
    }
}

// noinline: MinGW cannot unwind C++ objects within a sysv_abi function (.seh_handlerdata outside of .seh_proc)
[[gnu::noinline]] void Begin(u8* director, bool hunting) {
    static const auto& wanted = port::mods::All().encounters;
    gChanged = 0;
    const int only = Only();
    if (wanted.empty() && !Asked() && !port::pirates::Built()) return;
    const u8* list = At<u8*>(director, kList);
    if (!list || At<int>(director, kCount) != kKnown) return;
    static const u8* known = nullptr;
    const bool first = known != director;
    known = director;
    const Encounter* const pirates = Pirates(director, list, hunting);
    const bool alone = pirates && only < 0 && port::settings::Value(port::settings::PiratesOften) == 3;
    for (int i = 0; i < kEncounters; i++) {
        u8* e = At<u8*>(list, 0x28 * (size_t)i);
        if (!e) continue;
        if (first && Asked())
            port::Log("encounter %d: room %02x%02x%02x%02x, stages %x, areas %d, weight %u, riding %d, on foot %d", i, e[0], e[1], e[2], e[3], At<u32>(e, kStages), At<int>(e, kAreas), At<u32>(e, kWeight),
                      e[kWay], e[kWay + 1]);
        const auto it = wanted.find(i);
        const Encounter* want = it != wanted.end() ? &it->second : i == port::pirates::kEncounter ? pirates : nullptr;
        if (first) {
            std::memcpy(gHarder[i].room, e, 16);
            gHarder[i].health = want ? want->health : 1, gHarder[i].damage = want ? want->damage : 1;
            gAnyHarder |= gHarder[i].health != 1 || gHarder[i].damage != 1;
        }
        const bool test = only == i;
        if (only >= 0) Put(e, kStages, test ? ~0u : 0);
        else if (want && want->stages && !hunting) Put(e, kStages, *want->stages);  // at a bounty the choice is made
        if (alone && want != pirates) Put(e, kStages, At<u32>(e, kStages) & ~kPirateStages);  // before, the others come as ever
        if (!want && !test) continue;
        if (want && want->weight) Put(e, kWeight, *want->weight);
        if (test || want->everywhere) Put(e, kAreas, 0);
        if (test || want->always) Put(e, kConditions, 0), Put(e, kConditions + 4, 0);
        if (test || want->riding || want->foot) {
            u32 way = At<u32>(e, kWay);
            const auto flag = [&](int shift, bool on) { way = (way & ~(0xFFu << shift)) | (on ? 1u << shift : 0); };
            if (test || want->riding) flag(0, test || *want->riding);
            if (test || want->foot) flag(8, test || *want->foot);
            Put(e, kWay, way);
        }
    }
    if (first && !wanted.empty()) port::Log("mods: %zu encounters of the desert are changed", wanted.size());
    if (!Asked()) return;
    At<float>(director, kPause) = std::min(At<float>(director, kPause), 4.0f);
    Tell(director);
}

}  // namespace

void mp4x_encounters_begin(u8* director, bool hunting) { Begin(director, hunting); }
void mp4x_encounters_end() {
    while (gChanged) gChanged--, *gWas[gChanged].at = gWas[gChanged].value;
}
bool mp4x_encounters_harder() { return gAnyHarder; }
// What damage counts, in the game 1. room: of the enemy that is hit, or that hits Samus
float mp4x_encounter_factor(const u8* room, bool player) {
    if (!room) return 1;
    for (const auto& h : gHarder)
        if (!std::memcmp(h.room, room, 16)) return player ? h.damage : 1 / h.health;
    return 1;
}
