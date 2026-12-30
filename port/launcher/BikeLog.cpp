// The bike's logbook and its changing design (port/BikeLog.h).
// The game counts the metres on the bike and keeps them in its save, a number among its options; the design is an option as well. Both are read
// here, and the design is set the way the game's own page does it: the bike listens to it and is painted anew at once. It changes when she has
// got off, so the next ride begins with another one.
// Time and top speed are not in the game. They are in bikelog.txt beside the save, a line for each slot; they begin anew when the metres do.
#include "port/BikeLog.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <mutex>
#include <random>

#include "SaveSlots.h"
#include "port/BikeRadio.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;

extern "C" {
GAME void Fn_71008C84A4(u8* options, const void* key, const void* value);  // sets an option that is a choice
GAME void mp4x_bike_log(u8* world, const double* position, bool paused, long long ms);
}

namespace {

namespace settings = port::settings;
using port::bikelog::Log;

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

constexpr size_t kGame = 0x10, kState = 8, kOptions = 0x81C08;  // of the world, of its game, of the game's state
constexpr size_t kNumbers = 0x50, kChoices = 0x78;              // tables of the options: count, then keys and values
struct Key {  // as the game has them in memory: the rest is 0
    u32 id;
    u8 rest[16] = {};
};
static_assert(sizeof(Key) == 20);
constexpr Key kMetres{0x3028B47A}, kDesign{0xDEEC41D3};
constexpr Key kDesigns[] = {{0xF6EDDA2E}, {0x2DFE13F9}, {0xE428C603}, {0xCBA7054D}, {0x3FEBD939}, {0xFAE61FE5}, {0x5E98CFA9}, {0x57B0076B}};
constexpr int kCount = (int)std::size(kDesigns);

const u8* Find(const u8* options, size_t table, size_t size, const Key& key) {
    const int count = At<int>(options, table);
    const u8 *keys = At<const u8*>(options, table + 8), *values = At<const u8*>(options, table + 0x18);
    if (!keys || !values || count < 0 || count > 4096) return nullptr;
    for (int i = 0; i < count; i++)
        if (!std::memcmp(keys + sizeof(Key) * (size_t)i, &key, sizeof(Key))) return values + size * (size_t)i;
    return nullptr;
}
u8* Options(const u8* world) {
    const u8* game = At<const u8*>(world, kGame);
    const u8* state = game ? At<const u8*>(game, kState) : nullptr;
    return state ? At<u8*>(state, kOptions) : nullptr;
}
int DesignOf(const u8* options) {
    if (const u8* value = options ? Find(options, kChoices, 40, kDesign) : nullptr)
        for (int i = 0; i < kCount; i++)
            if (At<u32>(value, 0) == kDesigns[i].id) return i;
    return -1;
}

struct Kept {
    double seconds = 0, top = 0;
    int metres = 0;
};
std::mutex gLock;  // the pause menu asks from its own thread
std::map<int, Kept> gSlots;
Log gNow;
u8* gOptions = nullptr;
bool gRead = false;

std::filesystem::path File() { return port::HostPath(port::GetConfig().savePath) / "bikelog.txt"; }
[[gnu::noinline]] void Read() {
    gRead = true;
    std::ifstream in(File());
    int slot;
    for (Kept k; in >> slot >> k.metres >> k.seconds >> k.top;)
        if (slot >= 0 && slot < port::slots::kSlots && k.seconds >= 0 && k.top >= 0) gSlots[slot] = k;
}
[[gnu::noinline]] void Write() {
    std::error_code ec;
    std::filesystem::create_directories(File().parent_path(), ec);
    std::ofstream out(File());
    for (const auto& [slot, k] : gSlots) out << slot << ' ' << k.metres << ' ' << (long long)k.seconds << ' ' << std::round(k.top * 10) / 10 << '\n';
}
// what was ridden since the last time goes to the slot
[[gnu::noinline]] void Add(int slot, int metres, double seconds, double top, bool write) {
    std::lock_guard lock(gLock);
    if (!gRead) Read();
    Kept& k = gSlots[slot];
    static int seen = 0;
    if (metres < 50 && k.metres >= 50) {  // a new game; before its first save the slot is still the one played before
        if (port::slots::Seen() == seen) return void(gNow = {metres, seconds, top});
        k = {};
    }
    seen = port::slots::Seen();
    k.metres = std::max(k.metres, metres), k.seconds += seconds, k.top = std::max(k.top, top);
    gNow = {metres, k.seconds, k.top};
    if (write) Write();
}
[[gnu::noinline]] int Chosen(int now, bool chance) {
    static std::mt19937 random{std::random_device{}()};
    return port::bikelog::Next(now, chance, random());
}

}  // namespace

namespace port::bikelog {

Log Now() {
    std::lock_guard lock(gLock);
    return gNow;
}
int MetresOf(const void* world) {
    const u8* const options = Options(static_cast<const u8*>(world));
    const u8* const metres = options ? Find(options, kNumbers, 8, kMetres) : nullptr;
    return metres ? At<int>(metres, 0) : -1;
}
int Design() { return DesignOf(gOptions); }
void SetDesign(int n) {
    if (gOptions && n >= 0 && n < kCount) Fn_71008C84A4(gOptions, &kDesign, &kDesigns[n]);
}

void Speed::At(const double p[3], double seconds) {
    constexpr double kOver = 0.5, kGap = 0.25, kFastest = 150;  // s, s, m/s
    if (mTime < 0 || seconds - mLast > kGap || seconds < mLast) {
        std::copy(p, p + 3, mFrom), mTime = mLast = seconds;
        return;
    }
    mLast = seconds;
    if (seconds - mTime < kOver) return;
    const double v = std::sqrt((p[0] - mFrom[0]) * (p[0] - mFrom[0]) + (p[1] - mFrom[1]) * (p[1] - mFrom[1]) + (p[2] - mFrom[2]) * (p[2] - mFrom[2])) / (seconds - mTime);
    if (v < kFastest) mTop = std::max(mTop, v);
    std::copy(p, p + 3, mFrom), mTime = seconds;
}
int Next(int design, bool chance, unsigned random) {
    if (design < 0) return chance ? (int)(random % kCount) : 0;
    return chance ? (design + 1 + (int)(random % (kCount - 1))) % kCount : (design + 1) % kCount;
}

}  // namespace port::bikelog

// each frame, in the world she is in (FreeGame.cpp)
GAME void mp4x_bike_log(u8* world, const double* position, bool paused, long long ms) {
    static port::bikelog::Speed speed;
    static long long last = 0, told = 0, wrote = 0;
    static double clock = 0, ridden = 0;
    static bool rode = false;
    static long long off = 0;  // when she got off: the design is still to change
    const long long passed = ms - last;
    last = ms;
    gOptions = Options(world);
    const int slot = port::slots::Slot();
    if (paused || !gOptions || slot < 0) return;
    const bool rides = port::bikeradio::Rides();
    if (rides) {
        const double step = (double)std::clamp<long long>(passed, 0, 100) / 1000;
        clock += step, ridden += step;
        speed.At(position, clock);
    }
    if (const bool stops = rode && !rides; stops || ms - told >= 1000) {
        const u8* metres = Find(gOptions, kNumbers, 8, kMetres);
        const bool write = stops || (rides && ms - wrote >= 30000);
        if (write) wrote = ms;
        Add(slot, metres ? At<int>(metres, 0) : 0, ridden, speed.Top(), write);
        told = ms, ridden = 0;
        if (stops) speed.Reset(), off = ms;
    }
    rode = rides;
    if (rides) off = 0;
    if (!off || ms - off < 1500) return;
    off = 0;
    const int way = settings::Value(settings::BikeDesign), now = DesignOf(gOptions);
    if (!way || now < 0 || settings::Value(settings::BikePaint)) return;
    const int next = Chosen(now, way == 1);
    port::Log("bike: design %d -> %d", now, next);
    port::bikelog::SetDesign(next);
}
