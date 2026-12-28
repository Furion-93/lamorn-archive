// "Vi-O-La Radio" of the PC settings: the bike's radio with all of its music from the start and without an amiibo, with more music of the game, with
// the player's own, and by chance.
// The radio is part of the game: the buttons, the display and five pieces of music are in the room "universeRoom". Boolean switches there hold what
// is unlocked: the radio itself (an amiibo; and an item that a new Vi-O-La brings), three pieces that come with the amiibo and two for finishing the
// game. Two more places have sound but no title ("<ERROR>") and nothing unlocks them. The game sets the switches from the save's options. Here they
// are set in memory only, so nothing is unlocked in the save (the game keeps the number of the chosen place itself).
// More music goes through those two places in turn: the counter of the places is led to the one that is free, src/audio/BikeRadio.cpp gives it another
// sound and PcMenu.cpp the title. Fades, volume, display and buttons stay the game's.
#include <algorithm>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <future>
#include <mutex>
#include <optional>
#include <random>
#include <vector>

#include "port/BikeRadio.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME u64 __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message, float f);
GAME u64 __real__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);
GAME u64 __wrap__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);
GAME void _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8* world);
GAME void mp4x_bike_radio(u8* world, long long ms);
}

namespace {

namespace settings = port::settings;
namespace radio = port::bikeradio;

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

enum : size_t { kComponents = 0x570160, kComponentCount = 0x18000, kDefinition = 0x10, kGuid = 0x10, kHandle = 0x18, kState = 0x1C, kOn = 0x38, kValue = 0x50 };
constexpr u32 kTrue = 0x9C2A6BBE, kFalse = 0x48F65003, kSwitch = 0x05DD288E, kCounterType = 0xA7DB53C1, kCondition = 0xABBCFC6A;
constexpr u32 kMore = 0xC88D3067, kLess = 0xFE64C574, kSet = 0xB8FE9FD9, kMet = 0x5C895041;

constexpr int kNative = 5, kPlace = kNative;                              // places 0..4 have titles, 5 and 6 are ours
enum { kUnlocked, kItem, kFirst, kOurs = kFirst + kNative, kSwitches = kOurs + radio::kPlaces, kHeard = kSwitches, kRadioOn, kRides, kCounter, kNext, kTurnOn, kParts };
constexpr u8 kGuids[kParts][16] = {
    {0x22, 0x99, 0x9a, 0x58, 0x48, 0xc0, 0x89, 0x41, 0xb2, 0x3d, 0xd9, 0x9a, 0xb0, 0xaa, 0x91, 0x67},  // the radio: unlocked
    {0xea, 0x12, 0x1f, 0xe7, 0xff, 0x4b, 0x6a, 0x4d, 0xb9, 0xad, 0x08, 0xec, 0x3e, 0x29, 0x9f, 0xa0},  // the radio: item
    {0xd2, 0x29, 0x11, 0x35, 0x29, 0xd1, 0x8a, 0x4c, 0x8c, 0xc9, 0x37, 0x37, 0xb8, 0x41, 0x22, 0x3c},  // music 1..3: amiibo
    {0x3b, 0x60, 0xdc, 0xbc, 0x05, 0x3c, 0x28, 0x42, 0x9b, 0x86, 0x9e, 0x9f, 0xb7, 0xca, 0x41, 0x37},
    {0x47, 0x49, 0x61, 0xe2, 0x41, 0xde, 0x2f, 0x4e, 0x80, 0xcc, 0xda, 0xfc, 0xb8, 0xdf, 0x2a, 0x9a},
    {0x5b, 0xf7, 0x5a, 0x0f, 0xbe, 0x7c, 0xdf, 0x49, 0xba, 0xba, 0x34, 0x34, 0x0d, 0xb3, 0xe4, 0xf6},  // 4, 5: finished game
    {0x7c, 0xae, 0x25, 0x98, 0xfc, 0x46, 0xfa, 0x46, 0xa9, 0xba, 0xbe, 0xea, 0x25, 0x06, 0x82, 0x53},
    {0x14, 0x0f, 0xe6, 0xe4, 0xef, 0xc5, 0x25, 0x4b, 0xaf, 0x13, 0x1b, 0x90, 0xc2, 0xe6, 0xa2, 0xca},  // the places without a title
    {0x14, 0x9b, 0x06, 0x30, 0x2e, 0xec, 0x6b, 0x4d, 0x95, 0x04, 0xb8, 0x0d, 0x7b, 0xeb, 0x98, 0x43},
    {0xe7, 0xc5, 0x83, 0xa9, 0x3c, 0xf3, 0x45, 0x4a, 0x8b, 0x29, 0xeb, 0x42, 0x91, 0xc3, 0x3e, 0x74},  // the radio can be heard: on, and she rides
    {0x17, 0xc5, 0xd0, 0x3e, 0x3d, 0x04, 0x06, 0x4c, 0x8b, 0x55, 0xdf, 0xad, 0x4b, 0x3d, 0x9a, 0xbd},  // the radio is on, as the save knows it
    {0xe0, 0x2e, 0x44, 0xbb, 0x76, 0xc3, 0xbc, 0x46, 0x82, 0x30, 0x21, 0x40, 0x58, 0x4d, 0x75, 0x27},  // she rides
    {0x29, 0x46, 0x14, 0xe6, 0xc5, 0x9c, 0xea, 0x4f, 0xbb, 0xcd, 0x2b, 0xa2, 0x0a, 0x86, 0x0c, 0xa4},  // the counter of the places
    {0xaa, 0xe3, 0x02, 0x57, 0x06, 0xbc, 0x90, 0x48, 0xad, 0x4a, 0x42, 0x08, 0xce, 0xf8, 0x25, 0x18},  // the button "next": its condition
    {0xab, 0x2f, 0x86, 0x16, 0xbd, 0x09, 0x3e, 0x41, 0xa7, 0xb2, 0xa3, 0x9e, 0xd6, 0x81, 0xf9, 0xc7},  // the button "on": the same, the radio is off
};
u32 TypeOf(int part) { return part == kCounter ? kCounterType : part == kNext || part == kTurnOn ? kCondition : kSwitch; }

struct Found {
    u8* self = nullptr;
    u32 handle = 0;
    bool ours = false;  // set here, not by the game
};
Found gFound[kParts];

u8* Alive(const u8* world, const Found& f) {
    if (!f.self) return nullptr;
    const size_t i = f.handle & 0x1FFFF;
    return i < kComponentCount && At<u8*>(world, kComponents + 16 * i) == f.self && At<u32>(f.self, kHandle) == f.handle ? f.self : nullptr;
}
int GAME Search(const u8* world) {
    int n = 0;
    for (Found& f : gFound) f = {};
    for (size_t i = 0; i < kComponentCount; i++) {
        u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i) continue;
        const u8* definition = At<u8*>(o, kDefinition);
        if (!definition) continue;
        for (int k = 0; k < kParts; k++)
            if (!std::memcmp(definition + kGuid, kGuids[k], 16) && ((GAME u32(*)(u8*))At<u64>(At<u8*>(o, 0), 16))(o) == TypeOf(k))
                gFound[k] = {o, At<u32>(o, kHandle), false}, n++;
    }
    return n;
}
void GAME Set(u8* self, u8* world, bool on) {
    alignas(16) u8 message[160] = {};  // as in PcMenu.cpp
    At<u32>(message, 0x40) = on ? kTrue : kFalse, At<u8*>(message, 0x48) = message + 96;
    __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, 0);
}


// ---- what can be heard: the titles of the game that are unlocked, then ours

struct Title {
    int native = -1;
    radio::Piece piece;
    bool operator==(const Title& o) const { return native == o.native && (native >= 0 || piece == o.piece); }
};
std::vector<Title> gTitles, gLeftOut, gBefore;  // gLeftOut: cannot be played; gBefore: what was heard, for the way back
std::vector<radio::Piece> gGame, gOwn;
std::future<std::vector<radio::Piece>> gReading;
Title gNow;
long long gHeard = 0;  // ms of the title
u32 gAsked = ~0u;      // natives and settings gTitles is made for
bool gOnce[radio::kPlaces] = {};
std::optional<Title> gWanted;  // chosen on the page with the titles
unsigned gVersion = 0;         // of gTitles
u32 gNatives = 0;              // the game has unlocked them itself
bool gRides = false;
std::mutex gLock;              // the pause menu asks from its own thread
constexpr int kSeconds[kNative] = {189, 242, 196, 191, 495};  // how long the game's titles take, then they start again

bool Shuffled() { return settings::Value(settings::RadioShuffle) != 0; }
bool Any() { return settings::Value(settings::BikeRadio) || settings::Value(settings::RadioOwn) || Shuffled(); }
bool More() { return settings::Value(settings::BikeRadio) == 2 || settings::Value(settings::RadioOwn); }

[[gnu::noinline]] bool Has(const std::vector<Title>& list, const Title& t) { return std::find(list.begin(), list.end(), t) != list.end(); }
void CollectNow(u32 natives) {
    const bool game = settings::Value(settings::BikeRadio) == 2, own = settings::Value(settings::RadioOwn) != 0;
    const u32 asked = natives | (u32)game << 8 | (u32)own << 9;
    bool fresh = asked != gAsked;
    if (own && (gAsked == ~0u || !(gAsked >> 9 & 1)) && !gReading.valid()) gReading = std::async(std::launch::async, radio::OwnMusic);
    if (gReading.valid() && gReading.wait_for(std::chrono::seconds(0)) == std::future_status::ready) gOwn = gReading.get(), gLeftOut.clear(), fresh = true;
    if (!fresh) return;
    gAsked = asked;
    if (game && gGame.empty()) gGame = radio::GameMusic();
    gTitles.clear(), gVersion++;
    for (int i = 0; i < kNative; i++)
        if (natives >> i & 1) gTitles.push_back({i, {}});
    for (const auto* list : {game ? &gGame : nullptr, own ? &gOwn : nullptr})
        if (list)
            for (const radio::Piece& p : *list)
                if (const Title t{-1, p}; !Has(gLeftOut, t)) gTitles.push_back(t);
}
[[gnu::noinline]] void Collect(u32 natives) {
    std::lock_guard lock(gLock);
    CollectNow(natives);
}
[[gnu::noinline]] Title Choose(int by) {
    if (gWanted) {
        const Title t = *gWanted;
        gWanted.reset();
        if (Has(gTitles, t)) return t;
    }
    const auto at = std::find(gTitles.begin(), gTitles.end(), gNow);
    if (Shuffled()) {
        while (by < 0 && !gBefore.empty()) {
            const Title t = gBefore.back();
            gBefore.pop_back();
            if (Has(gTitles, t) && !(t == gNow)) return t;
        }
        std::vector<Title> open;  // each once before one comes again
        for (int round = 0; round < 2 && open.empty(); round++) {
            for (const Title& t : gTitles)
                if (!(t == gNow) && !Has(gBefore, t)) open.push_back(t);
            if (open.empty()) gBefore.clear();
        }
        static std::mt19937 chance{std::random_device{}()};
        if (gNow.native >= 0 || !gNow.piece.file.empty() || gNow.piece.game >= 0) gBefore.push_back(gNow);
        return open.empty() ? gTitles.front() : open[chance() % open.size()];
    }
    gBefore.clear();
    if (at == gTitles.end()) return by > 0 ? gTitles.front() : gTitles.back();
    const int n = (int)gTitles.size();
    return gTitles[(size_t)(((int)(at - gTitles.begin()) + by + n) % n)];
}
void Start(int place, const Title& t) {
    gOnce[place] = Shuffled();
    radio::Play(place, t.piece, gOnce[place]);
}
void Was(const Title& t) {
    if (!(gNow == t)) gNow = t, gHeard = 0;
}
// The place the counter is to go to; -1: it stays, there is nothing else
[[gnu::noinline]] int Turn(int by, int place) {
    std::lock_guard lock(gLock);
    if (gTitles.empty()) return -1;
    if (radio::Piece p; place < kPlace) Was({place, {}});  // the game may have come here by itself
    else if (radio::Playing(place - kPlace, &p)) Was({-1, p});
    const Title t = Choose(by);
    if (t == gNow && place < kPlace) return -1;
    const int to = t.native >= 0 ? t.native : place == kPlace ? kPlace + 1 : kPlace;
    if (t.native < 0) Start(to - kPlace, t);
    if (to == place) return -1;
    gNow = t, gHeard = 0;
    return to;
}
// The game has chosen a place itself: when the bike comes, and after loading
[[gnu::noinline]] void Chosen(int place) {
    std::lock_guard lock(gLock);
    if (place < kPlace) return Was({place, {}});
    radio::Piece p;
    if (radio::Playing(place - kPlace, &p)) return Was({-1, p});
    for (const Title& t : gTitles)
        if (t.native < 0) {
            gNow = t, gHeard = 0;
            return Start(place - kPlace, t);
        }
}
// true: on to another title
[[gnu::noinline]] bool Over(int place) {
    std::lock_guard lock(gLock);
    if (gWanted) {
        radio::Piece p;
        const Title now = place < kPlace ? Title{place, {}} : radio::Playing(place - kPlace, &p) ? Title{-1, p} : Title{};
        if (!(now == *gWanted)) return true;
        gWanted.reset();
        return false;
    }
    if (place < kPlace) return Shuffled() && gTitles.size() > 1 && gHeard > kSeconds[place] * 1000LL;
    const int n = place - kPlace;
    radio::Piece p;
    if (!radio::Playing(n, &p)) return !gTitles.empty();  // chosen with other settings, perhaps in an earlier run: there is no title
    if (radio::Failed(n)) {
        const Title t{-1, p};
        gLeftOut.push_back(t), std::erase(gTitles, t), gVersion++;
        return !gTitles.empty();
    }
    if (!Has(gTitles, {-1, p})) return !gTitles.empty();
    if (gTitles.size() < 2 || !Shuffled()) {
        if (radio::Ended(n)) Start(n, {-1, p});
        return false;
    }
    return radio::Ended(n) || (!gOnce[n] && gHeard > 240000);
}
[[gnu::noinline]] void Silence() {
    std::lock_guard lock(gLock);
    for (int i = 0; i < radio::kPlaces; i++) radio::Stop(i);
    gNow = {}, gBefore.clear();
}

[[gnu::noinline]] bool Wanted() {
    std::lock_guard lock(gLock);
    return gWanted.has_value();
}

}  // namespace

std::vector<radio::Listed> radio::Titles(unsigned* version) {
    std::lock_guard lock(gLock);
    CollectNow(settings::Value(settings::BikeRadio) ? (1u << kNative) - 1 : gNatives);  // the settings may have changed since she rode
    std::vector<Listed> out;
    for (const Title& t : gTitles) out.push_back({t.native, t.piece, t == (gWanted ? *gWanted : gNow)});
    if (version) *version = gVersion;
    return out;
}
bool radio::Rides() { return gRides; }
void radio::Want(int n) {
    std::lock_guard lock(gLock);
    if (n >= 0 && n < (int)gTitles.size()) gWanted = gTitles[(size_t)n];
}

// each frame, in the world she is in (FreeGame.cpp)
GAME void mp4x_bike_radio(u8* world, long long ms) {
    static long long last = 0, searched = 0;
    static int was = 0;
    if (ms - last < 250) return;
    const long long passed = ms - last;
    last = ms;
    const int all = settings::Value(settings::BikeRadio);
    const bool more = More(), any = Any();
    if (!Alive(world, gFound[kUnlocked])) {
        if (ms - searched < 2000) return;
        searched = ms;
        const int n = Search(world);
        if (!n) return;
        port::Log("bike radio: %d of %d parts", n, kParts);
    }
    u32 natives = 0;
    for (int i = 0; i < kSwitches; i++) {
        Found& f = gFound[i];
        u8* self = Alive(world, f);
        if (!self || (At<u8>(self, kState) & 0xF8) != 0xD8) continue;
        const bool on = i >= kOurs ? more : i >= kFirst ? all != 0 : all || more;
        if (on && !At<u8>(self, kOn)) Set(self, world, true), f.ours = true;
        if (!on && f.ours) Set(self, world, false), f.ours = false;
        if (i >= kFirst && i < kOurs && At<u8>(self, kOn)) natives |= 1u << (i - kFirst);
    }
    if (!all) gNatives = natives;
    const int now = !any ? 0 : 1 + all * 4 + (settings::Value(settings::RadioOwn) != 0) * 2 + Shuffled();
    if (now != was) port::Log("bike radio: titles %d, own music %d, by chance %d", all, settings::Value(settings::RadioOwn), Shuffled());
    was = now;
    Collect(natives);
    u8 *counter = Alive(world, gFound[kCounter]), *next = Alive(world, gFound[kNext]), *heard = Alive(world, gFound[kHeard]);
    const u8 *rides = Alive(world, gFound[kRides]), *on = Alive(world, gFound[kRadioOn]);
    gRides = rides && At<u8>(rides, kOn);
    if (u8* turn = Alive(world, gFound[kTurnOn]); gRides && on && turn && !At<u8>(on, kOn) && Wanted())
        _ZN16CEntityComponent9SendStateEjP12StateContext(turn, kMet, world);
    if (counter && next && heard && At<u8>(heard, kOn)) {
        gHeard += std::min<long long>(passed, 1000);
        const int place = At<int>(counter, kValue);
        if (place >= 0 && place < kPlace + radio::kPlaces && Over(place)) _ZN16CEntityComponent9SendStateEjP12StateContext(next, kMet, world);
    }
    if (!any && gNow.native < 0) Silence();
}

extern "C" GAME u64 __wrap__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message) {
    u32& id = At<u32>(message, 0x40);
    if (self != gFound[kCounter].self || (id != kMore && id != kLess && id != kSet) || gAsked == ~0u || (!Any() && !Wanted()) || !Alive(world, gFound[kCounter]) || (At<u8>(self, kState) & 0xF8) != 0xD8)
        return __real__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    int& place = At<int>(self, kValue);
    const u32 was = id;
    if (id != kSet) {
        const int to = Turn(id == kMore ? 1 : -1, place);
        if (to < 0) return 0;
        // one step before the place, so that the game takes the last one itself
        if (to > 0) place = to - 1, id = kMore;
        else place = 1, id = kLess;
    } else if (const u8* value = At<u8*>(message, 0x48)) {  // MessageValue (ui/Message.h)
        Chosen(At<int>(value, 8));  // before the display asks for the title
    }
    const u64 r = __real__ZN20CIntCounterComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    id = was;
    return r;
}
