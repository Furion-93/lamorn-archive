// Ten save slots. The game has a table of six saves (three slots, each with an automatic save) and a menu page with three rows, and both
// stay as they are: the port keeps the other saves and moves them into the table when their slot comes into one of the rows (SetRows).
//  - Files: save.bin always holds slots 1-3 as the game writes them, so it still works without the port. Slots 4-10 are in a file of
//    our own beside it, made when one of them is used for the first time.
//  - Menu: down on the last row and up on the first one move the rows by one slot; the page is filled again by the game's own functions.
//  - Copying: the game copies to empty slots only. While one is chosen the rows go to the empty slots; the slot that is copied is
//    remembered by its number and is put into the table for the moment of the copy.
// The scene of the page (numbers 1-10, details of a row that changes) is changed in src/pcmenu/Build.cpp, "save slots".
#include "SaveSlots.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <utility>
#include <vector>

#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/SafeWrite.h"
#include "port/SaveHistory.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))
// g++ 13 for Windows ends with an internal error (choose_baseaddr) in the prologue of a function that has much on its stack and
// saves SSE registers. So calls into the game, which need them saved, stand alone (see also LAUNCHER_FLAGS in tools/x86link.py).
#define ALONE __attribute__((noinline))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME void* SlotsNew(u64 size, const char* tag, void* zero) __asm__("mp4g__ZnwmPKcPv");
GAME void Fn_71000410C8(void* entry);                                          // frees the save of an entry
GAME void Fn_710071E90C(u8* state);                                            // brings the bytes of a save up to date
GAME void Fn_710071E88C(u8* state, void* stream, u8* context, u32 version, void* options);  // makes a save of bytes
GAME void Fn_710071EA40(u8* saves, void* options);                             // reads the options that all saves share
GAME void Fn_710071E820();                                                     // makes empty ones; the place comes in r10
GAME void SlotsStream(void* stream, const u8* data, u64 size) __asm__("_ZN15MemStream57B428C1EPKhm");
GAME void SlotsStreamEnd(void* stream) __asm__("_ZN12CInputStreamD2Ev");
GAME void Fn_71008F76EC(u8* game, u64 entry);                                  // the entry this game belongs to
GAME u8* Fn_71004DB120(u8* world);                                             // its game
GAME void Fn_710092BABC(u8* driver, u8* world, const u32* row);                // the page: this row is the chosen one
GAME void Fn_710092CE54(u8* row, u8* world, u64 how);                          // 0: has the focus, 1: can get it, 2: cannot
GAME void Fn_710092CE9C(u8* row, u8* world, void* saves);                       // fills one row
GAME void __real_Fn_710092CD64(u8* driver, u8* world);                         // fills the rows
GAME void __wrap_Fn_710092CD64(u8* driver, u8* world);
GAME u64 __real_Fn_710092C954(u8* driver, u8* world, const u8* payload);       // another mode of the page
GAME u64 __wrap_Fn_710092C954(u8* driver, u8* world, const u8* payload);
GAME u64 __real_Fn_710092D73C(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f);  // question before a slot is deleted
GAME u64 __wrap_Fn_710092D73C(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f);
GAME u64 __real_Fn_710092D830(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f);  // question before one is copied
GAME u64 __wrap_Fn_710092D830(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f);
GAME u64 __real_Fn_7100EC88F4(u8* self, u8* game, u64 from, u64 to, u64 both);  // copies a slot and saves
GAME u64 __wrap_Fn_7100EC88F4(u8* self, u8* game, u64 from, u64 to, u64 both);
GAME void __real_Fn_7100EC8D6C(u8* saves, u64 result);                         // empties the table, before the file is read
GAME void __wrap_Fn_7100EC8D6C(u8* saves, u64 result);
GAME void __real__Z10Init978E2CP9Obj978E2CPhS1_(u8* self, u8* out, const u8* what);  // loads a save, -1: the one of the last time
GAME void __wrap__Z10Init978E2CP9Obj978E2CPhS1_(u8* self, u8* out, const u8* what);
GAME void _Z10Init92C2A0P9Obj92C2A0Phm(u8* saves, u8* game, u64 options);      // table -> bytes of save.bin; options 1: those of the game too
void mp4x_bossrush_start(u8* room);  // BossRush.cpp
int mp4x_bossrush_slots();           // there
bool mp4x_finish_is(const u8* state);  // AfterFinish.cpp
}

namespace port::slots {
namespace {

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(const_cast<void*>(p)) + offset); }

enum : size_t {
    // the save file system
    kTable = 0x4020, kCurrent = 0x4098, kFile = 0x40A8, kFileSize = 0x40B0, kContext = 0x40B8,
    // a save: size of its buffer, the buffer, bytes in it, the game made of them, version
    kStateSize = 0x7F570, kBytes = 4, kBuffer = 0x7F54F, kLength = 0x7F554, kGameOf = 0x7F560, kVersion = 0x7F568, kOptions = 0x81C08,
    // the page of the slots
    kMode = 200, kRowCount = 212, kRowHandles = 216, kChosen = 236, kSource = 244, kTarget = 248, kAnyEmpty = 256,
    kData = 48, kEntry = 88, kHolds = 64,  // of a row; holds 0: nothing
    kDataRoom = 0x38,  // of its properties: the room a new game begins in
};
enum { kPick = 1, kPickTarget = 2, kPickSave = 3 };  // modes
constexpr u32 kComponents = 0x18000;  // places in the world's table of components
constexpr u32 kIdle = 1;                // state of the save file system: nothing is read or written

struct Entry {
    u64 owned = 0;
    u8* state = nullptr;
};
static_assert(sizeof(Entry) == 16);

std::array<int, kRows> gRow{0, 1, 2};  // the slots in the table
Entry gStore[kStates];                 // the saves that are not in it
u8* gSaves = nullptr;
bool gLoaded = false;                  // our file was read
int gLast = -1;                        // the state the player played last
std::string gBytes[kStates];           // of slots 4-10, empty: not known
bool gKnown[kStates];
std::string gWritten;                  // the contents of our file

int64_t Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
Entry* Table(u8* saves) { return &At<Entry>(saves, kTable); }
int RowOf(int slot) {
    for (int r = 0; r < kRows; r++)
        if (gRow[(size_t)r] == slot) return r;
    return -1;
}
u8* State(int state) {
    const int r = RowOf(state % kSlots);
    return r < 0 ? gStore[state].state : gSaves ? Table(gSaves)[r + (state < kSlots ? 0 : kRows)].state : nullptr;
}
bool Empty(int slot) { return !State(slot) && !State(slot + kSlots); }

void SetCurrent(u8* saves) {
    if (gLast < 0) return;
    if (const int r = RowOf(gLast % kSlots); r >= 0) At<u32>(saves, kCurrent) = (u32)(r + (gLast < kSlots ? 0 : kRows));
}
void SetRows(u8* saves, std::array<int, kRows> rows) {
    if (rows == gRow) return;
    Entry* const t = Table(saves);
    for (int r = 0; r < kRows; r++) gStore[gRow[(size_t)r]] = t[r], gStore[gRow[(size_t)r] + kSlots] = t[r + kRows];
    gRow = rows;
    for (int r = 0; r < kRows; r++) {
        for (int k = 0; k < 2; k++) {
            Entry& from = gStore[rows[(size_t)r] + k * kSlots];
            t[r + k * kRows] = from;
            from = {};
        }
    }
    SetCurrent(saves);
}
void ShowFrom(u8* saves, int first) {
    first = std::clamp(first, 0, kSlots - kRows);
    SetRows(saves, {first, first + 1, first + 2});
}
void DropStore() {
    for (Entry& e : gStore) {
        if (e.state) Fn_71000410C8(&e);
        e = {};
    }
}

// ============================================================================ our file

// Head, then per save: SaveHead, the bytes of the save, what the randomizer knows about it
struct Head {
    char magic[8] = {'M', 'P', '4', 'S', 'L', 'O', 'T', 'S'};
    u32 version = 1, crc = 0;  // of everything after it
    u32 count = 0;
    int last = -1;             // the state played last, if it is one of these
    u32 of = 0;                // ... and the save.bin (its CRC) that was written with it
    u32 zero = 0;
};
struct SaveHead {
    u32 state, version, size, more;
};
static_assert(sizeof(Head) == 32 && sizeof(SaveHead) == 16);

u32 Crc(const char* data, size_t size) {
    static const auto table = [] {
        std::array<u32, 256> t{};
        for (u32 i = 0; i < 256; i++) {
            u32 c = i;
            for (int k = 0; k < 8; k++) c = c >> 1 ^ (c & 1 ? 0xEDB88320u : 0);
            t[i] = c;
        }
        return t;
    }();
    u32 crc = ~0u;
    for (size_t i = 0; i < size; i++) crc = crc >> 8 ^ table[(crc ^ (u8)data[i]) & 255];
    return ~crc;
}
std::filesystem::path FileName() { return HostPath(GetConfig().savePath) / "slots_4_to_10.bin"; }

struct Loaded {
    SaveHead head;
    std::string bytes, more;
};
bool Parse(const std::string& file, Head* head, std::vector<Loaded>* out) {
    if (file.size() < sizeof(Head)) return false;
    std::memcpy(head, file.data(), sizeof *head);
    if (std::memcmp(head->magic, Head().magic, sizeof head->magic) || head->version != 1) return false;
    if (head->crc != Crc(file.data() + 16, file.size() - 16)) return false;
    size_t at = sizeof(Head);
    for (u32 i = 0; i < head->count; i++) {
        Loaded l;
        if (file.size() - at < sizeof l.head) return false;
        std::memcpy(&l.head, file.data() + at, sizeof l.head);
        at += sizeof l.head;
        if (l.head.state >= (u32)kStates || l.head.state % kSlots < (u32)kOwn || l.head.size > kBuffer) return false;
        if (file.size() - at < (u64)l.head.size + l.head.more) return false;
        l.bytes = file.substr(at, l.head.size), at += l.head.size;
        l.more = file.substr(at, l.head.more), at += l.head.more;
        out->push_back(std::move(l));
    }
    return true;
}

// calls a function that returns a struct in memory: its place goes into r10, as x8 on the console (tools/x86_ir.py)
extern "C" GAME void SlotsEmptyOptions(void* out);
__asm__(R"(
    .text
    .globl SlotsEmptyOptions
SlotsEmptyOptions:
    subq $8, %rsp
    movq %rdi, %r10
    call Fn_710071E820
    addq $8, %rsp
    ret
)");
struct Options {  // that all saves of the game share: those of a save that is there, else what the file system has read
    alignas(16) u8 own[32] = {};
    ALONE void* Get(u8* saves) {
        for (int i = 0; i < 2 * kRows; i++)
            if (u8* s = Table(saves)[i].state)
                if (u8* game = At<u8*>(s, kGameOf)) return game + kOptions;
        if (!At<u64>(own, 0)) {
            SlotsEmptyOptions(own);
            if (At<u32>(saves, 0x300C)) Fn_710071EA40(saves, own);  // the version of what was read
        }
        return own;
    }
};

ALONE u8* MakeState(u8* saves, const Loaded& l, void* options) {
    std::vector<u8> buffer(kBuffer + 33);
    std::memcpy(buffer.data(), l.bytes.data(), l.bytes.size());
    alignas(16) u8 stream[128] = {};
    SlotsStream(stream, buffer.data(), kBuffer);
    u8* const state = (u8*)SlotsNew(kStateSize, "", nullptr);
    Fn_710071E88C(state, stream, saves + kContext, l.head.version, options);
    SlotsStreamEnd(stream);
    return state;
}

ALONE void Load(u8* saves) {  // with slots 1-3 in the table
    gLoaded = true;
    gWritten.clear();
    std::fill(std::begin(gKnown), std::end(gKnown), false);
    const std::filesystem::path name = FileName();
    safe::Wait();
    std::ifstream f(name, std::ios::binary);
    if (!f) return;
    std::string file((std::istreambuf_iterator<char>(f)), {});
    f.close();
    Head head;
    std::vector<Loaded> all;
    if (!Parse(file, &head, &all)) {  // never written over: whoever has an idea what happened can still use it
        std::filesystem::path aside = name;
        aside += ".damaged";
        std::error_code ec;
        for (int i = 2; std::filesystem::exists(aside, ec) && i < 100; i++) aside = name, aside += ".damaged" + std::to_string(i);
        std::filesystem::rename(name, aside, ec);
        return Log("slots: %s cannot be read, kept as %s", Utf8Path(name).c_str(), Utf8Path(aside).c_str());
    }
    const int64_t start = Ms();
    Options options;
    void* const shared = options.Get(saves);
    for (Loaded& l : all) {
        gStore[l.head.state] = {1, MakeState(saves, l, shared)};
        SetRoundOf(l.head.state, l.more);
        gBytes[l.head.state] = std::move(l.bytes), gKnown[l.head.state] = true;
    }
    gWritten = std::move(file);
    if (head.last >= 0 && head.last < kStates && head.of == At<u32>(At<u8*>(saves, kFile), 0) && State(head.last)) gLast = head.last;
    Log("slots: %d saves of slots 4-10, %d ms", (int)all.size(), (int)(Ms() - start));
}
ALONE void NeedLoaded(u8* saves) {
    if (gLoaded) return;
    const std::array<int, kRows> rows = gRow;
    SetRows(saves, {0, 1, 2});
    Load(saves);
    SetRows(saves, rows);
}

ALONE void BringUpToDate(u8* state) { Fn_710071E90C(state); }

ALONE void Save(u8* saves) {  // with slots 1-3 in the table
    std::string body(sizeof(Head) - 16, '\0');
    Head head;
    for (int i = 0; i < kStates; i++) {
        u8* const state = gStore[i].state;
        if (i % kSlots < kOwn || !state) continue;
        if (!gKnown[i]) {
            BringUpToDate(state);
            gBytes[i].assign((const char*)state + kBytes, std::min<size_t>(At<u32>(state, kLength), kBuffer));
            gKnown[i] = true;
        }
        const std::string more = RoundOf((u32)i);
        const SaveHead one{(u32)i, At<u32>(state, kVersion), (u32)gBytes[i].size(), (u32)more.size()};
        body.append((const char*)&one, sizeof one).append(gBytes[i]).append(more);
        head.count++;
    }
    if (!head.count && gWritten.empty()) return;  // whoever stays with three slots has the game's own file only
    if (gLast >= 0 && gLast % kSlots >= kOwn) head.last = gLast, head.of = At<u32>(At<u8*>(saves, kFile), 0);
    std::memcpy(body.data(), (const char*)&head + 16, sizeof(Head) - 16);
    head.crc = Crc(body.data(), body.size());
    std::string file((const char*)&head, 16);
    file += body;
    if (safe::Failed(FileName())) gWritten.clear();
    if (file == gWritten) return;
    safe::Write(FileName(), file);
    gWritten = std::move(file);
    Log("slots: wrote %u saves of slots 4-10, %u bytes", head.count, (u32)gWritten.size());
}

// ============================================================================ earlier automatic saves (src/core/SaveHistory.cpp)

ALONE double Played(const u8* state) {
    const u8* game = state ? At<u8*>(state, kGameOf) : nullptr;
    return game ? At<double>(game, 0x7F600) : -1;  // GameState::mPlayTime
}
ALONE int ZoneIn(const u8* state) {  // the variable kZoneNow of FreeGame.cpp, in the save's own table
    static constexpr u8 kEverywhere[16] = {0x4c, 0xc3, 0x2d, 0x0a, 0x4f, 0xc4, 0xae, 0x42, 0x83, 0x9a, 0x4c, 0x34, 0x9b, 0xd1, 0xe8, 0x65};
    static constexpr u8 kZoneNow[16] = {0xab, 0xd9, 0x73, 0x62, 0x54, 0x36, 0xab, 0x43, 0xaa, 0x84, 0x18, 0x54, 0xb7, 0x95, 0x98, 0xfc};
    const u8* game = state ? At<u8*>(state, kGameOf) : nullptr;
    const u8* table = game ? At<u8*>(game, 0x7F5E8) : nullptr;
    if (!table) return -1;
    const int rooms = At<int>(table, 0);
    const u8* room = At<u8*>(table, 0x4800);
    for (int i = 0; room && rooms <= 4096 && i < rooms; i++, room += 0x28) {
        if (std::memcmp(room, kEverywhere, 16)) continue;
        const u8* v = At<u8*>(room, 0x20);
        for (int k = 0; v && k < std::min(At<int>(room, 0x18), 4096); k++, v += 0x24)
            if (!std::memcmp(v, kZoneNow, 16)) return At<int>(v, 0x14) >= 1 && At<int>(v, 0x14) <= 8 ? At<int>(v, 0x14) - 1 : -1;
    }
    return -1;
}

int gAuto = -1, gStation = -1;  // the slot of the automatic save, and of the one of a station, that was made since the file was written last

ALONE void KeepAuto(int slot, bool now) {
    u8* const state = State(slot + kSlots);
    if (!state) return;
    BringUpToDate(state);
    const size_t size = std::min<size_t>(At<u32>(state, kLength), kBuffer);
    history::Keep(slot, Played(state), ZoneIn(state), {At<u32>(state, kVersion), std::string((const char*)state + kBytes, size), RoundOf((u32)(slot + kSlots))}, now);
}
ALONE void NoteStation(int slot) {
    if (!State(slot)) return;
    BringUpToDate(State(slot));
    history::NoteStation(Played(State(slot)));
}
void KeepAutoOnce() {
    if (const int slot = std::exchange(gStation, -1); slot >= 0) NoteStation(slot);
    const int slot = std::exchange(gAuto, -1);
    if (slot >= 0 && !settings::AtStart(settings::BossRush)) KeepAuto(slot, true);
}

// The game's own way to its file takes a task of a component that runs; here nothing else is written, so the bytes go there at once
ALONE void MakeFile(u8* saves) { _Z10Init92C2A0P9Obj92C2A0Phm(saves, nullptr, 0); }  // 0: the options stay as they were read
ALONE bool WriteAll(u8* saves) {
    MakeFile(saves);
    const char* bytes = At<char*>(saves, kFile);
    const u32 size = At<u32>(saves, kFileSize);
    if (!bytes || !size) return false;
    const std::filesystem::path name = HostPath(GetConfig().savePath) / "save.bin";
    safe::Write(name, std::string(bytes, size));  // whoever reads it waits for it (Fs.cpp)
    return true;
}
ALONE bool Written() {
    safe::Wait();
    return !safe::Failed(HostPath(GetConfig().savePath) / "save.bin");
}
Entry& AutoOf(int slot) {
    const int row = RowOf(slot);
    return row >= 0 ? Table(gSaves)[row + kRows] : gStore[slot + kSlots];
}
ALONE void Take(int slot, const Loaded& save) {
    const int state = slot + kSlots;
    Options options;
    const Entry made{1, MakeState(gSaves, save, options.Get(gSaves))};
    Entry& entry = AutoOf(slot);
    if (entry.state) Fn_71000410C8(&entry);
    entry = made;
    SetRoundOf((u32)state, save.more);
    gKnown[state] = false;
}
ALONE double PlayedAuto(int slot) {
    if (gSaves) NeedLoaded(gSaves);
    return gSaves ? Played(State(slot + kSlots)) : -1;
}
ALONE bool KeptAuto(int slot) { return history::Has(slot, PlayedAuto(slot)); }
ALONE bool PutBack(int slot, const history::Content& kept) {
    if (!gSaves || At<u32>(gSaves, 0) != kIdle || SaveBusy() || kept.bytes.size() > kBuffer) return false;
    NeedLoaded(gSaves);
    if (State(slot + kSlots) && !KeptAuto(slot)) KeepAuto(slot, false);  // from before there was this list: it goes into it first
    Loaded save{};
    save.head.version = kept.stateVersion;
    save.bytes = kept.bytes;
    save.more = kept.more;
    Take(slot, save);
    settings::Touch();
    return WriteAll(gSaves) && Written();
}
constexpr history::Game kHistory{PlayedAuto, PutBack};

// ---- the page "Select Save Type". The game draws, and loads, the save its table has. So the one that has the focus goes into the table, and the
// slot's own is put aside: it comes back when the page is left without a choice.
struct {
    int slot = -1;  // -1: the page is not open
    int at = 0, own = 0;  // cards: whose save is in the table; the slot's own
    int count = 0;
    int64_t dates[2] = {};  // of the station's save and of the slot's own automatic one
    bool aside = false;
    Entry entry;  // its own, while it is aside
    std::string round;
} gView;

ALONE void PutAside(int slot) {
    if (gView.aside) return;
    gView.entry = AutoOf(slot), gView.round = RoundOf((u32)(slot + kSlots)), gView.aside = true;
    AutoOf(slot) = {};
}
ALONE void TakeOwn() {
    if (!gView.aside) return;
    Entry& entry = AutoOf(gView.slot);
    if (entry.state) Fn_71000410C8(&entry);
    entry = std::exchange(gView.entry, {});
    SetRoundOf((u32)(gView.slot + kSlots), gView.round);
    gKnown[gView.slot + kSlots] = false;
    gView.aside = false, gView.at = gView.own;
}
ALONE void CloseView() {
    TakeOwn();
    gView.slot = -1, gView.count = 0, gView.dates[0] = gView.dates[1] = 0;
}
ALONE int64_t StationDate(int slot) { return State(slot) ? history::StationDate(Played(State(slot))) : 0; }
ALONE void OpenView(int slot) {
    CloseView();
    u8* const own = slot < 0 ? nullptr : State(slot + kSlots);
    if (!own || settings::AtStart(settings::BossRush)) return;
    const double played = Played(own);
    int place = history::Gather(slot, played);
    if (place < 0 && history::Gathered()) KeepAuto(slot, false), place = history::Gather(slot, played);  // from before there was this list
    gView.slot = slot, gView.at = gView.own = std::max(place, 0);
    gView.dates[0] = StationDate(slot), gView.dates[1] = history::DateOf(place);
    gView.count = place < 0 ? 1 : std::min(history::Gathered(), kCards);
}
ALONE void TakeKept(history::Content& kept) {
    Loaded save{};
    save.head.version = kept.stateVersion;
    save.bytes.swap(kept.bytes);
    save.more.swap(kept.more);
    PutAside(gView.slot);
    Take(gView.slot, save);
}
// true: the table has this one now. One that cannot be read leaves the list
ALONE bool View(int card) {
    if (card == gView.at) return true;
    if (card == gView.own) return TakeOwn(), true;
    history::Content kept;
    if (!history::Fetch(card, &kept) || kept.bytes.size() > kBuffer) {
        gView.count = std::min(history::Gathered(), kCards);
        gView.at -= gView.at > card, gView.own -= gView.own > card;
        return false;
    }
    TakeKept(kept);
    gView.at = card;
    return true;
}

// ============================================================================ the page

struct Ref {  // of the world's table of components
    u8 *object = nullptr, *world = nullptr;
    u32 handle = 0;
};
u8* Component(u8* world, u32 handle) {
    if (handle == ~0u) return nullptr;
    u8* o = At<u8*>(world, 0x570160 + (size_t)(handle & 0x1FFFF) * 16);
    return o && At<u32>(o, 0x18) == handle ? o : nullptr;
}
Ref MakeRef(u8* object, u8* world) { return {object, world, At<u32>(object, 0x18)}; }
bool Lives(const Ref& r, u8* world) { return r.object && r.world == world && Component(world, r.handle) == r.object; }

Ref gDriver, gList, gSaveList;
struct Copy {
    int source = -1;  // slot; -1: none is being copied
    bool done = false;
    std::array<int, kRows> rows{};  // from before
} gCopy;

bool IsPage(const u8* driver) { return At<int>(driver, kRowCount) == 5; }  // the three rows, and the two saves of a chosen one
u32& Handle(u8* driver, int row) { return At<u32>(driver, kRowHandles + 4 * (size_t)row); }
u8* Row(u8* driver, u8* world, u32 handle) {
    for (int r = 0; r < kRows; r++)
        if (Handle(driver, r) == handle) return Component(world, handle);
    return nullptr;
}
int SlotOf(const u8* row) { return row && At<u32>(row, kEntry) < 6 ? gRow[At<u32>(row, kEntry) % kRows] : -1; }

int NextEmpty(int slot, int step) {
    for (slot += step; slot >= 0 && slot < kSlots; slot += step)
        if (Empty(slot)) return slot;
    return -1;
}

ALONE void Refill(u8* driver, u8* world) {
    settings::Touch();  // the numbers
    __wrap_Fn_710092CD64(driver, world);
}
void Scroll(u8* driver, u8* world, int step) {
    ShowFrom(gSaves, gRow[0] + step);
    Refill(driver, world);
    Fn_710092BABC(driver, world, &At<u32>(driver, kChosen));
}
ALONE int SlotOfSaves(u8* driver, u8* world) {  // whose two saves the page shows
    for (int r = kRows; r < At<int>(driver, kRowCount); r++)
        if (u8* row = Component(world, Handle(driver, r)); row && At<u32>(row, kEntry) - kRows < (u32)kRows) return gRow[At<u32>(row, kEntry) - kRows];
    return -1;
}
constexpr char kCardMark[] = "Port card ";  // and its number: where a card has the room for a new game (Build.cpp)
// The cards are copies of the game's row; its driver knows five rows only. Each is filled as the driver does it, with its save in the table.
u8* gCard[kCards];
ALONE void FindCards(u8* own, u8* world) {
    for (u8*& card : gCard) card = nullptr;
    for (u32 i = 0; i < kComponents; i++) {
        u8* const o = At<u8*>(world, 0x570160 + (size_t)i * 16);
        if (!o || (At<u32>(o, 0x18) & 0x1FFFF) != i || At<u8*>(o, 0) != At<u8*>(own, 0) || !At<u8*>(o, kData)) continue;
        const char* const mark = &At<char>(At<u8*>(o, kData), kDataRoom);
        const int card = std::strncmp(mark, kCardMark, sizeof kCardMark - 1) ? -1 : mark[sizeof kCardMark - 1] - '0';
        if (card >= 0 && card < kCards) gCard[card] = o;
    }
}
ALONE void FillCard(u8* card, u8* own, u8* driver, u8* world) {
    At<u32>(card, kEntry) = At<u32>(own, kEntry);
    Fn_710092CE9C(card, world, &At<u8*>(driver, 192));
}
u8* OwnRow(u8* driver, u8* world) {  // the automatic save's
    for (int r = kRows; r < At<int>(driver, kRowCount); r++)
        if (u8* row = Component(world, Handle(driver, r)); row && At<u32>(row, kEntry) >= (u32)kRows) return row;
    return nullptr;
}
ALONE void NoFocus(u8* card, u8* world) {  // as the game does it with its rows: one can have it from the last time
    if (card) Fn_710092CE54(card, world, 1);
}
ALONE void FillCards(u8* driver, u8* world) {
    u8* const own = OwnRow(driver, world);
    if (!own) return;
    FindCards(own, world);
    for (int k = 0; k < kCards; k++) NoFocus(gCard[k], world);
    if (gView.count < 2) return;
    for (int k = 0; k < gView.count;) {
        if (!View(k)) continue;
        if (gCard[k]) FillCard(gCard[k], own, driver, world);
        k++;
    }
    TakeOwn();
}
int CardAt(u8* list, u8* world) {  // what has the focus: 0 the save of the station, 1 the game's own row, from 2 on the cards; -1: nothing
    for (int i = 0; i < 2 + kCards; i++)
        if (u8* o = Component(world, At<u32*>(list, 0xD0)[i]); o && At<int>(o, 0x80) == 4) return i;
    return -1;
}
void ScrollTarget(u8* driver, u8* world, int slot, bool down) {
    ShowFrom(gSaves, down ? slot - (kRows - 1) : slot);
    Refill(driver, world);
    u32* target = nullptr;
    for (int r = 0; r < kRows; r++) {
        u8* const row = Component(world, Handle(driver, r));
        if (!row) continue;
        const bool it = SlotOf(row) == slot;
        if (it) target = &Handle(driver, r);
        Fn_710092CE54(row, world, At<u32>(row, kHolds) ? 2 : it ? 0 : 1);
    }
    if (target) Fn_710092BABC(driver, world, target);
}

void Mode(u8* driver, u8* world, int mode) {
    gDriver = MakeRef(driver, world);
    if (mode != kPickSave) CloseView();
    NeedLoaded(gSaves);
    if (mode == kPick) {
        if (gCopy.source >= 0 && !gCopy.done) SetRows(gSaves, gCopy.rows);  // given up
        gCopy = {};
        if (At<u32>(driver, kChosen) == ~0u && gLast >= 0) {  // it opens: on the slot of the last time
            if (RowOf(gLast % kSlots) < 0) ShowFrom(gSaves, gLast % kSlots - 1);
            if (u8* game = Fn_71004DB120(world)) Fn_71008F76EC(game, At<u32>(gSaves, kCurrent));
        }
        settings::Touch();
    } else if (mode == kPickTarget) {
        if (gCopy.source < 0) {
            const int slot = SlotOf(Row(driver, world, At<u32>(driver, kChosen)));
            if (slot < 0) return;
            gCopy = {slot, false, gRow};
        }
        bool any = false;
        for (int slot : gRow) any |= Empty(slot);
        if (any) return;
        const int after = NextEmpty(gCopy.source, 1), before = NextEmpty(gCopy.source, -1);
        if (after < 0 && before < 0) return;
        ShowFrom(gSaves, after >= 0 ? after - (kRows - 1) : before);
        settings::Touch();
    }
}

struct Numbers {  // the questions name slots by the entry of their row: the real numbers for a moment
    u8* row[2] = {};
    u32 keep[2] = {};
    void Set(int i, u8* r, int slot) {
        if (!r) return;
        row[i] = r, keep[i] = At<u32>(r, kEntry);
        At<u32>(r, kEntry) = (u32)slot;
    }
    void Restore() {  // no destructor: g++ 13 for Windows cannot write the unwind data of a sysv_abi function that has one to run
        for (int i : {1, 0})
            if (row[i]) At<u32>(row[i], kEntry) = keep[i];
    }
};

}  // namespace

// ============================================================================ interface

static int gSeen;
u32 StateOf(u32 entry) { return (u32)(gRow[entry % kRows] + (entry < (u32)kRows ? 0 : kSlots)); }
void Changed(u32 entry, bool current) {
    if (entry >= 2 * kRows) return;
    gKnown[StateOf(entry)] = false;
    if (!current) return;
    gSeen++;
    if (gLast != (int)StateOf(entry)) Log("slots: the game goes on in slot %u%s", StateOf(entry) % kSlots + 1, entry < (u32)kRows ? "" : ", automatic save");
    gLast = (int)StateOf(entry);
}
// The game reads its file again when a level starts. It knows the save it belongs to by its entry only, so the rows and the slot that is
// played stay the same: else the next automatic save would go to one of slots 1-3.
static std::array<int, kRows> gBeforeRead;
void BeforeRead(u8* saves) {
    gSaves = saves;
    CloseView();
    DropStore();
    gBeforeRead = gRow;
    SetRows(saves, {0, 1, 2});
    DropStore();  // what was in the table for a slot from 4 on
}
void AfterRead(u8* saves) {
    const int played = gLast;
    if (const u32 current = At<u32>(saves, kCurrent); played < 0 && current < 2 * kRows) gLast = (int)StateOf(current);
    Load(saves);
    if (played >= 0) {
        gLast = played;
        SetRows(saves, gBeforeRead);
        SetCurrent(saves);
        // the next automatic save takes the place of one from before there was the list of them
        if (const int slot = played % kSlots; State(slot + kSlots) && !settings::AtStart(settings::BossRush) && !KeptAuto(slot)) KeepAuto(slot, false);
    } else if (gLast >= 0 && RowOf(gLast % kSlots) < 0) {
        ShowFrom(saves, gLast % kSlots - 1);
    }
}
void Emptied(u8* saves) {
    gSaves = saves;
    if (std::exchange(gView.aside, false)) Fn_71000410C8(&gView.entry), gView.entry = {};
    CloseView();
    DropStore();
    gLoaded = false;
}
void JustStarted() {
    gRow = {0, 1, 2}, gLast = -1, gLoaded = false;
    gView = {};
}

ALONE bool HasRoom() {
    if (!gSaves) return false;
    NeedLoaded(gSaves);
    for (int i = 0; i < kSlots; i++)
        if (Empty(i)) return true;
    return false;
}
ALONE int Keep(u8* saves, u32 entry) {
    const int from = (int)StateOf(entry) % kSlots;
    int to = 0;
    NeedLoaded(saves);
    while (to < kSlots && !Empty(to)) to++;
    if (to == kSlots) return 0;
    Options options;
    void* const shared = options.Get(saves);
    for (int k : {0, kSlots}) {
        u8* const state = State(from + k);
        if (!state) continue;
        BringUpToDate(state);
        Loaded copy;
        copy.head.version = At<u32>(state, kVersion);
        copy.bytes.assign((const char*)state + kBytes, std::min<size_t>(At<u32>(state, kLength), kBuffer));
        const Entry made{1, MakeState(saves, copy, shared)};
        if (const int r = RowOf(to); r >= 0) Table(saves)[r + (k ? kRows : 0)] = made;
        else gStore[to + k] = made;
        SetRoundOf((u32)(to + k), RoundOf((u32)(from + k)));
        gKnown[to + k] = false;
    }
    return to + 1;
}

static std::array<int, kRows> gBefore;
static u32 gBeforeCurrent;
void BeforeWrite(u8* saves) {
    gSaves = saves;
    TakeOwn();
    NeedLoaded(saves);
    gBefore = gRow, gBeforeCurrent = At<u32>(saves, kCurrent);
    SetRows(saves, {0, 1, 2});
    if (gLast >= 0 && gLast % kSlots >= kOwn) At<u32>(saves, kCurrent) = 0;  // without the port: the first one
}
void AfterWrite(u8* saves) {
    Save(saves);
    KeepAutoOnce();
    SetRows(saves, gBefore);
    At<u32>(saves, kCurrent) = gBeforeCurrent;
}

void Autosaved(u32 entry) {
    if (entry < 2 * kRows) (entry < (u32)kRows ? gStation : gAuto) = (int)StateOf(entry) % kSlots;
}
void AskHistory(bool title) { history::Open(title, kHistory); }
void TickHistory() { history::Follow(kHistory); }

int Slot() { return gLast < 0 ? -1 : gLast % kSlots; }
int Seen() { return gSeen; }
int SlotInRow(int row) { return gRow[(size_t)row] + 1; }
const char* MarkInRow(int row) {
    const u32 slot = (u32)gRow[(size_t)row];
    for (u32 state : {slot, slot + kSlots})
        if (const char* mark = State((int)state) ? MarkOf(state) : nullptr) return mark;
    for (int state : {(int)slot, (int)slot + kSlots})
        if (const u8* save = State(state); save && mp4x_finish_is(At<u8*>(save, kGameOf))) return "FinishedSave";
    return nullptr;
}
void RowFocused(u8* list, u8* world) { gList = MakeRef(list, world); }

bool TickList(u8* list, u8* world) {
    static int before = 0, row = -1;
    static int64_t at = 0, again = 0;
    static int leaves = -1;  // the button that does it, in a boss rush
    if (gList.object != list || !Lives(gList, world) || !At<u8>(list, 0x105) || At<int>(list, 0xC8) != kRows) return false;
    if (!gSaves || !Lives(gDriver, world) || !IsPage(gDriver.object)) return false;
    u8* const driver = gDriver.object;
    const int64_t now = Ms();
    const int dir = pcmenu::UpDown(), had = now - at < 200 ? before : dir;  // held since before the list took input: no press
    if (now - at > 300 && At<int>(driver, kMode) == kPick) leaves = mp4x_bossrush_slots(), again = now;
    const int was = row;
    row = -1;
    for (int i = 0; i < kRows; i++)
        if (u8* o = Component(world, At<u32*>(list, 0xD0)[i]); o && At<int>(o, 0x80) == 4) row = i;
    before = dir, at = now;
    if (leaves >= 0) {
        if (row >= 0 && now >= again) pcmenu::PressForGame(leaves), again = now + 700;
        return true;
    }
    if (!dir || row < 0) return false;
    if (dir != had || row != was) {
        again = now + 350;
        if (dir == had || row != was) return false;  // the press that led to this row
    } else if (now < again) {
        return false;
    } else {
        again = now + 110;
    }
    const int mode = At<int>(driver, kMode);
    if (mode == kPick) {
        if (dir > 0 ? row != kRows - 1 || gRow[kRows - 1] >= kSlots - 1 : row != 0 || gRow[0] <= 0) return false;
        Scroll(driver, world, dir);
        return true;
    }
    if (mode == kPickTarget && gCopy.source >= 0) {
        const int next = NextEmpty(gRow[(size_t)row], dir);
        if (next < 0 || RowOf(next) >= 0) return false;  // none, or the game's own list gets there
        ScrollTarget(driver, world, next, dir > 0);
        return true;
    }
    return false;
}

bool CardUsed(int card, u8* world) {
    if (!gSaves || !Lives(gDriver, world) || !IsPage(gDriver.object)) return card < 0;
    if (const int slot = SlotOfSaves(gDriver.object, world); card < 0 && slot != gView.slot) {
        OpenView(slot);
        FillCards(gDriver.object, world);
        settings::Touch();  // the dates
    }
    return card < 0 ? gView.count < 2 : gView.count > 1 && card < gView.count;
}
bool HasCards(u8* list) { return gView.count > 1 && gSaveList.object == list; }
int64_t SaveDate(int item) { return item < 2 ? gView.dates[item] : gView.count > 1 && item - 2 < gView.count ? history::DateOf(item - 2) : 0; }
void CardFocused(u8* list, u8* world, int card) {
    gSaveList = MakeRef(list, world);
    if (card < 0 || card >= gView.count || gView.count < 2 || card == gView.at || !Lives(gDriver, world)) return;
    View(card);
    Refill(gDriver.object, world);  // the game's row, whose state decides what A leads to
}
ALONE void DropOwn() {
    Fn_71000410C8(&gView.entry);
    gView.entry = {}, gView.aside = false, gView.own = gView.at;
}
ALONE void NoteChosen(bool good) { Log("slots: automatic save %d of %d is the one of slot %d now%s", gView.at + 1, gView.count, gView.slot + 1, good ? "" : ", but not in the file"); }
void CardChosen() {
    if (!gView.aside || !gSaves) return;
    // now, not with its first save: the game reads its file again before the level starts, and whoever falls there comes back to this one
    DropOwn();
    NoteChosen(WriteAll(gSaves));
}
bool TickSaves(u8* list, u8* world) {
    static int before = 0, there = -1;
    static int64_t at = 0, again = 0;
    if (gSaveList.object != list || !Lives(gSaveList, world) || At<int>(list, 0xC8) < 2 || At<int>(list, 0xC8) > 2 + kCards) return false;
    const bool cards = gView.count > 1;
    const int items = cards ? 2 + gView.count : 2;  // its items that show: the game and the pointer go to all it has
    At<int>(list, 0xC8) = items;
    if (!At<u8>(list, 0x105)) return false;
    const int64_t now = Ms();
    const int across = pcmenu::LeftRight(), dir = across ? 2 * across : pcmenu::UpDown();  // -2 left, 2 right, -1 up, 1 down
    if (now - at > 200) before = dir;  // held since before the list took input: no press
    const bool fresh = dir != before;
    before = dir, at = now;
    const auto go = [&](int from, int to) {
        const u32* items = At<u32*>(list, 0xD0);
        u8 *a = Component(world, items[from]), *b = Component(world, items[to]);
        if (a && b) pcmenu::Focus(a, b, world);
    };
    const int focus = CardAt(list, world), was = std::exchange(there, focus);
    if (focus != was) again = now + 350;  // the press can reach the list before it is seen here, or the pointer did it
    if (const int own = cards ? 2 + gView.own : 1; focus >= items || (cards && focus == 1)) return go(focus, there = own), true;  // on one that does not show
    if (!cards || focus < 0 || !dir) return false;
    if ((!fresh || focus != was) && now < again) return true;
    again = now + (fresh ? 350 : 130);
    const int card = focus - 2, last = gView.count - 1;
    int to = focus;
    if (focus == 0) to = dir == 1 ? 2 : 0;
    else if (across) to = (card % kCardColumns == 0) == (across > 0) && card + across <= last ? focus + across : focus;
    else if (dir < 0) to = card < kCardColumns ? 0 : focus - kCardColumns;
    else if (card / kCardColumns < last / kCardColumns) to = 2 + std::min(card + kCardColumns, last);
    if (to != focus) go(focus, there = to);
    return true;
}

}  // namespace port::slots

// ============================================================================ the game's functions

using namespace port::slots;

extern "C" {

void __wrap_Fn_710092CD64(u8* driver, u8* world) {
    __real_Fn_710092CD64(driver, world);
    if (IsPage(driver))
        for (int r = 0; r < kRows; r++)
            if (u8* row = Component(world, Handle(driver, r)))
                if (u8* data = At<u8*>(row, kData)) mp4x_bossrush_start(data + kDataRoom);
    if (!gSaves || !IsPage(driver)) return;
    bool any = false;
    for (int s = 0; s < kSlots; s++) any |= Empty(s);
    At<u8>(driver, kAnyEmpty) = any;  // is there a slot to copy to
}

u64 __wrap_Fn_710092C954(u8* driver, u8* world, const u8* payload) {
    if (!gSaves || !IsPage(driver)) return __real_Fn_710092C954(driver, world, payload);
    const int mode = At<int>(payload, 8);
    Mode(driver, world, mode);
    return __real_Fn_710092C954(driver, world, payload);
}

u64 __wrap_Fn_710092D73C(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f) {
    Numbers n;
    if (IsPage(driver))
        if (u8* row = Row(driver, world, At<u32>(driver, kChosen))) n.Set(0, row, SlotOf(row));
    const u64 result = __real_Fn_710092D73C(driver, world, c, d, e, f);
    n.Restore();
    return result;
}

u64 __wrap_Fn_710092D830(u8* driver, u8* world, u64 c, u64 d, u64 e, u64 f) {
    if (!IsPage(driver) || gCopy.source < 0) return __real_Fn_710092D830(driver, world, c, d, e, f);
    const u32 source = At<u32>(driver, kSource), target = At<u32>(driver, kTarget);
    // the row of the source can be the one of the target by now
    for (int r = 0; r < kRows && At<u32>(driver, kSource) == target; r++) At<u32>(driver, kSource) = Handle(driver, r);
    Numbers n;
    u8* const to = Row(driver, world, target);
    const int slot = SlotOf(to);
    n.Set(0, Row(driver, world, At<u32>(driver, kSource)), gCopy.source);
    if (slot >= 0) n.Set(1, to, slot);
    const u64 result = __real_Fn_710092D830(driver, world, c, d, e, f);
    n.Restore();
    At<u32>(driver, kSource) = source;
    return result;
}

u64 __wrap_Fn_7100EC88F4(u8* self, u8* game, u64 from, u64 to, u64 both) {
    if (gCopy.source < 0 || !gSaves || (u32)to >= (u32)kRows) return __real_Fn_7100EC88F4(self, game, from, to, both);
    const int target = gRow[(u32)to];
    if (target == gCopy.source || !Empty(target)) {
        port::Log("slots: slot %d is not copied to slot %d", gCopy.source + 1, target + 1);
        return 0;
    }
    port::Log("slots: slot %d is copied to slot %d", gCopy.source + 1, target + 1);
    const std::array<int, kRows> rows = gRow;
    int row = RowOf(gCopy.source);
    if (row < 0) {  // out of view: into another row for the copy
        row = (u32)to ? 0 : 1;
        std::array<int, kRows> with = rows;
        with[(size_t)row] = gCopy.source;
        SetRows(gSaves, with);
    }
    const u64 result = __real_Fn_7100EC88F4(self, game, (u64)row, to, both);
    SetRows(gSaves, rows);
    gCopy.done = true;
    return result;
}

void __wrap_Fn_7100EC8D6C(u8* saves, u64 result) {
    __real_Fn_7100EC8D6C(saves, result);
    Emptied(saves);
}

void __wrap__Z10Init978E2CP9Obj978E2CPhS1_(u8* self, u8* out, const u8* what) {
    if (At<u32>(what, 16) == ~0u && gSaves && gLast >= 0 && RowOf(gLast % kSlots) < 0) ShowFrom(gSaves, gLast % kSlots - 1);
    __real__Z10Init978E2CP9Obj978E2CPhS1_(self, out, what);
}

}  // extern "C"
