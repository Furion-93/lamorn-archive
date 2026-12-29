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
#include <vector>

#include "port/PcMenu.h"
#include "port/Port.h"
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
    kTable = 0x4020, kCurrent = 0x4098, kFile = 0x40A8, kContext = 0x40B8,
    // a save: size of its buffer, the buffer, bytes in it, the game made of them, version
    kStateSize = 0x7F570, kBytes = 4, kBuffer = 0x7F54F, kLength = 0x7F554, kGameOf = 0x7F560, kVersion = 0x7F568, kOptions = 0x81C08,
    // the page of the slots
    kMode = 200, kRowCount = 212, kRowHandles = 216, kChosen = 236, kSource = 244, kTarget = 248, kAnyEmpty = 256,
    kData = 48, kEntry = 88, kHolds = 64,  // of a row; holds 0: nothing
    kDataRoom = 0x38,  // of its properties: the room a new game begins in
};
enum { kPick = 1, kPickTarget = 2 };  // modes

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
void NeedLoaded(u8* saves) {
    if (gLoaded) return;
    const std::array<int, kRows> rows = gRow;
    SetRows(saves, {0, 1, 2});
    Load(saves);
    SetRows(saves, rows);
}

ALONE void BringUpToDate(u8* state) { Fn_710071E90C(state); }

ALONE bool WriteSlots(const std::string& file) {
    const std::filesystem::path name = FileName();
    std::filesystem::path fresh = name;
    fresh += ".new";
    std::error_code ec;
    {
        std::ofstream f(fresh, std::ios::binary | std::ios::trunc);
        f.write(file.data(), (std::streamsize)file.size());
        f.close();
        if (!f) return Log("slots: %s cannot be written", Utf8Path(fresh).c_str()), false;
    }
    std::filesystem::rename(fresh, name, ec);
    if (ec) return Log("slots: %s cannot be replaced: %s", Utf8Path(name).c_str(), ec.message().c_str()), false;
    return true;
}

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
    if (file == gWritten) return;
    if (!WriteSlots(file)) return;
    gWritten = std::move(file);
    Log("slots: wrote %u saves of slots 4-10, %u bytes", head.count, (u32)gWritten.size());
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

Ref gDriver, gList;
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

void Refill(u8* driver, u8* world) {
    settings::Touch();  // the numbers
    __wrap_Fn_710092CD64(driver, world);
}
void Scroll(u8* driver, u8* world, int step) {
    ShowFrom(gSaves, gRow[0] + step);
    Refill(driver, world);
    Fn_710092BABC(driver, world, &At<u32>(driver, kChosen));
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
    } else if (gLast >= 0 && RowOf(gLast % kSlots) < 0) {
        ShowFrom(saves, gLast % kSlots - 1);
    }
}
void Emptied(u8* saves) {
    gSaves = saves;
    DropStore();
    gLoaded = false;
}
void JustStarted() {
    gRow = {0, 1, 2}, gLast = -1, gLoaded = false;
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
    NeedLoaded(saves);
    gBefore = gRow, gBeforeCurrent = At<u32>(saves, kCurrent);
    SetRows(saves, {0, 1, 2});
    if (gLast >= 0 && gLast % kSlots >= kOwn) At<u32>(saves, kCurrent) = 0;  // without the port: the first one
}
void AfterWrite(u8* saves) {
    Save(saves);
    SetRows(saves, gBefore);
    At<u32>(saves, kCurrent) = gBeforeCurrent;
}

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
    if (gSaves && IsPage(driver)) Mode(driver, world, At<int>(payload, 8));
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
