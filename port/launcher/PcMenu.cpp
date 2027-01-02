// The running side of "PC Settings" (port/PcMenu.h): what the rows and pages in the game's menus do. The linker sends the message
// handlers of the menu's components here first (--wrap, tools/x86link.py); messages with our numbers (src/pcmenu/Pages.h) end
// here, all others go on to the game unchanged. So the game's options and its save never hear of our settings.
//
// Pages. Every page has a list and a switch. The scene tells all switches when the whole menu opens (kShow + page): the one of the
// current page goes on, the others off, and their outputs show rows and turn lists on. A list that comes on names itself
// (kList + page). In the pause menu showing and taking input are two steps (kInput + page). Pages change from inside the update of
// their list: by a row that sends kGo + page, and back by B, which Input.cpp keeps from the game while a page has one before it.
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

#include "../src/pcmenu/Font.h"
#include "../src/pcmenu/Gallery.h"
#include "../src/pcmenu/Pages.h"
#include "Areas.h"
#include "Radio.h"
#include "RandoList.h"
#include "SaveSlots.h"
#include "port/SaveHistory.h"
#include "nn/oe.h"
#include "nn/settings.h"
#include "nvn/nvn_port.h"
#include "port/Advice.h"
#include "port/BikeLog.h"
#include "port/Challenges.h"
#include "port/BikeRadio.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Profiles.h"
#include "port/SceneViewer.h"

#define GAME __attribute__((sysv_abi))

using namespace port::pcmenu;
namespace settings = port::settings;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using i64 = int64_t;

std::vector<std::string> mp4x_bossrush_statue();  // BossRush.cpp
extern "C" {
GAME u64 __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message, float f);
GAME u64 __real__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);                    // slider
GAME u64 __real__ZN20CFloatValueComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);     // number
GAME u64 __real__ZN16COptionComponent13HandleMessageEP7MessageP12StateContext(u8* self, u8* world, u8* message);
GAME u64 __real__ZN15CListController13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);  // list
GAME void __real__ZN15CListController4TickEP12StateContextf(u8* list, u8* world, float seconds);                 // update of a list
GAME u32 __real_Fn_710018BDA8(u8* table, u64 key, u8* args, u64 a3, u8* out);       // looks a text up
GAME u64 Fn_710018F034(u8* string, u64 length);                                     // storage for so many characters
GAME u64 Fn_710018B4E0(u8* text, u8* world);                                        // builds the picture of a text again
GAME u64 __wrap__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message, float f);
GAME u64 __wrap__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message);
GAME void ScrollToItem(u8* list, u8* world, int item) __asm__("_ZN15CListController12ScrollToItemEP12StateContexti");  // only as far as needed
GAME u32 MoveFocus(u8* item, u8* world, u64 handle) __asm__("_ZN9CMenuItem9MoveFocusEP12StateContext10ItemHandle");  // to the item noted in it
// the game's options: found by an id, null: none; set; back to what the game starts with
GAME u8* Fn_71008C83F8(u8* switches, const void* option);
GAME float* Fn_71008C94EC(u8* options, const void* option);
GAME u32* Fn_71008C851C(u8* choices, const void* option);
GAME void _Z13SetBoolOptionP13OptionManagerPK8AssetRefb(u8* options, const void* option, u64 on);
GAME void _Z14SetFloatOptionP13OptionManagerPK8AssetReff(u8* options, const void* option, float value);
GAME void Fn_71008C84A4(u8* options, const void* option, const void* value);
GAME void Fn_71008C834C(u8* options, const void* option);
GAME void Fn_71008C93C4(u8* options, const void* option);
GAME u8* PictureTable(u8* current) __asm__("_Z9Get18BB00P9Obj18BB00");
GAME u32* PictureRedirect(u8* map, int key) __asm__("_ZN15SortedMapE28DDC4FindEi");
}

namespace {

enum : u32 { mTrue = 0x9C2A6BBE, mFalse = 0x48F65003, mAgain = 0xBA7CE752, mRead = 0xA76343E5, mSliderRead = 0x34A6AB03, mNumber = 0x909DFDC5,
             kSliderType = 0x5F0FA37C };

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

i64 Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

struct Message {  // of the game, as its handlers read it
    alignas(16) u8 bytes[160] = {};
    explicit Message(u32 id) { At<u32>(bytes, 0x40) = id, At<u8*>(bytes, 0x48) = bytes + 96; }
};
u32& Id(u8* message) { return At<u32>(message, 0x40); }
u8* Payload(u8* message) { return At<u8*>(message, 0x48); }

// ---- components by handle, in the world's table
u8* Component(u8* world, u32 handle) {
    if (handle == ~0u) return nullptr;
    u8* o = At<u8*>(world, 0x570160 + (size_t)(handle & 0x1FFFF) * 16);
    return o && At<u32>(o, 0x18) == handle ? o : nullptr;
}
struct Ref {  // one that is remembered: only used in its world, and only while the table still has it
    u8 *object = nullptr, *world = nullptr;
    u32 handle = 0;
    void Set(u8* o, u8* w) { object = o, world = w, handle = At<u32>(o, 0x18); }
    u8* Get(u8* w) const { return object && w == world && Component(w, handle) == object ? object : nullptr; }
};
u32 TypeOf(u8* o) { return ((GAME u32(*)(u8*))At<u64>(At<u8*>(o, 0), 16))(o); }

// ============================================================================ pages

struct PageSet {
    const char* name;
    u32 show, input, list, go;
    int first;  // the page of the list of categories; the categories follow
    bool late = false;  // the scene shows the page and gives it input at once: the page waits by itself
    int current = 0, count = 0, want = -1, inputWait = 0, lost = 0;
    bool busy = false;
    bool giving = false;  // it has waited
    i64 runs = 0;
    Ref shows[kPages + 1], inputs[kPages + 1], lists[kPages + 1];

    int rows[kPages + 1] = {};  // the row that had the focus last
    int restore = 0;            // the page was opened: that row gets it again as soon as the list takes input; so many updates are left to try

    int Parent() const {
        if (late) return current == kTitlesPage ? (int)kBikePage : current > kOverview ? (int)kOverview : -1;
        return current > first ? first + 1 + ParentOf(Category()) : current == first ? first - 1 : -1;
    }
    int Category() const { return !late && current > first ? current - first - 1 : -1; }  // -1: not on one of ours
    const std::vector<Entry>* Entries() const;                                            // the rows of the page
};
PageSet gTitle{"title", kShowTitle, 0, kListTitle, kGoTitle, 1};
PageSet gPause{"pause", kShowPause, kInputPause, kListPause, kGoPause, 0};
PageSet gBike{"bike", kShowBike, kInputBike, kListBike, kGoBike, 0, true};
const std::vector<Entry>* PageSet::Entries() const {
    if (late) return current >= 0 && current < (int)BikePages().size() ? &BikePages()[(size_t)current] : nullptr;
    if (const int c = Category(); c >= 0) return &Categories()[(size_t)c].entries;
    return &ListRows(this == &gTitle, current < first);
}
// ---- the bar at the top of the pause menu, and where the menu was left
int gTab = 0;                          // its place with the focus
bool Overview() { return gTab == kTabOverview; }  // else the state that both share shows the page of the bike
Ref gTabList, gLeftList, gLogList, gFigure;
int gBeside[2] = {-1, -1};             // the places that L and R lead to
int gNextNew = -1;                     // the category of the database that Y leads to: the next one with a new entry
i64 gLogAt = 0;                        // they had the input
int gMapZone = -1;                     // Zone_<n> of the area that the map names; -1: one you do not know yet
const u8 *gTextNow = nullptr, *gMapName = nullptr;  // the text that asks (ChangeText), and the one with that name
bool gMainOpen = false;  // the first page of the title's menu
struct {
    int tab = -1, left = -1;           // place in the bar, entry on the left of the options
    int pages[3] = {-1, -1, -1};       // of our pages: "PC Settings", bike, overview
} gLeft;
i64 gTabsAt = 0, gLeftAt = 0, gOpened = 0;  // last update with input; when a menu opened at a place other than the first
bool Remembers() { return settings::Value(settings::MenuMemory) != 0; }
int& LastPage(const PageSet& s) { return gLeft.pages[&s == &gPause ? 0 : Overview() ? 2 : 1]; }
int FirstPage(const PageSet& s) {  // when its menu opens
    const int root = &s == &gBike && Overview() ? (int)kOverview : 0;
    if (&s == &gTitle || !Remembers() || LastPage(s) < 0) return root;
    return LastPage(s);
}
PageSet& Newest() { return gPause.runs > gTitle.runs ? gPause : gTitle; }

// ============================================================================ the game's own options (settings::OfGame)

struct OptionId {
    u32 id;
    u8 group[16];
};
#define OPTIONS {0xF5, 0x3F, 0x80, 0x57, 0x49, 0xF7, 0xE7, 0x4D, 0x99, 0x58, 0x73, 0xAE, 0xE9, 0x33, 0x4B, 0xB9}
#define CHOICES {0x83, 0xB3, 0x4B, 0x56, 0xBC, 0xD0, 0x2D, 0x43, 0x87, 0x37, 0x90, 0xA8, 0x57, 0x1A, 0xA3, 0x7D}
constexpr OptionId kControlType{0xAB97D381, {0xEC, 0x31, 0x87, 0x57, 0x75, 0x45, 0x99, 0x4A, 0x8A, 0xA1, 0xD2, 0x7A, 0x6B, 0x7B, 0xE0, 0xA0}};
constexpr OptionId kDualStick{0xE503A8EA, CHOICES}, kPointer{0x50635B71, CHOICES};
constexpr struct {
    settings::Id id;
    OptionId option;
    float low = 0, high = 0;  // of a slider, as in the pause menu
} kGameOptions[] = {
    {settings::LookX, {0xC0D49EEC, OPTIONS}, 0.3f, 2}, {settings::LookY, {0xBC31F938, OPTIONS}, 0.3f, 2}, {settings::LookInvertX, {0x3759FB8E, OPTIONS}},
    {settings::LookInvertY, {0xD2492D3F, OPTIONS}},    {settings::GyroAim, {0x9C1D2437, OPTIONS}},        {settings::LockX, {0x5C2DFC2E, OPTIONS}, 0.8f, 3},
    {settings::LockY, {0xEDE8A57E, OPTIONS}, 0.8f, 3}, {settings::LockInvertX, {0xAD9E72FF, OPTIONS}},    {settings::LockInvertY, {0x46C85BA0, OPTIONS}},
};
u8* GameOptions(u8* world) {
    u8* game = At<u8*>(world, 0x10);
    u8* state = game ? At<u8*>(game, 8) : nullptr;
    return state ? At<u8*>(state, 0x81C08) : nullptr;
}
void ReadOption(settings::Id id, u8* world) {
    u8* options = settings::OfGame(id) ? GameOptions(world) : nullptr;
    if (!options) return;
    if (id == settings::ControlType) {
        const u32* choice = Fn_71008C851C(options + 0x78, &kControlType);
        if (choice) settings::Mirror(id, *choice == kPointer.id);
    }
    for (const auto& o : kGameOptions) {
        if (o.id != id) continue;
        if (o.high > 0) {
            if (const float* v = Fn_71008C94EC(options, &o.option)) settings::Mirror(id, std::clamp((int)std::lround((*v - o.low) / (o.high - o.low) * 100), 0, 100));
        } else if (const u8* v = Fn_71008C83F8(options + 0x28, &o.option)) {
            settings::Mirror(id, *v != 0);
        }
    }
}
void WriteOption(settings::Id id, u8* world) {
    u8* options = settings::OfGame(id) ? GameOptions(world) : nullptr;
    if (!options) return;
    const int value = settings::Value(id);
    if (id == settings::ControlType) Fn_71008C84A4(options, &kControlType, value ? &kPointer : &kDualStick);
    for (const auto& o : kGameOptions) {
        if (o.id != id) continue;
        if (o.high > 0) _Z14SetFloatOptionP13OptionManagerPK8AssetReff(options, &o.option, o.low + (o.high - o.low) * (float)value / 100);
        else _Z13SetBoolOptionP13OptionManagerPK8AssetRefb(options, &o.option, value != 0);
    }
}
void ResetOption(settings::Id id, u8* world) {  // the control type stays, as in the game
    u8* options = GameOptions(world);
    for (const auto& o : kGameOptions)
        if (options && o.id == id) (o.high > 0 ? Fn_71008C93C4 : Fn_71008C834C)(options, &o.option);
    ReadOption(id, world);
}

struct Control {  // the rows that show a value now: read again after a reset
    int id;
    bool slider;
    Ref ref;
};
std::vector<Control> gControls;
int gTold[settings::kIds];  // the position the row of a setting knows
void NoteControl(int id, bool slider, u8* self, u8* world) {
    for (Control& c : gControls)
        if (c.id == id) return c.slider = slider, c.ref.Set(self, world);
    gControls.push_back({id, slider, {}});
    gControls.back().ref.Set(self, world);
}
void GAME TellControl(size_t k, u8* world) {  // the row reads its value again
    u8* o = gControls[k].ref.Get(world);
    if (!o) return;
    Message m(kRow + (u32)gControls[k].id);
    if (gControls[k].slider) __wrap__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(o, world, m.bytes);
    else __wrap__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(o, world, m.bytes, 0);
}
struct GreyRow {
    Ref ref;
    PageSet* set;
    int page;
    bool on;  // what the row was told last
};
GreyRow gGrey[settings::kIds];
bool gNudge = false;
i64 gAsked[kActions] = {}, gResetDone = 0;  // when A was pressed on an action row: it wants a second press

u64 SwitchTo(u8* self, u8* world, u8* message, float f, bool on) {  // sets the switch and makes it report, so that its outputs run
    const u32 id = Id(message);
    Id(message) = on ? mTrue : mFalse;
    const u64 r = __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, f);
    Id(message) = mAgain;
    __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, f);
    Id(message) = id;
    return r;
}
void SendSwitch(u8* self, u8* world, u32 id) {
    Message m(id);
    if (self) __wrap__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, m.bytes, 0);
}

bool PageSwitch(PageSet& s, u8* self, u8* world, u8* message, float f) {
    const u32 id = Id(message);
    if (id >= s.show && id < s.show + kPages + 1) {
        const int k = (int)(id - s.show);
        if (s.shows[k].object && s.shows[k].Get(world) != self) {  // the menu was loaded again
            for (int i = 0; i <= kPages; i++) s.shows[i] = s.inputs[i] = s.lists[i] = Ref();
            s.current = s.count = 0;
        }
        s.shows[k].Set(self, world);
        s.count = std::max(s.count, k + 1);
        if (k == 0 && !s.busy) {  // sent by the menu that opens
            s.want = -1, s.inputWait = 0, s.current = FirstPage(s);
            s.restore = Remembers() ? 20 : 0;
            if (!Remembers()) std::fill(std::begin(s.rows), std::end(s.rows), 0);
        }
        SwitchTo(self, world, message, f, k == s.current);
        return true;
    }
    if (s.input && id >= s.input && id < s.input + kPages + 1) {
        const int k = (int)(id - s.input);
        s.inputs[k].Set(self, world);
        if (s.late && !s.giving) {
            if (k == s.current) s.inputWait = 4;
            return SwitchTo(self, world, message, f, false), true;
        }
        SwitchTo(self, world, message, f, k == s.current);
        return true;
    }
    return false;
}

int ParentOfPage(PageSet& s, int page) {
    const int now = s.current;
    s.current = page;
    const int parent = s.Parent();
    s.current = now;
    return parent;
}

void GAME Go(PageSet& s, u8* world, int to) {  // also to the same page: off and on again, its rows read their values
    const int from = s.current;
    if (to < 0 || to >= s.count) return;
    for (int k = 0; k < s.count; k++)
        if (!s.shows[k].Get(world)) return;
    s.busy = true;
    if (to == from && &s == &gTitle)  // the title's rows read their values only when the menu opens
        for (size_t k = 0; k < gControls.size(); k++) TellControl(k, world);
    s.current = -1;
    if (s.input) SendSwitch(s.inputs[from].Get(world), world, s.input + (u32)from);
    SendSwitch(s.shows[from].Get(world), world, s.show + (u32)from);
    s.current = to;
    if (from != to) s.restore = 20;
    if (from != to && ParentOfPage(s, to) == from) s.rows[to] = 0;  // into a page: from its first row
    SendSwitch(s.shows[to].Get(world), world, s.show + (u32)to);
    if (s.input) s.inputWait = 4;  // the list builds its rows in its first updates: with input before that no row gets the focus
    s.busy = false;
    port::Log("pcmenu: %s: page %d -> %d", s.name, from, to);
    settings::Touch();
}

void ResetCategory(int category, u8* world) {
    const auto& all = Categories();
    for (int c = 0; c < (int)all.size(); c++) {
        // the quality of the picture stands for the settings on the pages below its own
        const bool below = category >= 0 && all[(size_t)category].key == "Graphics" && all[(size_t)c].parent == "Graphics";
        if (category >= 0 && c != category && !below) continue;
        if (all[c].key == "Keys") settings::ResetKeys();
        for (const Entry& e : all[c].entries)
            if (e.row == Row::Setting && settings::OfGame((settings::Id)e.n)) {
                if (category >= 0) ResetOption((settings::Id)e.n, world);  // "reset all" is for the settings of the PC version
            } else if (e.row == Row::Setting) {
                settings::Reset((settings::Id)e.n);
            }
    }
    if (category < 0) settings::Reset(settings::RateAdvice);  // and if the game is too slow with them, it may be said again
}

// ---- the titles of the bike's radio: 24 at a time, and a row for the next ones
size_t gFirstTitle = 0;
unsigned gTitlesShown = 0;  // the version of the list the rows were shown for
struct TitleRows {
    std::vector<port::bikeradio::Listed> titles;  // of these rows
    bool more;
};
TitleRows TitlesNow(unsigned* version = nullptr) {
    std::vector<port::bikeradio::Listed> all = port::bikeradio::Titles(version);
    constexpr size_t kMost = kTitleRows - 1;
    if (gFirstTitle >= all.size()) gFirstTitle = 0;
    const size_t end = std::min(all.size(), gFirstTitle + kMost);
    return {{all.begin() + (std::ptrdiff_t)gFirstTitle, all.begin() + (std::ptrdiff_t)end}, all.size() > kMost};
}
[[gnu::noinline]] void PressTitle(int row) {
    const TitleRows now = TitlesNow();
    if (row < (int)now.titles.size()) port::bikeradio::Want((int)gFirstTitle + row);
    else if (now.more) gFirstTitle += kTitleRows - 1, gBike.want = kTitlesPage;
}
[[gnu::noinline]] bool TitleUsed(int row) {
    const TitleRows now = TitlesNow(&gTitlesShown);
    return row < std::max(1, (int)now.titles.size() + now.more);
}

// a message of our rows to the option component of the game: true if it was one
bool OurOption(u8* message, u8* world) {
    const u32 id = Id(message);
    u8* p = Payload(message);
    if (id >= kRow && id < kRow + settings::kIds) {
        const auto s = (settings::Id)(id - kRow);
        if (!p || gNudge) return true;
        const int before = settings::Position(s);
        if (settings::Of(s).kind == settings::Kind::Switch) settings::SetPosition(s, At<u8>(p, 28) != 0);
        else if (const float v = At<float>(p, 28); v >= 0.9f) settings::SetPosition(s, (int)std::lround((v - 1) * 10));  // 0: before it has a value
        gTold[s] = settings::Position(s);
        if (gTold[s] != before) WriteOption(s, world);
        return true;
    }
    if (id >= kBind && id < kBind + kBinds) {
        StartCapture((int)(id - kBind));
        return true;
    }
    for (PageSet* s : {&gTitle, &gPause, &gBike})
        if (id >= s->go && id < s->go + kPages + 1) {
            s->want = (int)(id - s->go);
            return true;
        }
    if (id == kResetPage) {
        PageSet& s = Newest();
        if (const int c = s.Category(); c >= 0) ResetCategory(c, world), s.want = s.current;
        return true;
    }
    if (id == kResetAll) {
        ResetCategory(-1, world);
        return true;
    }
    if (id >= kActionRow && id < kActionRow + kActions) {
        const int n = (int)(id - kActionRow);
        if (n == kMeasureRow) {
            port::nvn::gl::FindQuality();
        } else if (n == kSeedRow) {
            EditSeed();
        } else if (n == kNewSeedRow) {
            settings::NewSeed();
        } else if (n == kHistoryRow) {
            port::slots::AskHistory(&Newest() == &gTitle);
        } else if (n >= kAchRow) {
            return true;  // only to be read
        } else if (n >= kTitleRow) {
            PressTitle(n - kTitleRow);
        } else if (n == kTitlesRow) {
            gFirstTitle = 0, gBike.want = kTitlesPage;
        } else if (n >= kDesignRow) {
            return true;  // the scene opens the designs; the logbook is only there to be read
        } else if (n >= kListRow) {
            port::rando::Press(n - kListRow);
        } else if (n >= kLogRow) {
            return true;  // nothing to press: its description is the message
        } else if (n >= kProfileRow && n < kGoalsRow) {
            port::profiles::OpenMenu(n - kProfileRow);
        } else if (n == kGoalsRow) {
            port::freegame::AskGoals();
        } else if (Ms() - gAsked[n] >= 4000) {
            gAsked[n] = Ms();
        } else if (n == kResetAllRow) {
            gAsked[n] = 0, gResetDone = Ms();
            ResetCategory(-1, world);
            Newest().want = Newest().current;
        } else {
            port::Quit(true);
        }
        settings::Touch();
        return true;
    }
    return false;
}

// ============================================================================ texts

Lang Language() { return GameLanguage(); }

struct Shown {  // a text that depends on a setting, a key or the device
    Ref ref;
    u32 generation;
};
std::mutex gShownLock;
std::vector<Shown> gShown;
thread_local u8 *tText = nullptr, *tWorld = nullptr;

void Picture(std::u16string* o, int code) { *o += {0xE, 1, 0, 2, (char16_t)(0xCD00 | code)}; }
int LetterPicture(int letter) { return letter == 'A' ? 0x7B : letter == 'B' ? 0x7C : letter == 'X' ? 0x7D : 0x85; }
void Button(std::u16string* o, int action, Device device) {
    const int place = settings::PadButton(action);
    if (const char16_t sign = HasSymbols() ? SymbolOfButton(place, device) : 0) *o += sign;
    else if (const int letter = LetterOfButton(place, device)) Picture(o, LetterPicture(letter));
    else *o += u"[" + Fitted(NameOfButton(place, device, Language()), Language()) + u"]";
}

std::u16string TitleOf(const port::bikeradio::Piece& piece) {
    std::u16string text = Fitted(piece.key ? std::string(Text(piece.key, Language())) + " " + std::to_string(piece.number) : piece.text, Language());
    if (size_t n = 27; text.size() > 30) {  // a file's title can be long
        if ((text[n - 1] & 0xFC00) == 0xD800) n--;  // not in the middle of a pair
        text.resize(n), text += u"...";
    }
    return text;
}
std::string Number(double value, int digits, Lang lang) {
    char text[32];
    std::snprintf(text, sizeof(text), "%.*f", digits, value);
    if (lang >= kDe && lang <= kNl)
        for (char& c : text)
            if (c == '.') c = ',';
    return text;
}
std::u16string BikeValue(int n, Lang lang) {  // the page of the bike, except for the names that are texts of the game (LogSource)
    if (n >= kTitleRow) {
        const TitleRows now = TitlesNow();
        const size_t row = (size_t)(n - kTitleRow);
        return row < now.titles.size() && now.titles[row].now ? Fitted(Text("R_TitleNow", lang), lang) : u"";
    }
    if (n == kDesignRow) return LeadsTo(kBikeGo);  // no design yet
    const port::bikelog::Log log = port::bikelog::Now();
    std::string s;
    if (n == kTitlesRow) {
        for (const auto& t : port::bikeradio::Titles(nullptr))
            if (t.now) return LeadsTo(kBikeGo) + u"  " + TitleOf(t.piece);
        return LeadsTo(kBikeGo);  // as a row that leads to a page, which it is
    } else if (n == kKmRow) {
        s = log.metres < 1000 ? std::to_string(log.metres) + " m" : Number(log.metres / 1000.0, log.metres < 100000 ? 1 : 0, lang) + " km";
    } else if (n == kTimeRow) {
        const int minutes = (int)(log.seconds / 60);
        s = minutes < 60 ? std::to_string(minutes) + " min" : std::to_string(minutes / 60) + " h " + std::to_string(minutes % 60) + " min";
    } else if (n == kSpeedRow) {
        s = Number(log.top * 3.6, 0, lang) + " km/h";
    } else if (const int row = n - kDareRow; row >= 0 && row < kDareRows) {
        namespace challenges = port::challenges;
        const challenges::Records r = challenges::Now();
        if (row < challenges::kCourses) {
            if (r.best[row] > 0) s = challenges::Time(r.best[row]);
            if (r.medal[row]) s += (s.empty() ? "" : " - ") + std::string(Text(challenges::kMedalNames[r.medal[row] - 1], lang));
        } else if (const int value = row == kDareRows - 1 ? r.row : (int)(row == kDareRows - 2 ? r.drift : r.jump)) {
            s = std::to_string(value) + (row == kDareRows - 1 ? "" : " m");
        }
        if (s.empty()) s = "-";
    }
    return Fitted(s, lang);
}

std::u16string Value(Row row, int n) {
    const Lang lang = Language();
    auto text = [&](const char* key) { return *key == '=' ? std::string(key + 1) : std::string(Text(key, lang)); };
    if (row == Row::Setting) {
        const auto id = (settings::Id)n;
        std::string s = text(settings::Of(id).names[(size_t)settings::Position(id)]);
        if (settings::Pending(id)) s += std::string(" (") + Text("R_Restart", lang) + ")";
        return Fitted(s, lang);
    }
    if (row == Row::Go) return LeadsTo(n);
    if (row == Row::Action) {
        const i64 now = Ms();
        if (n == kSeedRow) {
            std::string s = EditedSeed();
            if (s.empty()) {
                s = settings::Seed() ? std::to_string(settings::Seed()) : "-";
                if (settings::Pending(settings::RandoSeed)) s += std::string(" (") + Text("R_Restart", lang) + ")";
            }
            return Fitted(s, lang);
        }
        if (n == kRestartRow && now - gAsked[n] >= 4000) return Waits();
        if (n == kNewSeedRow || n == kHistoryRow) return u"";
        if (n >= kAchRow) return Fitted(port::achievements::LineOf(n - kAchRow, lang).value, lang);
        if (n >= kDesignRow) return BikeValue(n, lang);
        if (n >= kLogRow) return u"";  // LogText, ListText
        if (n == kGoalsRow) return u"";
        if (n >= kProfileRow) return Fitted(port::profiles::RowText(n - kProfileRow), lang);
        if (n == kMeasureRow) return Fitted(port::nvn::gl::FindingQuality() ? Text("R_MeasureWaits", lang) : "", lang);
        return Fitted(now - gAsked[n] < 4000 ? Text("R_Confirm", lang) : n == kResetAllRow && now - gResetDone < 3000 ? Text("R_Done", lang) : "", lang);
    }
    if (Capturing(n)) return Fitted(Text(n < settings::kKeyActions ? "R_PressKey" : "R_PressButton", lang), lang);
    if (n < settings::kKeyActions) {
        if (InUse(n)) return Fitted(Text("R_InUse", lang), lang);
        std::string s;
        for (int k : settings::Keys(n)) s += (s.empty() ? "" : " / ") + NameOfKey(k, lang);
        return Fitted(s.empty() ? "-" : s, lang);
    }
    if (!Controllers()) return Fitted(Text("R_NoController", lang), lang);
    std::u16string o;
    const Device device = ShownDevice() >= kXbox ? ShownDevice() : PadDevice();
    const int place = settings::PadButton(n - settings::kKeyActions);
    if (const char16_t sign = HasSymbols() ? SymbolOfButton(place, device) : 0) o += sign;
    else if (const int letter = LetterOfButton(place, device)) Picture(&o, LetterPicture(letter));
    else o = Fitted(NameOfButton(place, device, lang), lang);
    return o;
}

// signs of the game's button font -> action; from 32 on the sticks, whole or one axis
enum { kStickL = 32, kStickLX, kStickLY, kStickR, kStickRX, kStickRY };
int ActionOfSign(u32 sign) {
    static const std::pair<u32, int> kSigns[] = {
        {0xE000, 0}, {0xE001, 1}, {0xE002, 2}, {0xE003, 3}, {0xE004, 6}, {0xE005, 7}, {0xE006, 8}, {0xE007, 9}, {0xE00A, 10}, {0xE00B, 11},
        {0xE00C, 13}, {0xE00E, 14}, {0xE010, 15}, {0xE012, 12}, {0xE025, 5}, {0xE201, kStickL}, {0xE202, kStickR}, {0xE208, kStickRX}, {0xE207, kStickRY}};
    for (const auto& [s, a] : kSigns)
        if (s == sign) return a;
    return -1;
}
// a picture number in a text -> the signs the game would draw (its table follows the controls the player chose)
[[gnu::noinline]] std::vector<u32> Signs(u8* world, int code) {
    static u8* good = nullptr;  // not every world has the table
    u8* t = PictureTable(world + 0x6F0480);
    if (t && At<u32>(t, 8) == 159) good = t;
    t = good;
    std::vector<u32> out;
    if (!t || At<u32>(t, 8) != 159) return out;
    u32 i = (u32)code;
    for (int depth = 0; depth < 16; depth++) {
        const u32* next = PictureRedirect(t + 0x18, (int)i);
        if (!next) break;
        i = *next;
    }
    if (i >= 159) return out;
    u8* e = At<u8*>(t, 0x10) + 0x30 * (size_t)i;
    const int n = At<int>(e, 8);
    const uint16_t* s = At<uint16_t*>(e, 16);
    for (int k = 0; s && k < n && n <= 8; k++)
        if (s[k]) out.push_back(s[k]);
    return out;
}

std::u16string KeysOf(std::initializer_list<int> actions) {
    std::u16string o;
    for (int a : actions) {
        const std::vector<int> keys = settings::Keys(a);
        if (keys.empty()) continue;
        if (!o.empty()) o += u'/';
        o += Fitted(NameOfKey(keys[0], Language()), Language());
    }
    return o;
}
// what stands for one sign on this device; empty: the game's own picture
std::u16string SignText(int a, Device device) {
    const Lang lang = Language();
    const bool look = settings::Value(settings::MouseLook);
    if (a >= kStickL) {
        if (device >= kXbox) return {};
        if (a >= kStickR && look && !MenuOpen()) return Fitted(Text("R_Mouse", lang), lang);
        switch (a) {
        case kStickL: return KeysOf({17, 16, 19, 18});
        case kStickLX: return KeysOf({16, 18});
        case kStickLY: return KeysOf({17, 19});
        case kStickR: return KeysOf({21, 20, 23, 22});
        case kStickRX: return KeysOf({20, 22});
        default: return KeysOf({21, 23});
        }
    }
    if (device >= kXbox) return Fitted(NameOfButton(settings::PadButton(a), device, lang), lang);
    if (device == kMouse && a < 2 && MenuOpen()) return Fitted(Text(a ? "R_RightClick" : "R_LeftClick", lang), lang);
    if (a >= 12 && MenuOpen()) a += 8;  // the arrows, which move the cursor there as the D-pad does (Hid.cpp: ReadKeyboard)
    std::vector<int> keys = settings::Keys(a);
    if (look && !MenuOpen())
        for (int k : keys)
            if (k == settings::kMouse1 || k == settings::kMouse1 + 2) return Fitted(NameOfKey(k, lang), lang);  // the left and the right one have a name
    if (MenuOpen())  // "F" and "Space" are for playing, Enter and Backspace for menus
        while (keys.size() > 1 && keys[1] < settings::kMouse1) keys.erase(keys.begin());
    return keys.empty() ? std::u16string() : Fitted(NameOfKey(keys[0], lang), lang);
}

// a button picture (tag 1:0) as the device in use has it; leftEnd: where the one for "left" ended in this text
void Prompt(std::u16string* o, u8* world, int code, Device device, size_t* leftEnd) {
    const std::vector<u32> signs = Signs(world, code);
    const int first = signs.empty() ? -1 : ActionOfSign(signs[0]);
    bool same = first < 0;
    if (device == kNintendo && !same) {  // its own pictures are right unless the player swapped buttons
        same = true;
        for (u32 s : signs)
            if (const int a = ActionOfSign(s); a >= 0 && a < 16) same &= settings::PadButton(a) == a;
    }
    if (same) return Picture(o, code);
    if (device >= kXbox && signs.size() == 1 && first < 16) {
        const int place = settings::PadButton(first);
        if (place >= 12 && place == first) return Picture(o, code);
        return Button(o, first, device);
    }
    if (device == kMouse && signs.size() == 1 && MenuOpen()) {  // "left" "right" side by side: change a value, one click
        if (first == 12) {
            *o += u"[" + Fitted(Text("R_LeftClick", Language()), Language()) + u"]";
            *leftEnd = o->size();
            return;
        }
        if (first == 14 && *leftEnd && o->find_first_not_of(u" /", *leftEnd) == o->npos) return o->resize(*leftEnd);
    }
    if (device >= kXbox && HasSymbols() && std::all_of(signs.begin(), signs.end(), [&](u32 s) {  // several buttons: a sign for each
            const int a = ActionOfSign(s);
            return a >= 0 && a < 16 && (SymbolOfButton(settings::PadButton(a), device) || LetterOfButton(settings::PadButton(a), device));
        })) {
        for (u32 s : signs) Button(o, ActionOfSign(s), device);
        return;
    }
    std::u16string all;
    for (u32 s : signs) {
        const int a = ActionOfSign(s);
        const std::u16string t = a < 0 ? std::u16string() : SignText(a, device);
        if (t.empty()) return Picture(o, code);
        if (!all.empty()) all += u'/';
        all += t;
    }
    *o += u"[" + all + u"]";
}

// ---- the radio log: a row shows the beginning of a message and who said it, its description the whole message
enum class LogPart { None, Label, Speaker, Whole };
LogPart LogRow(const std::string& key, int* row) {
    for (int n = 0; n < kLogRows; n++) {
        *row = n;
        if (key == ValueKey(Row::Action, kLogRow + n)) return LogPart::Speaker;
        if (key == LabelKey(LogKey(n))) return LogPart::Label;
        if (key == TipKey(LogKey(n), false)) return LogPart::Whole;
    }
    return LogPart::None;
}
int TitleRowOf(const std::string& key) {  // the label of a row of the bike's titles
    for (int n = 0; n < kTitleRows; n++)
        if (key == LabelKey(TitleKey(n))) return n;
    return -1;
}
std::string BikeSource(const std::string& key) {  // the page of the bike: names the game has a text for
    const std::string design = "Menu_amiiboViola_Customization_0", title = "HUD_ViolaTrack0";
    if (key == ValueKey(Row::Action, kDesignRow)) return port::bikelog::Design() < 0 ? "" : design + std::to_string(port::bikelog::Design());
    if (key == ValueKey(Row::Action, kTitlesRow)) {
        for (const auto& t : port::bikeradio::Titles(nullptr))
            if (t.now && t.native >= 0) return title + std::to_string(t.native);
    } else if (const int row = TitleRowOf(key); row >= 0) {
        const TitleRows now = TitlesNow();
        if (row < (int)now.titles.size() && now.titles[(size_t)row].native >= 0) return title + std::to_string(now.titles[(size_t)row].native);
    }
    return "";
}
std::string LogSource(const std::string& key) {  // the key of the game's text that belongs there
    int row;
    if (const std::string s = BikeSource(key); !s.empty()) return s;
    if (key == kTabLeft || key == kTabRight) {
        static constexpr const char* kTitles[] = {"MenuTitle_Map", "MenuTitle_Inventory", "MenuTitle_Items", "", "MenuTitle_Logbook", "MenuTitle_Settings", ""};
        const int tab = gBeside[key == kTabRight];
        return tab >= 0 && tab < (int)std::size(kTitles) ? kTitles[tab] : "";
    }
    if (key == TipKey("RadioLog", false)) return port::radio::Line(0).text;
    const LogPart part = key.compare(0, 5, "Port_") ? LogPart::None : LogRow(key, &row);
    if (part == LogPart::None) return "";
    const port::radio::Said said = port::radio::Line(row);
    return part == LogPart::Speaker ? said.speaker : said.text;
}
std::u16string Plain(const std::u16string& in) {  // without tags, on one line
    std::u16string o;
    for (size_t i = 0; i < in.size(); i++) {
        if (in[i] == 0xE && i + 3 < in.size()) i += 3 + in[i + 3] / 2;
        else if (in[i] == 0xF) i += 2;
        else if (in[i] != u'\n' && in[i] != u' ') o += in[i];
        else if (!o.empty() && o.back() != u' ') o += u' ';
    }
    while (!o.empty() && o.back() == u' ') o.pop_back();
    return o;
}
std::string Utf8(const std::u16string& in) {  // the game's texts stay in the first plane
    std::string o;
    for (char16_t c : in) {
        if (c < 0x80) o += (char)c;
        else if (c < 0x800) o += {(char)(0xC0 | c >> 6), (char)(0x80 | (c & 63))};
        else o += {(char)(0xE0 | c >> 12), (char)(0x80 | (c >> 6 & 63)), (char)(0x80 | (c & 63))};
    }
    return o;
}
std::u16string LogText(LogPart part, int row, const std::u16string& in) {
    const Lang lang = Language();
    if (port::radio::Line(row).text.empty()) return part == LogPart::Label && !row ? Fitted(Text("R_LogEmpty", lang), lang) : u"";
    const std::u16string s = Plain(in);
    if (part == LogPart::Whole) return Utf16(Wrap(Utf8(s), lang));
    const size_t most = part == LogPart::Speaker ? 40 : lang >= kJa ? 16 : 30;
    if (s.size() <= most) return s;
    size_t cut = lang >= kJa ? s.npos : s.rfind(u' ', most);
    if (cut == s.npos || cut < most / 2) cut = most;
    return s.substr(0, cut) + u"...";
}

void Upper(std::u16string* s) {
    for (char16_t& c : *s)
        if ((c >= 'a' && c <= 'z') || (c >= 0xE0 && c <= 0xF6) || (c >= 0xF8 && c <= 0xFC)) {
            const char16_t up = (char16_t)(c - 32);
            if (Fit(up, Language()) == up) c = up;
        }
}

// ---- what Areas.h counts
const std::u16string kMark{0x0E, 0, 3, 4, 0xFF3C, 0xFF50}, kMarkEnd{0x0E, 0, 3, 4, 0, 0xFF00};  // the green of the page "Mission" for what is complete
std::u16string Counted(const std::string& value, Lang lang) {  // "16/16" has that colour too: nothing is missing
    const std::u16string s = Fitted(value, lang);
    const size_t cut = value.find('/');
    return cut != value.npos && !value.compare(0, cut, value, cut + 1) ? kMark + s + kMarkEnd : s;
}
std::string Of(const port::areas::Count& c) { return std::to_string(c.has) + "/" + std::to_string(c.of); }
std::vector<port::rando::ListRow> AreaRows(Lang lang) {
    static constexpr const char* kNames[port::areas::kKindsOf] = {"R_AreaMissiles", "R_AreaAmmo", "R_AreaTanks", "R_AreaBombs", "R_AreaBoosts"};
    std::vector<port::rando::ListRow> rows;
    for (const port::areas::Area& a : port::areas::Now()) {
        std::string tip;
        for (int k = 0; a.seen && k < port::areas::kKindsOf; k++)
            if (a.kinds[k].of) tip += (tip.empty() ? "" : ", ") + std::string(Text(kNames[k], lang)) + " " + Of(a.kinds[k]);
        rows.push_back({Text(("Zone_" + std::to_string(a.zone)).c_str(), lang), a.seen ? Of(a.all) : "-", a.seen ? tip : Text("R_AreaUnseen", lang)});
    }
    return rows;
}
bool CountText(const std::string& key, const std::u16string& in, std::u16string* out) {
    const Lang lang = Language();
    for (const std::string_view area : {kAreaNames, kAreaCounts})  // of the inventory
        if (key.size() == area.size() + 1 && key.starts_with(area)) {
            const auto rows = AreaRows(lang);
            const size_t n = (size_t)(key.back() - '0');
            *out = n >= rows.size() ? u"" : area == kAreaNames ? Fitted(rows[n].label, lang) : Counted(rows[n].value, lang);
            return true;
        }
    if (const size_t at = key.find("_Zone"); at == 2 && key.size() == 7) {  // the game's name of an area
        static constexpr const char* kCodes[] = {"CT", "FG", "VF", "FP", "IB", "GM", "SV", "GF"};
        for (int zone = 0; zone < (int)std::size(kCodes); zone++)
            if (!key.compare(0, 2, kCodes[zone]) && Ms() - gTabsAt < 1000) {
                gMapName = gTextNow;
                if (std::exchange(gMapZone, zone) != zone) settings::Touch();
            }
        return false;
    }
    if (gMapZone >= 0 && gTextNow == gMapName && key == "NameUnknown") return gMapZone = -1, settings::Touch(), false;
    if (key == kMapCount) {
        out->clear();
        for (const port::areas::Area& a : port::areas::Now())
            if (a.zone == gMapZone && a.seen) *out = Fitted(Text("R_MapCount", lang), lang) + u"  " + Counted(Of(a.all), lang);
        return true;
    }
    if (key == kTabLeft || key == kTabRight) {
        const int tab = gBeside[key == kTabRight];
        *out = tab < 0 ? u"" : tab == kTabOverview ? Fitted(Text("Overview", lang), lang) : tab == kTabBike ? u"VI-O-LA" : in;
        Upper(out);
        return true;
    }
    if (key == LabelKey("Achievements")) {
        *out = in + u"  " + Fitted(port::achievements::LineOf(0, lang).value, lang);
        return true;
    }
    if (key == TipKey("Achievements", false)) {
        std::string text = Text("Achievements_Tip", lang);
        int last = -1;
        {
            std::lock_guard lock(port::achievements::TheLock());
            last = port::achievements::TheBook().Latest();
        }
        if (last >= 0) {
            std::string said = Text("R_AchLast", lang);
            if (const size_t at = said.find('%'); at != said.npos) said.replace(at, 1, port::achievements::LineOf(last + 1, lang).label);
            text += (lang >= kJa && lang != kKo ? "" : " ") + said;
        }
        *out = Fitted(Wrap(text, lang), lang);
        return true;
    }
    if (key == TipKey("RadioLog", false)) {  // the newest message, if there is one
        *out = port::radio::Line(0).text.empty() ? in : Utf16(Wrap(Utf8(Plain(in)), lang));
        return true;
    }
    static const std::string kCategory = "Menu_LogbookCategory";
    const std::u16string kSign = lang < kJa ? u"\u00BB" : u"!";
    if (key.size() == kCategory.size() + 1 && !key.compare(0, kCategory.size(), kCategory)) {
        const int tab = key.back() - '0';
        const port::areas::Count c = port::areas::Scans(tab);
        const std::u16string count = Fitted(Of(c), lang);
        *out = in;
        const bool isNew = port::areas::NewIn(tab), wide = lang >= kJa;
        // in letters of the Latin font; the pictures begin right behind
        const size_t width = (wide ? 2 * in.size() + 4 : in.size()) + count.size();
        const std::u16string small{0x0E, 0, 2, 2, (char16_t)(wide ? 70 : 85)}, kFull{0x0E, 0, 2, 2, 100};  // percent
        const bool tight = width + (isNew ? 2 : 0) > 26;
        if (tight) *out += small;
        if (c.of && width <= 28) *out += u" " + count;
        if (isNew) *out += u" " + kMark + kSign + kMarkEnd;
        if (tight) *out += kFull;
        return true;
    }
    if (gTab == kTabDatabase && port::areas::IsNew(key)) return *out = kMark + kSign + kMarkEnd + u" " + in, true;
    return false;
}

// the page of the randomizer (RandoList.inc), or the areas: label, value and description of a row
bool ListText(const std::string& key, std::u16string* out) {
    if (key.compare(0, 5, "Port_")) return false;
    for (int n = 0; n < kListRows; n++) {
        const bool value = key == ValueKey(Row::Action, kListRow + n), tip = key == TipKey(ListKey(n), false);
        if (!value && !tip && key != LabelKey(ListKey(n))) continue;
        const Lang lang = Language();
        const bool areas = !settings::AtStart(settings::Randomizer) || port::freegame::On();
        const std::vector<port::rando::ListRow> rows = areas ? AreaRows(lang) : port::rando::List();
        out->clear();
        if (areas && value && n < (int)rows.size()) *out = Counted(rows[(size_t)n].value, lang);
        else if (n < (int)rows.size()) *out = Fitted(value ? rows[(size_t)n].value : tip ? Wrap(rows[(size_t)n].tip, lang) : rows[(size_t)n].label, lang);
        return true;
    }
    return false;
}

// the page of the achievements: label and description of a row
bool AchText(const std::string& key, std::u16string* out) {
    if (key.compare(0, 8, "Port_Ach") || key.size() < 9 || key[8] < '0' || key[8] > '9') return false;
    size_t digits = 0;
    const int row = std::stoi(key.substr(8), &digits);
    const std::string end = key.substr(8 + digits);
    const Lang lang = Language();
    const port::achievements::Line line = port::achievements::LineOf(row, lang);
    *out = Fitted(end.empty() ? line.label : end == "_TipP" ? Wrap(line.tip, lang) : line.tip, lang);
    return true;
}

bool gFocusChanged = false;  // the row with the focus is a setting that is not at its standard: Y sets it back

// "Select Save Type": when a save was made (SaveSlots.cpp)
[[gnu::noinline]] void SaveDateText(int item, std::u16string* out) {
    const std::string text = port::history::DateText(port::slots::SaveDate(item));
    *out = std::u16string(text.begin(), text.end());
}

#ifndef MP4_BUILD
#define MP4_BUILD ""  // tools/x86link.py: the commit
#endif
#ifndef MP4_RELEASE
#define MP4_RELEASE ""  // and port/release.txt
#endif

// changes the text the game looked up for a component; true: it depends on our state
bool ChangeText(const std::string& key, const std::u16string& in, u8* world, std::u16string* out) {
    Row row;
    int n;
    if (const LogPart part = LogRow(key, &n); part != LogPart::None) {
        *out = LogText(part, n, in);
        return true;
    }
    if (ListText(key, out) || AchText(key, out) || CountText(key, in, out)) return true;
    if (!BikeSource(key).empty()) return *out = BikeLeads(key) + in, true;
    if (key == "Port_Version") return *out = port::pcmenu::VersionText(MP4_RELEASE, MP4_BUILD, std::getenv("MP4X_VERSION")), true;
    if (key == "CT_3040_LastLamornStatue") {  // in the boss rush it tells of the next boss
        const std::vector<std::string> pages = mp4x_bossrush_statue();
        return !pages.empty() && (*out = port::message::ScanText(pages), true);
    }
    if (key == "HUD_ViolaSpeedLimitedArea") return *out = settings::Value(settings::BikeLimit) ? in : u"", true;
    if (const int title = TitleRowOf(key); title >= 0) {
        const TitleRows now = TitlesNow();
        const bool none = now.titles.empty() && !title;
        *out = title < (int)now.titles.size() ? TitleOf(now.titles[(size_t)title].piece)
                                              : none ? Fitted(Text("R_TitleNone", Language()), Language())
                                                     : title == (int)now.titles.size() && now.more ? Fitted(Text("R_TitleMore", Language()), Language()) : u"";
        return true;
    }
    if (ValueOf(key, &row, &n)) {
        *out = Value(row, n);
        return true;
    }
    if (key.size() == 12 && !key.compare(0, 11, "Port_SlotNo") && key[11] >= '0' && key[11] < '3') {
        const std::string number = std::to_string(port::slots::SlotInRow(key[11] - '0'));
        *out = std::u16string(number.begin(), number.end());
        return true;
    }
    if (key.size() == 14 && !key.compare(0, 13, "Port_SlotMark") && key[13] >= '0' && key[13] < '3') {
        if (const char* mark = port::slots::MarkInRow(key[13] - '0')) *out = Fitted(Text(mark, Language()), Language());
        return true;
    }
    if (key.size() == 14 && !key.compare(0, 13, "Port_SaveDate")) return SaveDateText(key[13] - '0', out), true;
    const int category = Newest().Category();
    if (key == "MenuTitle_Settings") {  // the heading of the pause menu names our page
        const bool ours = &Newest() == &gPause && category >= 0 && Ms() - gPause.runs < 600;
        *out = in;
        if (ours) {
            *out = Fitted(Text(Categories()[(size_t)category].key.c_str(), Language()), Language());
            Upper(out);
        }
        return true;
    }
    if (key == "MenuTitle_amiibo") {  // the page of the bike is there (Build.cpp)
        *out = u"VI-O-LA";
        if (gBike.current == kTitlesPage && Ms() - gBike.runs < 600) *out = Fitted(Text("BikeTitles", Language()), Language()), Upper(out);
        return true;
    }
    if (key == kOverviewTitle) {
        const char* const page = gBike.current == kAchPage ? "Achievements" : gBike.current == kLogPage ? "RadioLog" : "Overview";
        *out = Fitted(Text(Overview() && Ms() - gBike.runs < 600 ? page : "Overview", Language()), Language()), Upper(out);
        return true;
    }
    for (const bool title : {true, false})
        if (key == TipKey("PlayMode", title)) {
            static constexpr const char* kTips[] = {"PlayMode_Tip", "FreeGame_Tip", "BossRush_Tip", "Randomizer_Tip"};
            const std::string tip = Text(kTips[settings::Position(settings::PlayMode)], Language());
            *out = Fitted(title ? tip : Wrap(tip, Language()), Language());
            return true;
        }
    if (RestartTip(key, out)) return true;
    if (const int id = SettingOf(key); id >= 0) {
        *out = in;
        const auto s = (settings::Id)id;
        for (const auto& [shown, sign] : {std::pair{settings::Of(s).restart, kNeedsStart}, std::pair{settings::Differs(s), kChanged}})
            if (shown && HasSymbols()) *out += u' ', *out += CodeOf(sign);
        return true;
    }
    if (!key.compare(0, 20, "Menu_Options_Restore") && key.compare(20, 8, "Defaults") && category >= 0 && Ms() - Newest().runs < 3000) {
        *out = Fitted(Text("R_AskReset", Language()), Language());
        return true;
    }
    bool any = false;
    size_t leftEnd = 0;
    const Device device = ShownDevice();
    for (size_t i = 0; i < in.size();) {
        if (in[i] != 0xE || i + 3 >= in.size()) {
            *out += in[i++];
            continue;
        }
        const size_t length = std::min<size_t>(4 + in[i + 3] / 2, in.size() - i);
        if (in[i + 1] == 1 && in[i + 2] == 0 && in[i + 3] == 2 && length == 5) any = true, Prompt(out, world, in[i + 4] & 255, device, &leftEnd);
        else out->append(in, i, length);  // other tags as they are: their parameters can look like one
        i += length;
    }
    if (key == "Menu_OptionsControls_Sub" || key == "Menu_OptionsControls_Sub_Adjustable" || key == "Menu_amiiboControls" || key == "FE_MenuRestore") {  // the buttons at the bottom
        if (gFocusChanged) *out += u"  ", Button(out, 3, device), *out += u" " + Fitted(Text("R_ResetRow", Language()), Language());
        return true;
    }
    if (key == "Menu_LogbookControls" && gNextNew >= 0) return *out += u"  ", Button(out, 3, device), *out += u" " + Fitted(Text("R_NextNew", Language()), Language()), true;
    return any;
}

[[gnu::noinline]] void UpdateTexts(u8* world) {
    static u32 done = 0;
    static i64 again = 0;
    if (Ms() - std::max({gAsked[kResetAllRow], gAsked[kRestartRow], gResetDone + 1000}) < 4200)
        if (Ms() - again > 250) again = Ms(), settings::Touch();  // these words go away by themselves
    for (int n = 0; n < settings::kKeyActions; n++) InUse(n);
    port::profiles::Follow();
    port::slots::TickHistory();
    if (gNextNew >= 0 && Ms() - gLogAt > 300) gNextNew = -1, settings::Touch();  // the entries have the input now, or the page closed
    const u32 g = settings::Generation();
    if (done == g) return;
    std::vector<u8*> build;
    bool rest = false;
    {
        std::lock_guard lock(gShownLock);
        for (size_t i = 0; i < gShown.size();) {
            Shown& s = gShown[i];
            if (s.ref.world != world) {
                if (s.generation != g) rest = true;  // its own lists do it
            } else if (u8* o = s.ref.Get(world)) {
                if (s.generation != g) s.generation = g, build.push_back(o);
            } else {
                gShown[i] = gShown.back();
                gShown.pop_back();
                continue;
            }
            i++;
        }
    }
    for (u8* o : build) Fn_710018B4E0(o, world);
    if (!rest) done = g;
}

// ============================================================================ lists

struct Item {
    u8* o;
    float x, y;
    int state, index;
};
bool Place(u8* o, float* x, float* y) {
    u8* e = At<u8*>(o, 0x20);
    if (!e) return false;
    *x = At<float>(e, 0x7C), *y = At<float>(e, 0x80);
    return *x > -40 && *x < 40 && *y > -400 && *y < 400;
}

}  // namespace
void port::pcmenu::Focus(u8* from, u8* to, u8* world) {
    At<u32>(from, 0x2AC) = At<u32>(to, 0x18);
    At<float>(from, 0x2B0) = 0;
    MoveFocus(from, world, At<u32>(from, 0x18));
}
namespace {
void FocusOn(u8* from, u8* to, u8* world) { port::pcmenu::Focus(from, to, world); }

// ---- the tabs of the gallery (src/pcmenu/Gallery.cpp)
struct {
    int tab = 0, restore = 0;
    Ref shows[kGalleryTabs], lists[kGalleryTabs];
    int rows[kGalleryTabs] = {};  // the entry that had the focus last
    bool open[64] = {}, focus[64] = {};  // of a film: it may be seen, it has the focus
} gGallery;
int GalleryTabAt(u8* list, u8* world, const Pointer& p) {  // the name under the pointer
    if (gGallery.lists[gGallery.tab].Get(world) != list || std::fabs(p.y - kGalleryBarY) > 0.24f) return -1;
    const auto& spots = GallerySpots();  // the first and the last one are the pictures of L and R
    for (int k = 0; k < (int)spots.size(); k++) {
        if (p.x < spots[(size_t)k].x - 0.15f || p.x > spots[(size_t)k].x + spots[(size_t)k].width + 0.15f) continue;
        const int to = !k ? gGallery.tab + kGalleryTabs - 1 : k > kGalleryTabs ? gGallery.tab + 1 : k - 1;
        return to % kGalleryTabs;
    }
    return -1;
}

// The pointer: the row under it gets the focus with the game's own function, so cursor, sound and description follow.
// The menus are 16 x 9 units, the middle is 0, 0. Which kind of list it is shows in the distance of its rows.
[[gnu::noinline]] void MouseOnList(u8* list, u8* world, const std::vector<Entry>* entries, bool root) {  // entries: of the page, null: none of ours; root: no page before it
    if (Current() != kMouse) return;
    const Pointer p = Where();
    const int n = At<int>(list, 0xC8);
    const u32* handles = At<u32*>(list, 0xD0);
    if (n < 1 || n > 512 || !handles) return;
    std::vector<Item> it;
    int focus = -1;
    for (int i = 0; i < n; i++) {
        Item x{Component(world, handles[i]), 0, 0, 0, i};
        if (!x.o || !Place(x.o, &x.x, &x.y)) continue;
        x.state = At<int>(x.o, 0x80);
        if (x.state == 4 && focus < 0) focus = (int)it.size();
        it.push_back(x);
    }
    if (focus < 0) return;
    static struct {
        u8* list;
        u32 moves;
    } seen[4];
    static int next = 0;
    int z = 0;
    while (z < 4 && seen[z].list != list) z++;
    if (z == 4) z = next++ & 3, seen[z] = {list, 0};
    const bool moved = seen[z].moves != p.moves;
    seen[z].moves = p.moves;

    int rows = At<int>(list, 0xD8), first = At<int>(list, 0x11C);
    if (rows < 1 || rows > n) rows = n;
    if (first < 0 || first >= rows) first = 0;
    float dx = 99, dy = 99;
    for (size_t a = 0; a < it.size(); a++)
        for (size_t b = a + 1; b < it.size() && it[b].index < rows; b++) {
            const float h = std::fabs(it[a].x - it[b].x), v = std::fabs(it[a].y - it[b].y);
            if (h > 0.05f && v < 0.05f) dx = std::min(dx, h);
            if (v > 0.05f && h < 0.05f) dy = std::min(dy, v);
        }
    float left = -2.5f, right = 3, off = 0, half = dy / 2;
    bool options = false;
    if (dy < 90 && dx > 90) {
        if (dy > 0.61f && dy < 0.63f) left = -1.5f, right = 6.5f, off = -0.30f, options = true;  // option pages, title and pause
        else if (dy < 0.36f) left = -1.8f, right = 0.8f, off = -0.11f;                           // the list on the left of the pause menu
        else if (dy > 0.59f && dy < 0.61f) left = -0.8f, right = 4, off = 0.10f;                 // title menu
        else if (dy > 1.5f) left = -6.7f, right = 5.1f, off = 0.32f, half = 0.86f;               // save slots
    }
    const int view = it[0].x < -3 ? 9 : 7;
    int hit = -1;
    if (port::slots::HasCards(list)) {
        for (int a = 0; a < (int)it.size(); a++) {
            const Item& i = it[(size_t)a];
            if (i.index == 1 || !Place(i.o, &dx, &dy)) continue;
            if (i.index ? port::slots::CardUsed(i.index - 2, world) && p.x > dx && p.x < dx + kCardWidth && p.y < dy && p.y > dy - kCardHeight
                        : p.x > -6.2f && p.x < 5.6f && p.y > 0.55f && p.y < 2.35f) hit = a;
        }
        it.resize(hit < 0 ? 0 : it.size());
        rows = 0;
    }
    for (int a = 0; a < (int)it.size() && hit < 0; a++) {
        const Item& i = it[(size_t)a];
        if (i.index >= rows || (options && (i.index < first || i.index >= first + view))) continue;
        if (dx < 90) {
            if (i.y > 4 && rows == 7) {  // the tabs at the top of the pause menu lie on a curve
                const float x = ((float)i.index - 3) * 0.4354f;
                if (std::fabs(p.x - x) < 0.215f && p.y > 3.75f) hit = a;
            } else if (dy > 90) {
                const float c = dx > 3 ? i.x + 0.45f : i.x;
                if (std::fabs(p.x - c) < dx * 0.49f && std::fabs(p.y - i.y) < 0.5f) hit = a;
            } else if (std::fabs(p.x - i.x) < dx / 2 && std::fabs(p.y - i.y) < dy / 2) {
                hit = a;
            }
        } else if (dy > 90) {
            if (p.x > i.x - 2.5f && p.x < i.x + 3 && std::fabs(p.y - i.y) < 0.4f) hit = a;
        } else if (p.x > i.x + left && p.x < i.x + right && std::fabs(p.y - i.y - off) < half) {
            hit = a;
        }
    }
    // the right half of the pause menu's options has the input: a click into the list on the left leads back to it
    if (const int tab = hit < 0 ? GalleryTabAt(list, world, p) : -1; tab >= 0) return SetHit(Hit::Tab, p.moves, tab);
    if (hit < 0 && options && view == 7 && !root && p.x < it[0].x + left - 0.3f && p.y < 3) return SetHit(Hit::Back, p.moves);
    if (hit < 0 || !it[(size_t)hit].state) return;
    const Item& h = it[(size_t)hit];
    Hit what = Hit::Press;
    const bool press = entries && (size_t)h.index < entries->size() && (*entries)[(size_t)h.index].row != Row::Setting;  // takes A only
    if (options && !press && rows + h.index < n)  // the value half of a slider: which side of its middle
        if (u8* v = Component(world, handles[rows + h.index]))
            if (u8* value = Component(world, At<u32>(v, 0x90)); value && TypeOf(value) == kSliderType) {
                const float b = p.x - h.x - 3.84f;
                what = b < -0.15f ? Hit::None : b < 1.08f ? Hit::Left : Hit::Right;
            }
    if (h.state == 4) return SetHit(what, p.moves);
    if (!moved) return;
    FocusOn(it[(size_t)focus].o, h.o, world);
}

// ============================================================================ where the menu was left

u8* ItemOf(u8* list, u8* world, int row) {
    const u32* handles = At<u32*>(list, 0xD0);
    return handles && row >= 0 && row < At<int>(list, 0xC8) ? Component(world, handles[row]) : nullptr;
}
int FocusOf(u8* list, u8* world) {  // the row; -1: none
    for (int i = 0, n = std::min(At<int>(list, 0xC8), 512); i < n; i++)
        if (u8* o = ItemOf(list, world, i); o && At<int>(o, 0x80) == 4) return i;
    return -1;
}
// true: it has the focus now or cannot get it
bool FocusRow(u8* list, u8* world, int row) {
    const int now = FocusOf(list, world);
    if (now < 0) return false;
    u8* to = ItemOf(list, world, row);
    for (int n = row + 1; to && !At<int>(to, 0x80) && n < At<int>(list, 0xD8); n++) to = ItemOf(list, world, n), row = n;  // a header
    if (now != row && to && At<int>(to, 0x80)) FocusOn(ItemOf(list, world, now), to, world);
    return true;
}
// The game scrolls to the row with the focus only after a press. Where the focus was moved here (FocusRow: a page entered again begins at its first
// row, the list still is where it was left), the row stayed out of view, and a hidden row reads no input: the cursor was gone and nothing moved.
void GAME KeepInView(u8* list, u8* world, bool heads) {
    const int first = At<int>(list, 0x11C);
    if (!At<u8>(list, 0x114) || first < 0) return;
    const int row = FocusOf(list, world);
    if (row < 0 || row >= At<int>(list, 0xD8)) return;
    int top = row;  // with the headers right above it, if they are what is missing
    for (u8* o; heads && row <= first && top && (o = ItemOf(list, world, top - 1)) && !At<int>(o, 0x80);) top--;
    ScrollToItem(list, world, top);
}
void NextNew(u8* list, u8* world) {  // the categories of the database, one of them has the focus
    gLogAt = Ms();
    const int focus = FocusOf(list, world), rows = std::min(At<int>(list, 0xC8), 10);
    int next = -1;
    for (int step = 1; focus >= 0 && step < rows && next < 0; step++) {
        const int row = (focus + step) % rows;
        if (u8* o = ItemOf(list, world, row); o && At<int>(o, 0x80) && port::areas::NewIn(row)) next = row;
    }
    if (next != gNextNew) gNextNew = next, settings::Touch();
    const bool go = TakeReset();
    if (next < 0) return;
    OfferReset();
    if (go) FocusRow(list, world, next);
}
// The bar and the entries of the options: they get back what they had when the menu was closed. An entry is not opened by itself: with its rows
// taking the input, L and R do not lead on to the other places of the bar
// The map has something to show by itself: a place the story has announced (MapDirectory, include/game/MapDirectory.h). The map takes the first one
// when it opens, moves there and ticks it off, so the menu has to open with it.
bool MapHasNews(u8* world) {
    constexpr size_t kGame = 0x10, kShared = 8, kMaps = 0x81C20, kPlaces = 0xA200, kStates = 0xA228, kKey = 0x14;
    constexpr int kAnnounced = 3, kShowing = 4;
    u8* maps = At<u8*>(At<u8*>(At<u8*>(world, kGame), kShared), kMaps);
    if (!maps) return false;
    u8 *keys = At<u8*>(maps, kStates + 8), *places = At<u8*>(maps, kPlaces + 8);
    const int* states = At<const int*>(maps, kStates + 0x18);
    const int count = At<int>(maps, kStates), known = At<int>(maps, kPlaces);
    for (int i = 0; states && i < count; i++) {
        if (states[i] != kAnnounced && states[i] != kShowing) continue;
        for (int n = 0; n < known; n++)
            if (At<u32>(places, (size_t)n * kKey) == At<u32>(keys, (size_t)i * kKey)) return true;
    }
    return false;
}
void Remember(u8* list, u8* world) {
    const i64 now = Ms();
    if (list == gTabList.Get(world)) {
        const int focus = FocusOf(list, world);
        if (focus < 0) return;
        if (now - gTabsAt > 500) settings::Touch();  // what the pages count has changed since
        if (now - gTabsAt > 500 && Remembers() && gLeft.tab >= 0 && gLeft.tab != focus && !MapHasNews(world)) {
            gOpened = now;
            FocusRow(list, world, gLeft.tab);
        } else {
            if (now - gTabsAt > 500) gOpened = now;
            gLeft.tab = focus;
        }
        gTabsAt = now;
        int beside[2] = {-1, -1};
        const int places = std::min(At<int>(list, 0xC8), kTabBike + 1);
        for (int side = 0; side < 2; side++)
            for (int step = 1; step < places && beside[side] < 0; step++) {
                const int at = (gTab + (side ? step : places - step)) % places;
                if (u8* o = ItemOf(list, world, at); o && At<int>(o, 0x80)) beside[side] = at;  // 0: greyed out
            }
        if (std::memcmp(beside, gBeside, sizeof(beside))) std::memcpy(gBeside, beside, sizeof(beside)), settings::Touch();
    } else if (list == gLeftList.Get(world)) {
        const int focus = FocusOf(list, world);
        if (focus < 0) return;
        if (now - gLeftAt > 500 && now - gOpened < 3000 && Remembers() && gLeft.left >= 0 && gLeft.left != focus) FocusRow(list, world, gLeft.left);
        else gLeft.left = focus;
        gLeftAt = now;
    } else if (list == gLogList.Get(world)) {
        NextNew(list, world);
    }
}

// After a scene from the gallery the title screen is new, behind a black picture: the way back to the entry goes through the main menu
bool MainMenu(u8* list) {
    static constexpr u8 kGuid[16] = {0xbe, 0x2a, 0xba, 0x65, 0x86, 0xba, 0x4e, 0x0d, 0xb7, 0x01, 0xe8, 0xb6, 0x36, 0xca, 0x7a, 0xd3};
    const u8* info = At<u8*>(list, 0x10);
    return info && !std::memcmp(info + 0x10, kGuid, 16);
}
[[gnu::noinline]] void WayBack(u8* list, u8* world) {
    constexpr int kGalleryRow = 2;
    if (!port::viewer::Returns()) return;
    if (gGallery.lists[gGallery.tab].Get(world) == list) return port::viewer::Arrived();
    if (!MainMenu(list)) return;
    if (FocusOf(list, world) == kGalleryRow) return port::viewer::Press();
    port::viewer::Hold(), FocusRow(list, world, kGalleryRow);
}
void GalleryRuns(u8* list, u8* world) {  // its list was updated and takes input
    WayBack(list, world);
    auto& g = gGallery;
    if (g.lists[g.tab].Get(world) != list) return;
    if (g.restore) {
        g.restore = FocusRow(list, world, g.rows[g.tab]) ? 0 : g.restore - 1;
    } else if (const int row = FocusOf(list, world); row >= 0) {
        g.rows[g.tab] = row;
    }
    OfferTabs();
    const int press = TakeTabs();
    if (!press) return;
    const int from = g.tab, to = (press >= kTabAt ? press - kTabAt : from + press + kGalleryTabs) % kGalleryTabs;
    if (to == from) return;
    for (const Ref& r : g.shows)
        if (!r.Get(world)) return;
    g.tab = to, g.restore = 20;
    SendSwitch(g.shows[from].Get(world), world, kShowGallery + (u32)from);
    SendSwitch(g.shows[to].Get(world), world, kShowGallery + (u32)to);
    port::Log("gallery: tab %d -> %d", from, to);
}
[[gnu::noinline]] bool GallerySwitch(u8* self, u8* world, u8* message, float f) {
    const u32 id = Id(message);
    auto& g = gGallery;
    if (id >= kShowGallery && id < kShowGallery + kGalleryTabs) {
        const int k = (int)(id - kShowGallery);
        g.shows[k].Set(self, world);
        if (k == g.tab) g.restore = 20;
        return SwitchTo(self, world, message, f, k == g.tab), true;
    }
    if (id >= kFilmWatch && id < kFilmWatch + (u32)Films().size()) {
        if (const char* name = Films()[id - kFilmWatch].watch) port::viewer::Watch(name);
        return true;
    }
    if (id < kFilmAsk || id >= kFilmBlur + 64) return false;
    const int n = (int)(id & 63);
    if (id < kFilmOpen) return SwitchTo(self, world, message, f, Seen(n, port::HostPath(port::GetConfig().savePath))), true;
    if (id < kFilmFocus) g.open[n] = true;
    else g.focus[n] = id < kFilmBlur;
    return SwitchTo(self, world, message, f, g.open[n] && g.focus[n]), true;
}

// A long column: ours, the list of options on the left of the pause menu, the logbook
bool LongColumn(u8* list) {
    u8* data = At<u8*>(list, 0x30);
    return data && At<int>(data, 8) == 0 && At<int>(list, 0xD8) >= 5;
}
// In long columns a direction that is held goes on, 0.3 s after the press, a row every 0.08 s. The game's menu items can do that, the flag is
// just off in these lists. It stops at both ends, also where a new press leads on to the other end. And the game's lists that read no input for a
// while after each step, which loses quick presses, read it at once. Returns whether a row had the focus
bool UpdateList(u8* list, u8* world, float seconds, bool fast) {
    static struct {
        u32 row = 0;
        bool held = false;
        i64 at = 0;
    } last;
    u8* focus = nullptr;
    if (fast)
        for (int i = 0, n = At<int>(list, 0xC8); i < n && !focus; i++)
            if (u8* o = Component(world, At<u32*>(list, 0xD0)[i]); o && At<int>(o, 0x80) == 4) focus = o;
    u8* data = focus ? At<u8*>(focus, 0x30) : nullptr;
    if (!data || At<u8>(data, 0xA4)) {
        __real__ZN15CListController4TickEP12StateContextf(list, world, seconds);
        return focus != nullptr;
    }
    const u32 row = At<u32>(focus, 0x18), before = last.row;
    const float wait = At<float>(focus, 0xAC);
    if (Ms() - last.at > 250) last.held = false;
    else if (row != before) last.held = wait > 0;  // a press moved the focus and gave the new row the delay
    else if (wait <= 0) last.held = false;
    const u32* slots = At<u32*>(list, 0xE0);
    if (row != before && (row == slots[0] || row == slots[At<int>(list, 0xD8) - 1])) last.held = false;
    last.row = row, last.at = Ms();
    const float pause = At<float>(list, 0x100);
    const float delay = At<float>(data, 0x9C), repeat = At<float>(data, 0xA0);
    At<float>(data, 0x9C) = 0.30f, At<float>(data, 0xA0) = 0.08f, At<u8>(data, 0xA4) = last.held;
    __real__ZN15CListController4TickEP12StateContextf(list, world, seconds);
    if (pause <= 0) At<float>(list, 0x100) = 0;  // the one after a step, not the one after opening
    At<float>(data, 0x9C) = delay, At<float>(data, 0xA0) = repeat, At<u8>(data, 0xA4) = 0;  // several rows share this block
    if (wait > 0 && At<float>(focus, 0xAC) == wait) last.held = false;                      // did not count down: let go
    return true;
}

void AfterList(u8* list, u8* world, PageSet* set, bool focus) {
    UpdateTexts(world);
    if (!At<u8>(list, 0x105)) {  // takes no input (yet)
        for (PageSet* s : {&gPause, &gBike})
            if (s->inputWait && s->current >= 0 && s->lists[s->current].Get(world) == list && !--s->inputWait) {
                s->giving = true;
                SendSwitch(s->inputs[s->current].Get(world), world, s->input + (u32)s->current);
                s->giving = false;
            }
        return;
    }
    ListRuns();
    port::advice::ListRuns();
    if (RestartChosen()) port::Quit(true);
    MouseOnList(list, world, set ? set->Entries() : nullptr, set == &gBike && gBike.Parent() < 0);
    Remember(list, world);
    if (set || LongColumn(list)) KeepInView(list, world, set != nullptr);
    if (!set) {
        GalleryRuns(list, world);
        // closed with "-" or left through the bar: the pages do not run any more
        static i64 asked = 0;
        const i64 left = std::max(gPause.runs, gTitle.runs);
        if (left != asked && Ms() - left > 400) asked = left, AskRestart();
        if (gFocusChanged && Ms() - std::max(left, gBike.runs) > 200) gFocusChanged = false, settings::Touch();
        return;
    }
    PageSet& s = *set;
    if (Ms() - s.runs > 400) settings::Touch();  // it opens: the heading was asked for before
    s.runs = Ms();
    if (&s == &gPause || (&s == &gBike && Overview() == (s.current >= kOverview))) LastPage(s) = s.current;  // the bar can be ahead of the page
    if (s.restore) {
        s.restore = FocusRow(list, world, s.rows[s.current]) ? 0 : s.restore - 1;
    } else if (const int row = FocusOf(list, world); row >= 0) {
        s.rows[s.current] = row;
        const std::vector<Entry>* entries = s.Entries();
        const Entry* e = entries && row < (int)entries->size() ? &(*entries)[(size_t)row] : nullptr;
        const int id = e && e->row == Row::Setting && settings::Differs((settings::Id)e->n) ? e->n : -1;
        if (gFocusChanged != (id >= 0)) gFocusChanged = id >= 0, settings::Touch();
        const bool reset = TakeReset();
        if (id >= 0) {
            OfferReset();
            if (reset) settings::Reset((settings::Id)id);
        }
    }
    PageRuns(s.Parent() >= 0);
    static u32 grey = 0;
    if (const u32 g = settings::Generation(); g != grey) {  // rows that depend on another one
        grey = g;
        for (size_t k = 0; k < gControls.size(); k++)  // changed by another row (Quality) or a key: else the next press counts from the old value. A row can add itself meanwhile
            if (const int id = gControls[k].id; gTold[id] != settings::Position((settings::Id)id)) TellControl(k, world);
        for (int i = 0; i < settings::kIds; i++)
            if (gGrey[i].set == set && gGrey[i].page == s.current && gGrey[i].on != settings::Enabled((settings::Id)i))  // the message takes the focus away
                SendSwitch(gGrey[i].ref.Get(world), world, kGrey + (u32)i);
    }
    // the row with the focus became unusable (the controller is gone): show the page again, its first usable row gets it
    s.lost = focus ? 0 : s.lost + 1;
    if (s.lost > 20 && s.want < 0) s.want = s.current, s.lost = 0;
    if (&s == &gBike && s.current == kTitlesPage && s.want < 0) {  // the player's own music has been read, or a piece turned out not to play
        unsigned version;
        port::bikeradio::Titles(&version);
        if (version != gTitlesShown) s.want = kTitlesPage;
    }
    const bool back = TakeBack();
    if (s.want >= 0) {
        const int to = s.want;
        s.want = -1;
        Go(s, world, to);
    } else if (back && s.Parent() >= 0) {
        const int to = s.Parent();
        Go(s, world, to);
        if (&s != &gBike && to == s.first) AskRestart();  // back in the list of categories
    }
}

}  // namespace

// ============================================================================ the game's functions

extern "C" {

GAME u64 __wrap__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message, float f) {
    const u32 id = Id(message);
    if (id >> 16 == 0x5043) {
        if (GallerySwitch(self, world, message, f)) return 0;
        if (id == kResetAsk) return SwitchTo(self, world, message, f, gTitle.current == 0);
        if (PageSwitch(gTitle, self, world, message, f) || PageSwitch(gPause, self, world, message, f) || PageSwitch(gBike, self, world, message, f)) return 0;
        if (id == kFigure) return gFigure.Set(self, world), SwitchTo(self, world, message, f, !Overview());
        if (id >= kCardRow && id <= kCardRow + port::slots::kCards) return SwitchTo(self, world, message, f, port::slots::CardUsed((int)(id - kCardRow) - 1, world));
        if (id == kCovers) return SwitchTo(self, world, message, f, gTab == kTabSettings);
        if (id >= kUse && id < kUse + kTitleRows) return SwitchTo(self, world, message, f, TitleUsed((int)(id - kUse)));
        if (id >= kGrey && id < kGrey + settings::kIds) {
            const int n = (int)(id - kGrey);
            if (settings::OfGame((settings::Id)n)) ReadOption(settings::ControlType, world);  // decides about them
            PageSet* set = gTitle.shows[0].Get(world) ? &gTitle : &gPause;
            if (!gGrey[n].ref.Get(world) || gGrey[n].ref.object != self) gGrey[n].ref.Set(self, world);
            gGrey[n].set = set, gGrey[n].page = set->current, gGrey[n].on = settings::Enabled((settings::Id)n);
            return SwitchTo(self, world, message, f, gGrey[n].on);
        }
        u8* p = Payload(message);
        if (id >= kRow && id < kRow + settings::kIds && p) {  // the menu asks for the value: a normal answer with ours in it
            const int n = (int)(id - kRow);
            NoteControl(n, false, self, world);
            ReadOption((settings::Id)n, world);
            gTold[n] = settings::Position((settings::Id)n);
            const u8 keep = At<u8>(p, 8);
            At<u8>(p, 8) = settings::Value((settings::Id)n) != 0;
            Id(message) = mRead;
            const u64 r = __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, f);
            At<u8>(p, 8) = keep, Id(message) = id;  // others get the same message
            return r;
        }
    }
    return __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, f);
}

GAME u64 __wrap__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message) {
    const u32 id = Id(message);
    u8* p = Payload(message);
    if (id < kRow || id >= kRow + settings::kIds || !p) return __real__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    const auto s = (settings::Id)(id - kRow);
    NoteControl((int)s, true, self, world);
    ReadOption(s, world);
    const float keep = At<float>(p, 8);
    const int position = settings::Position(s);
    gTold[s] = position;
    Id(message) = mSliderRead;
    if (!position) {  // at its lowest value a slider sees no change and never sends its number: one step up first
        At<float>(p, 8) = 1.1f;
        gNudge = true;
        __real__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(self, world, message);
        gNudge = false;
    }
    At<float>(p, 8) = 1.0f + 0.1f * (float)position;
    const u64 r = __real__ZN16CSliderComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    At<float>(p, 8) = keep, Id(message) = id;
    return r;
}

GAME u64 __wrap__ZN20CFloatValueComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message) {
    const u32 id = Id(message);
    u8* p = Payload(message);
    if (id < kRow || id >= kRow + settings::kIds || !p) return __real__ZN20CFloatValueComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    const settings::Info& s = settings::Of((settings::Id)(id - kRow));
    const float keep = At<float>(p, 8);  // the position
    At<float>(p, 8) = (float)(s.low + (int)std::lround(keep) * s.step);
    Id(message) = mNumber;
    const u64 r = __real__ZN20CFloatValueComponent13HandleMessageEP12StateContextP7Message(self, world, message);
    At<float>(p, 8) = keep, Id(message) = id;
    return r;
}

GAME u64 __wrap__ZN16COptionComponent13HandleMessageEP7MessageP12StateContext(u8* self, u8* world, u8* message) {
    if (Id(message) >> 16 == 0x5043 && OurOption(message, world)) return 0;
    return __real__ZN16COptionComponent13HandleMessageEP7MessageP12StateContext(self, world, message);
}

GAME bool mp4x_main_menu() { return gMainOpen; }  // TitleWorld.cpp

GAME u64 __wrap__ZN15CListController13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message) {
    const u32 id = Id(message);
    if (id == kQuitGame) {
        port::Log("pcmenu: quit from the main menu");
        port::Quit(false);
        return 0;
    }
    if (id >= kNoteTab && id < kNoteTab + 16) {
        gTabList.Set(self, world);
        const bool before = Overview();
        gTab = (int)(id - kNoteTab);
        if (gTab == kTabDatabase) port::areas::DatabaseOpen();
        // the pointer can go from one of the two to the other: the game's machine stays as it is, so the page changes here
        if (before != Overview() && (gTab == kTabBike || Overview()) && Ms() - gBike.runs < 300) {
            gBike.want = FirstPage(gBike);
            SendSwitch(gFigure.Get(world), world, kFigure);
        }
        return 0;
    }
    if (id >= kListGallery && id < kListGallery + kGalleryTabs) return gGallery.lists[id - kListGallery].Set(self, world), 0;
    if (id == kMainOpens || id == kMainCloses) return gMainOpen = id == kMainOpens, 0;
    if (id == kNoteLeft) return gLeftList.Set(self, world), 0;
    if (id == kNoteLog) return gLogList.Set(self, world), 0;
    if (id >= kSlotRow && id < kSlotRow + port::slots::kRows) return port::slots::RowFocused(self, world), 0;
    if (id >= kCardRow && id <= kCardRow + port::slots::kCards) return port::slots::CardFocused(self, world, (int)(id - kCardRow) - 1), 0;
    if (id == kCardPress) return port::slots::CardChosen(), 0;
    for (PageSet* s : {&gTitle, &gPause, &gBike})
        if (id >= s->list && id < s->list + kPages + 1) {
            s->lists[id - s->list].Set(self, world);
            return 0;
        }
    return __real__ZN15CListController13HandleMessageEP12StateContextP7Message(self, world, message);
}

// GCC 13's MinGW makes code for a sysv_abi function with cleanups (string, vector) that its assembler refuses, and stops at a function of the host's
// convention that calls the game's ("choose_baseaddr"). So what leads from here to the game's functions is GAME, and what cleans up is noinline
[[gnu::noinline]] static void GAME Update(u8* list, u8* world, float seconds) {
    PageSet* set = nullptr;
    for (PageSet* s : {&gTitle, &gPause, &gBike})
        if (s->current >= 0 && s->lists[s->current].Get(world) == list) set = s;
    port::slots::TickList(list, world);
    const bool focus = port::slots::TickSaves(list, world) ? false : UpdateList(list, world, seconds, At<u8>(list, 0x105) && (set || LongColumn(list)));
    AfterList(list, world, set, focus);
}
GAME void __wrap__ZN15CListController4TickEP12StateContextf(u8* list, u8* world, float seconds) {
    if (!Installed()) return __real__ZN15CListController4TickEP12StateContextf(list, world, seconds);
    Update(list, world, seconds);
}

// The function that makes the text of a text component. It returns a struct, whose place comes in r10 (tools/x86_ir.py: as x8 on the
// console), which C++ cannot pass on: note the component, then go on as if nothing had been there.
GAME void PcMenuNoteText(u8* self, u8* world) {
    if (At<u64>(self, 0xE0)) tText = self, tWorld = world;  // with a key the look up follows right away
}
__asm__(R"(
.globl __wrap__Z10Init18B9B4P9Obj18B9B4Ph
__wrap__Z10Init18B9B4P9Obj18B9B4Ph:
    pushq %r10
    pushq %rdi
    pushq %rsi
    call PcMenuNoteText
    popq %rsi
    popq %rdi
    popq %r10
    jmp __real__Z10Init18B9B4P9Obj18B9B4Ph
)");

static void WriteText(u8* out, const std::u16string& text) {
    Fn_710018F034(out, std::max<u64>(text.size(), At<u64>(out, 16)));  // copies the old text into the new storage
    std::memcpy(At<char16_t*>(out, 0), text.c_str(), 2 * text.size() + 2);
    At<u64>(out, 16) = text.size();
}
// The two places of the bike's radio without a title (port/BikeRadio.h). The display makes its text each time another title starts: a text with a
// parameter, and the parameter is the key of the title.
[[gnu::noinline]] static bool RadioTitle(const char* key, u8* parameter, u8* out) {
    if (!parameter || std::strcmp(key, "GEN_SingleParam") || At<u64>(parameter, 0x38) != 16) return false;
    const char* title = At<const char*>(parameter, 0x28);
    if (!title || std::memcmp(title, "HUD_ViolaTrack0", 15) || (title[15] != '5' && title[15] != '6')) return false;
    port::bikeradio::Piece piece;
    if (!port::bikeradio::Playing(title[15] - '5', &piece)) return false;
    const std::u16string text = TitleOf(piece);
    WriteText(out, text);
    return true;
}

[[gnu::noinline]] static u32 NewText(u32 r, u8* self, u8* out) {
    const char* name = At<const char*>(self, 0xD0);
    const u64 length = At<u64>(self, 0xE0), size = At<u64>(out, 16);
    const char16_t* text = At<const char16_t*>(out, 0);
    if (!name || !length || length > 200 || size > 4000 || (size && !text)) return r;
    const std::u16string in(text ? text : u"", (size_t)size);
    std::u16string changed;
    const std::string key(name, (size_t)length);
    const bool memo = port::message::GameText(key, &changed);  // writes itself letter by letter: not made again when a setting changes
    gTextNow = self;
    if (!memo && !ChangeText(key, in, tWorld, &changed)) return r;
    if (!memo) {
        std::lock_guard lock(gShownLock);
        const u32 g = settings::Generation();
        Shown* s = nullptr;
        for (Shown& x : gShown)
            if (x.ref.object == self) s = &x;
        if (!s) gShown.push_back({}), s = &gShown.back();
        s->ref.Set(self, tWorld);
        s->generation = g;
    }
    if (changed == in) return r;
    WriteText(out, changed);
    return r;
}
[[gnu::noinline]] static bool LogKeyOf(u8* self, char* key, size_t size) {  // a row of the radio log: the key of its message; one of ours (port/Message.h)
    const char* name = At<const char*>(self, 0xD0);
    const u64 length = At<u64>(self, 0xE0);
    if (!name || length < 8 || length > 20) return false;
    const std::string wanted(name, (size_t)length);
    std::u16string memo;
    const std::string source = port::message::GameText(wanted, &memo) ? "AutosaveNotice" : LogSource(wanted);  // any text of the game: ours takes its place
    if (source.empty() || source.size() >= size) return false;
    std::memcpy(key, source.c_str(), source.size() + 1);
    return true;
}
GAME u32 __wrap_Fn_710018BDA8(u8* table, u64 key, u8* args, u64 a3, u8* out) {
    u8* self = tText;
    char other[128];
    const bool logged = self && Installed() && LogKeyOf(self, other, sizeof(other));
    const u32 r = __real_Fn_710018BDA8(table, logged ? (u64)other : key, args, a3, out);
    if (!self || !Installed()) return r;
    tText = nullptr;  // only the text itself, not what its building looks up
    return RadioTitle((const char*)key, args, out) ? r : NewText(r, self, out);
}

}  // extern "C"
