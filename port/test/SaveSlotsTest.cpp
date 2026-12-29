// port/launcher/SaveSlots.cpp: ten slots in the game's table of three. Takes the place of the game: a table, a file, a page with three
// rows and its list, and the functions behind the wrapped names. Every pair of slots is copied, wherever the rows are.
#include <cstdlib>
#include <map>
#include <memory>

#include "../launcher/SaveSlots.cpp"
#include "Check.h"
#include "nn/hid.h"

using namespace nn::hid;
namespace stdfs = std::filesystem;

namespace {
int sStates = 0;       // that exist
std::map<u32, std::string> sRounds;

struct Stream { const u8* data; u64 size; };

struct Saves {
    std::vector<u8> bytes = std::vector<u8>(0x4200);
    std::vector<u8> file = std::vector<u8>(64);
    Saves() { At<u8*>(bytes.data(), kFile) = file.data(), At<u32>(bytes.data(), kCurrent) = 0; }
    ~Saves() {
        for (int i = 0; i < 6; i++) Fn_71000410C8(&Table(bytes.data())[i]);
    }
    u8* get() { return bytes.data(); }
};
std::unique_ptr<Saves> sSaves;
std::string sOnDisk[6];  // save.bin
u32 sOnDiskCurrent = 0, sOnDiskCrc = 0;

std::string TextOf(const u8* state) { return state ? std::string((const char*)state + kBytes) : ""; }
u8* NewState(const std::string& text) {
    u8* s = (u8*)SlotsNew(kStateSize, "", nullptr);
    std::memcpy(s + kBytes, text.c_str(), text.size() + 1);
    At<u32>(s, kVersion) = 0x35;
    return s;
}
void Put(u32 entry, const std::string& text) {
    Entry& e = Table(sSaves->get())[entry];
    Fn_71000410C8(&e);
    e = text.empty() ? Entry() : Entry{1, NewState(text)};
}
// what Randomizer.cpp does around the game's functions
void PlayAndSave(u32 entry, const std::string& text) {
    Put(entry, text);
    At<u32>(sSaves->get(), kCurrent) = entry;
    sRounds[StateOf(entry)] = "round of " + text;
    Changed(entry, true);
}
void Write() {
    u8* s = sSaves->get();
    BeforeWrite(s);
    CHECK(StateOf(0) == 0 && StateOf(2) == 2 && StateOf(5) == 12);
    for (int i = 0; i < 6; i++) sOnDisk[i] = TextOf(Table(s)[i].state);
    sOnDiskCurrent = At<u32>(s, kCurrent);
    At<u32>(sSaves->file.data(), 0) = ++sOnDiskCrc;
    AfterWrite(s);
}
void ReadAgain(bool file = true) {  // the game does it when a level starts
    std::erase_if(sRounds, [](const auto& r) { return r.first % kSlots >= kOwn; });  // those of slots 1-3 are in save.bin
    sSaves = std::make_unique<Saves>();
    u8* s = sSaves->get();
    __wrap_Fn_7100EC8D6C(s, 0);
    if (!file) return;
    At<u32>(sSaves->file.data(), 0) = sOnDiskCrc;
    BeforeRead(s);
    for (u32 i = 0; i < 6; i++) Put(i, sOnDisk[i]);
    At<u32>(s, kCurrent) = sOnDiskCurrent;
    AfterRead(s);
}
void Restart(bool file = true) { JustStarted(), ReadAgain(file); }  // as the program starts

// the page
std::vector<u8> sWorld(0x570160 + 64 * 16);
struct Object {
    std::vector<u8> bytes = std::vector<u8>(0x400);
    u32 handle;
    explicit Object(u32 h) : handle(h) {
        At<u32>(bytes.data(), 0x18) = h;
        At<u8*>(sWorld.data(), 0x570160 + h * 16) = bytes.data();
    }
    u8* get() { return bytes.data(); }
};
Object sDriver(1), sList(2), sRow[3] = {Object(10), Object(11), Object(12)}, sItem[3] = {Object(20), Object(21), Object(22)};
u32 sItems[3] = {20, 21, 22};
std::string sQuestion;

int Focus() {
    for (int i = 0; i < 3; i++)
        if (At<int>(sItem[i].get(), 0x80) == 4) return i;
    return -1;
}
void SetFocus(int row) {
    for (int i = 0; i < 3; i++)
        if (int& s = At<int>(sItem[i].get(), 0x80); s == 4) s = 1;
    At<int>(sItem[row].get(), 0x80) = 4;
    Fn_710092BABC(sDriver.get(), sWorld.data(), &Handle(sDriver.get(), row));
}
void SetMode(int mode) {
    alignas(8) u8 payload[16] = {};
    At<int>(payload, 8) = mode;
    __wrap_Fn_710092C954(sDriver.get(), sWorld.data(), payload);
}
void OpenPage() {
    u8* d = sDriver.get();
    for (int i = 0; i < 3; i++) Handle(d, i) = 10 + (u32)i, At<u32>(sRow[i].get(), kEntry) = (u32)i, At<int>(sItem[i].get(), 0x80) = 1;
    At<int>(d, kRowCount) = 5;
    At<u32>(d, kChosen) = At<u32>(d, kSource) = At<u32>(d, kTarget) = ~0u;
    At<u8>(sList.get(), 0x105) = 1, At<int>(sList.get(), 0xC8) = 3, At<u32*>(sList.get(), 0xD0) = sItems;
    SetMode(1);
    const u32 row = At<u32>(sSaves->get(), kCurrent) % 3;
    SetFocus((int)row);
    RowFocused(sList.get(), sWorld.data());
}
void Tick() {
    const int dir = port::pcmenu::UpDown(), row = Focus();
    static int before = 0;
    if (!TickList(sList.get(), sWorld.data()) && dir && !before)  // the game's list: to the next row that can get the focus
        for (int r = row + dir; r >= 0 && r < 3; r += dir)
            if (At<int>(sItem[r].get(), 0x80) == 1) {
                SetFocus(r);
                break;
            }
    before = dir;
}
void Press(int dir) {
    Tick(), Tick();
    port::pcmenu::Gave(1ull << (dir > 0 ? NpadButton_Down : NpadButton_Up), 0);
    Tick(), Tick();
    port::pcmenu::Gave(0, 0);
    Tick();
}
int Here() { return SlotInRow(Focus()); }
bool GoTo(int slot) {
    for (int i = 0; i < 12 && Here() != slot; i++) Press(slot > Here() ? 1 : -1);
    return Here() == slot;
}
std::string Holds(int slot) { return TextOf(State(slot - 1)) + "/" + TextOf(State(slot - 1 + kSlots)); }
}  // namespace

namespace port::slots {
const char* MarkOf(u32 state) { return sRounds[state].empty() ? nullptr : sRounds[state].c_str(); }
std::string RoundOf(u32 state) { return sRounds[state]; }
void SetRoundOf(u32 state, const std::string& bytes) { sRounds[state] = bytes; }
}  // namespace port::slots

// the game's functions
void* SlotsNew(u64 size, const char*, void*) { return sStates++, std::calloc(1, size); }
void Fn_71000410C8(void* entry) {
    Entry& e = *(Entry*)entry;
    if ((e.owned & 255) && e.state) sStates--, std::free(e.state);
}
void Fn_710071E90C(u8* s) { At<u32>(s, kLength) = (u32)TextOf(s).size(); }
void Fn_710071E88C(u8* s, void* stream, u8*, u32 version, void* options) {
    CHECK(options && ((Stream*)stream)->size == kBuffer);
    std::memcpy(s + kBytes, ((Stream*)stream)->data, kBuffer);
    At<u32>(s, kVersion) = version;
}

void mp4x_bossrush_start(u8*) {}
int sLeaves = -1;
int mp4x_bossrush_slots() { return sLeaves; }
bool mp4x_finish_is(const u8*) { return false; }
void Fn_710071EA40(u8*, void*) {}
void Fn_710071E820() {}
void SlotsStream(void* s, const u8* data, u64 size) { *(Stream*)s = {data, size}; }
void SlotsStreamEnd(void*) {}
void Fn_71008F76EC(u8*, u64) {}
u8* Fn_71004DB120(u8*) { return nullptr; }
void Fn_710092BABC(u8* driver, u8*, const u32* row) { At<u32>(driver, At<int>(driver, kMode) == 2 ? kTarget : kChosen) = *row; }
void Fn_710092CE54(u8* row, u8*, u64 how) { At<int>(sItem[At<u32>(row, 0x18) - 10].get(), 0x80) = how == 0 ? 4 : how == 1 ? 1 : 0; }
void __real_Fn_710092CD64(u8* driver, u8*) {
    for (auto& row : sRow) {
        const u32 i = At<u32>(row.get(), kEntry);
        const Entry* t = Table(sSaves->get());
        At<u32>(row.get(), kHolds) = (t[i].state ? 1 : 0) + (t[i + 3].state ? 2 : 0);
    }
    At<u8>(driver, kAnyEmpty) = 0;
}
u64 __real_Fn_710092C954(u8* driver, u8* world, const u8* payload) {
    __wrap_Fn_710092CD64(driver, world);
    const int mode = At<int>(payload, 8);
    if (mode == 1) {
        At<int>(driver, kMode) = 1;
        if (At<u32>(driver, kChosen) == ~0u) return 0;
        for (int i = 0; i < 3; i++) Fn_710092CE54(sRow[i].get(), world, Handle(driver, i) != At<u32>(driver, kChosen));
        At<u32>(driver, kTarget) = ~0u;
    } else if (mode == 2 && At<u8>(driver, kAnyEmpty)) {
        At<u32>(driver, kSource) = At<u32>(driver, kChosen);
        At<int>(driver, kMode) = 2;
        int first = -1;
        for (int i = 0; i < 3; i++) {
            const bool empty = !At<u32>(sRow[i].get(), kHolds);
            Fn_710092CE54(sRow[i].get(), world, !empty ? 2 : first < 0 ? 0 : 1);
            if (empty && first < 0) first = i;
        }
        CHECK(first >= 0);  // else the page would have nothing to choose
        if (first >= 0) Fn_710092BABC(driver, world, &Handle(driver, first));
    }
    return 0;
}
u64 __real_Fn_710092D73C(u8* driver, u8* world, u64, u64, u64, u64) {
    return sQuestion = "delete " + std::to_string(At<u32>(Component(world, At<u32>(driver, kChosen)), kEntry) + 1), 0;
}
u64 __real_Fn_710092D830(u8* driver, u8* world, u64, u64, u64, u64) {
    sQuestion = "copy " + std::to_string(At<u32>(Component(world, At<u32>(driver, kSource)), kEntry) + 1) + " to " +
                std::to_string(At<u32>(Component(world, At<u32>(driver, kTarget)), kEntry) + 1);
    return 0;
}
u64 __real_Fn_7100EC88F4(u8*, u8*, u64 from, u64 to, u64) {
    for (u32 k = 0; k < 6; k += 3) {
        const std::string text = TextOf(Table(sSaves->get())[from + k].state);
        if (!text.empty()) sRounds[StateOf((u32)to + k)] = sRounds[StateOf((u32)from + k)];
        Put((u32)to + k, text);
        Changed((u32)to + k, false);
    }
    Write();
    return 1;
}
void __real_Fn_7100EC8D6C(u8* saves, u64) {
    for (int i = 0; i < 6; i++) Fn_71000410C8(&Table(saves)[i]), Table(saves)[i] = {};
}
void __real__Z10Init978E2CP9Obj978E2CPhS1_(u8*, u8*, const u8*) {}

namespace {
// as a player: choose the slot, "Copy", go to the target, confirm
bool CopySlot(int from, int to) {
    u8 *d = sDriver.get(), *w = sWorld.data();
    if (!GoTo(from)) return false;
    SetMode(2);
    if (!GoTo(to)) return false;
    __wrap_Fn_710092D830(d, w, 0, 0, 0, 0);
    if (sQuestion != "copy " + std::to_string(from) + " to " + std::to_string(to)) return false;
    const u32 a = At<u32>(Component(w, At<u32>(d, kSource)), kEntry), b = At<u32>(Component(w, At<u32>(d, kTarget)), kEntry);
    __wrap_Fn_7100EC88F4(nullptr, nullptr, a, b, 1);
    At<u32>(d, kChosen) = At<u32>(d, kTarget);
    SetMode(1);
    return Here() == to;
}
void Erase(int slot) {
    CHECK(GoTo(slot));
    __wrap_Fn_710092D73C(sDriver.get(), sWorld.data(), 0, 0, 0, 0);
    CHECK(sQuestion == "delete " + std::to_string(slot));
    const u32 row = (u32)Focus();
    for (u32 e : {row, row + 3}) Put(e, ""), sRounds[StateOf(e)].clear(), Changed(e, false);
    Write();
    SetMode(1);
}
}  // namespace

int main() {
    const stdfs::path folder = stdfs::temp_directory_path() / "mp4port_slots_test";
    std::error_code ec;
    stdfs::remove_all(folder, ec);
    stdfs::create_directories(folder);
    const_cast<port::Config&>(port::GetConfig()).savePath = port::Utf8Path(folder);
    const stdfs::path file = folder / "slots_4_to_10.bin";

    // three slots only: no file of ours
    Restart();
    OpenPage();
    PlayAndSave(0, "one"), PlayAndSave(3, "one auto"), PlayAndSave(1, "two"), Write();
    CHECK(!stdfs::exists(file) && sOnDisk[0] == "one" && sOnDisk[3] == "one auto" && sOnDisk[1] == "two" && sOnDiskCurrent == 1);

    // down to the last slot and up again
    OpenPage();
    CHECK(Here() == 2);
    for (int i = 0; i < 12; i++) Press(1);
    CHECK(Here() == 10 && Focus() == 2 && SlotInRow(0) == 8);
    CHECK(Holds(1) == "one/one auto" && Holds(2) == "two/" && Holds(9) == "/");

    // a game in slot 10; the game starts again
    PlayAndSave(2, "ten"), PlayAndSave(5, "ten auto"), Write();
    CHECK(stdfs::exists(file) && sOnDisk[0] == "one" && sOnDisk[1] == "two" && sOnDisk[2].empty() && sOnDisk[5].empty() && sOnDiskCurrent == 0);
    CHECK(SlotInRow(2) == 10 && Holds(10) == "ten/ten auto" && At<u32>(sSaves->get(), kCurrent) == 5);
    CHECK(MarkInRow(2) == std::string("round of ten") && !MarkInRow(1));
    Restart();
    CHECK(Holds(1) == "one/one auto" && Holds(2) == "two/" && Holds(3) == "/" && Holds(10) == "ten/ten auto");
    CHECK(StateOf(At<u32>(sSaves->get(), kCurrent)) == 19 && sRounds[19] == "round of ten auto" && sRounds[9] == "round of ten");
    OpenPage();
    CHECK(Here() == 10);
    for (int i = 0; i < 12; i++) Press(-1);
    CHECK(Here() == 1);

    // another program wrote save.bin since then: its last slot counts, ours stay
    sOnDiskCrc++, sOnDiskCurrent = 1;
    Restart();
    CHECK(StateOf(At<u32>(sSaves->get(), kCurrent)) == 1 && Holds(10) == "ten/ten auto");
    // no save.bin at all: they are not lost with the next save
    Restart(false);
    PlayAndSave(0, "new"), Write();
    CHECK(Holds(10) == "ten/ten auto" && sOnDisk[0] == "new");
    Restart();
    CHECK(Holds(10) == "ten/ten auto" && Holds(1) == "new/");
    OpenPage();
    Erase(10);
    Erase(1);

    // every slot to every other one
    int right = 0;
    for (int from = 1; from <= 10; from++) {
        for (int to = 1; to <= 10; to++) {
            if (from == to) continue;
            CHECK(GoTo(from));
            const std::string name = std::to_string(from) + ">" + std::to_string(to);
            const u32 row = (u32)Focus();
            PlayAndSave(row, name), PlayAndSave(row + 3, name + " auto"), Write();
            bool ok = CopySlot(from, to);
            for (int again = 0; again < 2; again++) {
                for (int s = 1; s <= 10; s++) {
                    ok &= Holds(s) == (s == from || s == to ? name + "/" + name + " auto" : "/");
                    if (s == from || s == to) ok &= sRounds[(u32)s - 1] == "round of " + name && sRounds[(u32)s + 9] == "round of " + name + " auto";
                }
                if (again) break;
                Restart();
                OpenPage();
            }
            right += ok;
            if (!ok) std::printf("copy %s is wrong\n", name.c_str());
            Erase(from), Erase(to);
        }
    }
    CHECK(right == 90);

    // one empty slot left, far from the source; giving up brings the rows back; none left: no copying
    for (int s = 1; s <= 10; s++)
        if (s != 9) {
            CHECK(GoTo(s));
            PlayAndSave((u32)Focus(), "s" + std::to_string(s));
        }
    Write();
    CHECK(GoTo(1));
    SetMode(2);
    CHECK(Here() == 9);
    Press(-1), Press(1);
    CHECK(Here() == 9);
    SetMode(1);
    CHECK(Here() == 1 && SlotInRow(0) == 1);
    CHECK(CopySlot(1, 9) && Holds(9) == "s1/" && Holds(10) == "s10/");
    CHECK(!At<u8>(sDriver.get(), kAnyEmpty));
    // never over a slot that holds something
    gCopy = {0, false, gRow};
    const std::string held = Holds(8);
    CHECK(SlotInRow(1) == 8 && __wrap_Fn_7100EC88F4(nullptr, nullptr, 0, 1, 1) == 0 && Holds(8) == held && held == "s8/");
    gCopy = {};

    // the file is read again while slot 10 is played: the game saves to the same entry afterwards, and that is still slot 10
    CHECK(GoTo(10) && Focus() == 2);
    PlayAndSave(2, "ten"), PlayAndSave(5, "ten auto"), Write();
    const std::string third = Holds(3);
    ReadAgain();
    CHECK(SlotInRow(2) == 10 && At<u32>(sSaves->get(), kCurrent) == 5 && Holds(10) == "ten/ten auto");
    PlayAndSave(5, "ten later"), Write();
    CHECK(Holds(10) == "ten/ten later" && Holds(3) == third && sOnDisk[2] + "/" + sOnDisk[5] == third);
    // ... and when it was only started, with nothing saved yet
    Erase(10);
    Changed(5, true);
    __wrap_Fn_7100EC8D6C(sSaves->get(), 0);
    CHECK(StateOf(5) == 19);
    ReadAgain();
    PlayAndSave(5, "first"), Write();
    CHECK(Holds(10) == "/first" && Holds(3) == third);
    Restart();
    CHECK(Holds(10) == "/first" && Holds(3) == third && SlotInRow(2) == 10);
    OpenPage();

    // before a save of another kind the slot is copied to the first empty one, wherever that is
    CHECK(Keep(sSaves->get(), (u32)RowOf(9)) == 0 && !HasRoom());
    Erase(5);
    const std::string tenth = Holds(10);
    for (bool shown : {false, true}) {
        CHECK(GoTo(shown ? 5 : 10) && (RowOf(4) >= 0) == shown);
        CHECK(shown ? Keep(sSaves->get(), (u32)Focus()) == 0 : Keep(sSaves->get(), (u32)RowOf(9) + 3) == 5 && Holds(5) == tenth && Holds(10) == tenth);
    }
    Erase(4);
    CHECK(HasRoom());
    CHECK(GoTo(5) && RowOf(3) >= 0 && Keep(sSaves->get(), (u32)Focus()) == 4 && Holds(4) == tenth && sRounds[13] == sRounds[19]);
    Write(), Restart();
    CHECK(Holds(4) == tenth && Holds(5) == tenth && Holds(10) == tenth);
    OpenPage();

    // a damaged file is kept beside the new one
    std::string bytes = gWritten;
    bytes[bytes.size() / 2]++;
    std::ofstream(file, std::ios::binary) << bytes;
    Restart();
    CHECK(Holds(10) == "/" && Holds(2) == "s2/" && !stdfs::exists(file) && stdfs::file_size(folder / "slots_4_to_10.bin.damaged") == bytes.size());
    Head head;
    std::vector<Loaded> all;
    for (size_t n : {size_t(0), size_t(31), size_t(40), gWritten.size()}) CHECK(!Parse(bytes.substr(0, n), &head, &all));

    // nothing is lost or left over
    __wrap_Fn_7100EC8D6C(sSaves->get(), 0);
    CHECK(sStates == 0);
    sSaves.reset();
    stdfs::remove_all(folder, ec);
    return Done();
}
