// Puts "PC Settings" into the two menus of the game. All of it is copies of what the scenes already have: pages, lists, rows,
// switches, sliders, headers. The numbers below are components of the scenes as the game ships them; a scene that differs
// throws and stays as it is. How the menus work: port/README.md, "PC Settings".
#include <algorithm>
#include <cmath>

#include "Gallery.h"
#include "Pages.h"
#include "TabBar.h"
#include "port/Port.h"

namespace port::pcmenu {
namespace {
using namespace settings;

// messages, states (outputs) and properties of the game's menu components
enum : uint32_t {
    mRelay = 0xD432447E, mTrue = 0x9C2A6BBE, mFalse = 0x48F65003, mEval = 0x03B88408, mAgain = 0xBA7CE752,
    mSet = 0xF54DE4BC, mRead = 0xA76343E5, mSliderSet = 0xE1062648, mNumber = 0x909DFDC5, mSliderRead = 0x34A6AB03,
    mHide = 0xC145ACA5, mShow = 0xDC296185, mActivate = 0x41435456, mDeactivate = 0x49435456,
    mListOn = 0x2DC8D16A, mListOff = 0x05E88ECE, mListInput = 0xF129A80F, mFocus = 0xB93294E5,
    mColor = 0xC8C524B0, mItemState = 0x6054E76D, mPrompt = 0x9E91CD67,
    sFocus = 0x4F3FF594, sBlur = 0xA9FAD299, sPress = 0x1BD14AC2, sRelay = 0xB4A0C8C1, sYes = 0x5C895041, sNo = 0x8F34387F,
    sTrue = 0xA12A38A8, sFalse = 0x2A88DB57, sHidden = 0x4F0CFF8B, sShown = 0xEE94561D, sPosition = 0x00670640,
    pTextKey = 0xD643E3F9, pSteps = 0x7E36F95B, pMin = 0x0FD866B6, pMax = 0x88B2069A, pVisible = 0x321284A5, pNoWait = 0x39AB90D5, pScroll = 0x1113AFBD, pWraps = 0x51E25E8C,
    kSwitch = 0x05DD288E, kMenuItem = 0x3CFFFC01, kBar = 0xDF31EC16, kLayout = 0x2C4F2D31, kMenuText = 0x38ACAAF1,
    kTooltip = 0x4F0CD05E, kColorParams = 0xC33CCAAE, kItemState = 0x781CF6A7, pItemState = 0x6668E057, kNormal = 0xEC25DB43,
};
const Bytes lItem("\x9e\x75\xad\x96", 4), lLayout("\x6e\x7f\x51\x68", 4), lPicture("\xab\x27\x7c\x2f", 4), lNumber("\xfe\x7d\x26\xad", 4),
    lScroll("\xe2\xe6\x07\xa1", 4), lPosition("\xbf\x49\xd3\xab", 4);
constexpr float kRowHeight = 0.62f;

void Is(int n, int expected, const char* what) { Require(n == expected, what); }

// The parts of a row in one of the two scenes
struct Parts {
    int group, item, itemc, sub, subc, value;  // the whole row; its label half (entity, menu item); its value half; the switch or slider
    int texts[2];
    int number;  // text next to a slider
    int tip;     // the parameters its description is shown with
};

class Builder {
public:
    Builder(Scene& s, const Parts& slider, const Parts& toggle, int picture, int plainSwitch, uint32_t tooltipText, bool title)
        : s(s), slider(slider), toggle(toggle), picture(picture), plainSwitch(plainSwitch), tooltipText(tooltipText), title(title) {}

    static int EntityOf(Scene& s, const Map& m, int comp) {
        for (const auto& [from, to] : m) {
            if (s.Type(to) != kEntity) continue;
            const std::vector<int> all = s.Components(to);
            if (std::find(all.begin(), all.end(), comp) != all.end()) return to;
        }
        throw SceneError("component outside its copy");
    }
    int NewSwitch(int parent) {
        const Map m = s.Clone(plainSwitch, parent);
        for (const auto& [from, to] : m)
            if (s.Type(to) == kSwitch) {
                s.ClearConns(to);
                return to;
            }
        throw SceneError("no switch");
    }
    void SetTexts(const Map& m, const Parts& p, const std::string& label) {
        const Bytes ref = s.TextRef(LabelKey(label));
        for (int t : p.texts) s.SetProp(m.at(t), pTextKey, ref);
    }
    void SetTip(const Map& m, const Parts& p, const std::string& tip) {
        const int params = s.AddParams("SDAP", kTooltip, {{tooltipText, s.TextRef(TipKey(tip, title))}});
        Is(s.SetConnParams(m.at(p.itemc), p.tip, params), title ? 2 : 1, "description of a row");
    }

    // a switch row without its value: the drawn parts shrink to nothing, and nothing of it may reach the game's options
    void NoValue(const Map& m) {
        for (int e : s.Children(ValueGroup(m, toggle))) s.Shrink(e, 1e-4f);
        for (const auto& [from, to] : m)
            if (s.Type(to) == kSwitch) DropSets(to);
        DropPress(m.at(toggle.subc));
    }
    // a switch row as a section header: never focused, its own colour, a little smaller; hiding and showing still work
    void MakeHead(const Map& m) {
        NoValue(m);
        const int item = m.at(toggle.itemc);
        for (const Conn& c : s.Conns(item))
            if (c.state != sHidden && c.state != sShown) s.Disconnect(item, c.state, c.target);
        for (const auto& [from, to] : m) {
            if (s.Type(to) != kEntity) continue;
            for (int c : s.Components(to))
                if (s.Type(c) == kBar) {
                    s.Shrink(to, 1e-4f);
                    break;
                }
        }
        const int color = s.AddParams("SDAP", kColorParams, {{0xB4FA4AC1, Bytes(1, 1)}, {0x7A77A3DA, Pack(0.0667f, 0.93f, 1.0f, 1.0f)}, {0x58DB20E0, Bytes(1, 1)}});
        for (int t : toggle.texts) {
            s.Shrink(EntityOf(s, m, m.at(t)), 0.86f);
            s.Connect(item, sShown, mColor, m.at(t), -1, color);
        }
    }
    // a slider row shows a name (put in while the game runs) where the bar began
    void ShowName(const Map& m, const std::string& valueKey) {
        const int number = m.at(slider.number), text = EntityOf(s, m, number), group = s.Parent(text);
        s.SetProp(number, pTextKey, s.TextRef(valueKey));
        for (const Link& l : s.Links(number)) {
            Require(l.kind == lNumber, "source of a number");
            s.DropLink(number, l.kind, l.target);
        }
        float left = 1e9f;
        int bars = 0;
        for (int e : s.Children(group)) {
            if (e == text) continue;
            bool bar = false;
            for (int c : s.Components(e)) bar |= s.Type(c) == kBar;
            if (!bar) continue;
            bars++;
            left = std::min(left, s.Position(e).x);
            HideBar(e);
        }
        Is(bars, 3, "bars of a slider");
        Vec3 p = s.Position(text);
        p.x = left;
        s.SetPosition(text, p);
    }
    // a slider row that only takes A: `msg` goes to `target`
    void MakePress(const Map& m, uint32_t msg, int target) {
        const int item = m.at(slider.itemc), sub = m.at(slider.subc), value = m.at(slider.value);
        for (const Conn& c : s.Conns(value)) s.Disconnect(value, c.state, c.target);
        for (int i : {item, sub})
            for (const Conn& c : s.Conns(i))
                if (c.target == s.Guid(value)) s.Disconnect(i, c.state, c.target);
        for (const Conn& c : s.Conns(toggle.subc)) {  // the prompts of a switch row: select, not change
            if (c.msg != mPrompt) continue;
            Is(s.Disconnect(item, c.state, c.target) + s.Disconnect(sub, c.state, c.target), 1, "prompt of a slider");
            s.Connect(item, c.state, c.msg, c.target, c.sdec, c.sdap);
        }
        s.ShareData(sub, toggle.subc);  // takes A, with its sound, instead of left and right
        s.Connect(sub, sPress, msg, target);
    }
    // the slider of a setting: positions 0..last are the numbers 1.0, 1.1, ... (a slider can send a plain 0 before it has a value)
    void MakeSlider(const Map& m, Id id) {
        const int value = m.at(slider.value);
        s.SetProp(value, pMin, Pack(1.0f));
        s.SetProp(value, pMax, Pack(1.0f + 0.1f * LastPosition(id)));
        s.AddProp(value, pSteps, Pack((float)LastPosition(id)));
        Is(s.SetConnMsg(value, mSliderSet, kRow + (uint32_t)id), 1, "value of a slider");
        Is(s.SetConnMsg(value, mNumber, kRow + (uint32_t)id), 1, "number of a slider");
        if (Of(id).kind == Kind::Named) {
            for (const Conn& c : s.Conns(value))
                if (c.state == sPosition) s.Disconnect(value, c.state, c.target);
            ShowName(m, ValueKey(Row::Setting, id));
        } else {
            s.SetProp(m.at(slider.number), pTextKey, s.TextRef("HUD_SingleParam_Percentage"));
        }
    }
    void NoPicture(const Map& m) { Is(s.DropLink(m.at(slider.itemc), lPicture, s.Guid(picture)), 1, "test picture of the brightness"); }

    static bool IsSlider(const Entry& e) {
        return e.row == Row::Bind || e.row == Row::Action || e.row == Row::Go || (e.row == Row::Setting && Of((Id)e.n).kind != Kind::Switch);
    }
    // everything of a row but its place and its read-back
    void MakeRow(const Map& m, const Entry& e, uint32_t go, int options) {
        const Parts& p = IsSlider(e) ? slider : toggle;
        SetTexts(m, p, e.label);
        if (e.row != Row::Head) SetTip(m, p, e.tip);
        if (IsSlider(e)) NoPicture(m);
        switch (e.row) {
        case Row::Head: MakeHead(m); break;
        case Row::Go:
            ShowName(m, ValueKey(Row::Go, go == kGoBike ? kBikeGo + e.n : go == kGoTitle + 1 ? kAllGo : e.n));  // the sign that it leads on
            MakePress(m, go + e.n, options);
            break;
        case Row::Bind: case Row::Action:
            ShowName(m, ValueKey(e.row, e.n));
            MakePress(m, e.row == Row::Bind ? kBind + e.n : kActionRow + e.n, options);
            break;
        case Row::Setting:
            if (IsSlider(e)) MakeSlider(m, (Id)e.n);
            else Is(s.SetConnMsg(m.at(toggle.value), mSet, kRow + e.n), 2, "value of a switch");
            break;
        }
    }
    // a switch that says whether the row is usable; the runtime answers kGrey + id with on or off
    int GreySwitch(int id, int itemc, int parent) {
        const int sw = NewSwitch(parent);
        if (grey < 0) {
            grey = s.AddParams("SDAP", kItemState, {});
            normal = s.AddParams("SDAP", kItemState, {{pItemState, Pack((uint32_t)kNormal)}});
        }
        s.Connect(sw, sFalse, mItemState, itemc, -1, grey);
        s.Connect(sw, sTrue, mItemState, itemc, -1, normal);
        (void)id;
        return sw;
    }

    Scene& s;
    const Parts slider, toggle;
    const int picture, plainSwitch;
    const uint32_t tooltipText;
    const bool title;
    int grey = -1, normal = -1;

private:
    int ValueGroup(const Map& m, const Parts& p) { return s.Parent(m.at(p.sub)); }
    void DropSets(int sw) {
        for (const Conn& c : s.Conns(sw))
            if (c.msg == mSet) s.Disconnect(sw, c.state, c.target);
        for (const Conn& c : s.Conns(sw)) Require(c.msg != mSet, "a switch still writes to the game");
    }
    void DropPress(int item) {
        for (const Conn& c : s.Conns(item))
            if (c.state == sPress) s.Disconnect(item, c.state, c.target);
    }
    void HideBar(int e) {
        Bytes d = s.Data(e);
        for (int i = 0; i < 3; i++) Set(d, 47 + 4 * i, 1e-4f);
        s.SetData(e, d);
    }
};

// Where one is in a long page: the game's own bar for that, which only some of its lists have. The list moves it (link lPosition) and turns it on and off
int AddBar(Scene& s, int group, int bar, int list, int parent, Vec3 by) {
    const Map m = s.Clone(group, parent);
    Require(m.count(bar) && s.ComponentOf(bar, kMenuItem) >= 0, "bar of a list");
    for (const auto& [from, to] : m)
        if (s.Type(to) == kEntity) {
            const Vec3 p = s.Position(to);
            s.SetPosition(to, {p.x + by.x, p.y + by.y, p.z + by.z});
        }
    s.AddListEntry(list, m.at(bar), -1);
    s.AddLink(list, lPosition, s.Guid(m.at(bar)));
    return m.at(bar);
}

// ============================================================================ title screen > Options

struct TitleRow {
    int group, item, sub;
};

// An entry after the game's own three in the main menu, a copy of "Settings": "Quit Game", with the text the pause menu has for it.
// A fourth entry of the game's own, an offer that is hidden here, moves down by as many places as there are new ones.
void AddMainEntries(Scene& s) {
    constexpr int kSettings = 21062, kSettingsItem = 20648, kSettingsItemc = 3844, kGallery = 20672, kOffer = 21065, kOfferItem = 20684;
    constexpr int kList = 2203, kLayoutOfMenu = 3338, kMenuStates = 4485;
    constexpr float kStep = 0.6f;
    const std::pair<const char*, uint32_t> kNew[] = {{"Menu_QuitGameTitle", kQuitGame}};
    const int count = s.Count(), added = (int)std::size(kNew);
    std::vector<Map> copies;  // all of them first, while the original still has its own messages
    for (int n = 0; n < added; n++) copies.push_back(s.Clone(kSettings, s.Parent(kSettings)));
    // what the menu tells the entry when it closes goes to the copies too
    struct Told {
        int from;
        Conn conn;
        int to;  // of the original
    };
    std::vector<Told> told;
    for (int i = 0; i < count; i++) {
        if (copies[0].count(i)) continue;
        for (const Conn& c : s.Conns(i))
            if (const int to = s.Find(c.target); copies[0].count(to)) told.push_back({i, c, to});
    }
    Is((int)told.size(), 9, "messages to a main menu entry");
    for (int n = 0; n < added; n++) {
        const Map& m = copies[(size_t)n];
        int texts = 0;
        const Bytes ref = s.TextRef(kNew[n].first);
        for (const auto& [from, to] : m) {
            if (s.Type(to) == kEntity) s.Move(to, -(float)(2 + n) * kStep);
            if (s.Type(to) == kMenuText) s.SetProp(to, pTextKey, ref), texts++;
        }
        Is(texts, 5, "texts of a main menu entry");
        for (const Told& t : told) s.Connect(t.from, t.conn.state, t.conn.msg, m.at(t.to), t.conn.sdec, t.conn.sdap);
        const int item = m.at(kSettingsItemc);
        Is(s.Disconnect(item, sPress, s.Guid(kMenuStates)), 1, "press of a main menu entry");
        s.Connect(item, sPress, kNew[n].second, kList);
        s.AddLink(kLayoutOfMenu, lLayout, s.Guid(m.at(kSettingsItem)));
    }
    for (int e : s.Subtree(kOffer)) s.Move(e, -(float)added * kStep);
    Is(s.DropLink(kList, lItem, s.Guid(kOfferItem)), 1, "main menu");
    int before = kGallery;
    for (int n = 0; n < added; n++) s.AddListEntry(kList, copies[(size_t)n].at(kSettingsItem), 3 + n, before), before = copies[(size_t)n].at(kSettingsItem);
    s.AddListEntry(kList, kOfferItem, 3 + added);
}

constexpr uint32_t pOn = 0xFEB45495;  // of a switch: it starts on
const Bytes lOutput("\x23\x42\xd3\xa6", 4);  // of a gate: the switch it sets

// "Hard" for a new game, which the game gives only after its end: the switch of its card starts on, and the empty gate behind it, which would turn it off again, lets go of it.
// There are two such pages.
void UnlockHard(Scene& s) {
    for (const auto& [card, gate] : {std::pair{2044, 7355}, std::pair{2089, 7368}}) {
        Is(s.Type(card) == 0x05DD288E && s.Data(card).size() == 6, 1, "switch of the difficulty Hard");
        s.AddProp(card, pOn, Bytes(1, '\1'));
        Is(s.DropLink(gate, lOutput, s.Guid(card)), 1, "gate of the difficulty Hard");
    }
}

// The page with the save slots: its three rows show any three of ten (launcher/SaveSlots.cpp).
void AddSaveSlots(Scene& s) {
    struct SlotRow {
        int item, itemc, entry, shows;  // menu item; it and its save; the condition that shows the details when the page opens
        int text, textc;                // "items found"
        int number;                     // the picture of the slot's number: there are only three
    };
    constexpr SlotRow kRows[] = {{18470, 3810, 4578, 8486, 18493, 3519, 18497}, {18436, 3809, 4577, 8482, 18459, 3514, 18463}, {18504, 3811, 4579, 8490, 18527, 3524, 18531}};
    constexpr int kList = 2194;
    constexpr uint32_t kEntryType = 0x8B306E38, kCondition = 0xABBCFC6A, sEmpty = 0xBC03C1CE, sUsed[] = {0x21B56D45, 0x5C3C32C0, 0x9B8D3E51};
    std::set<Bytes> detail;
    for (const char* key : {"FE_Slot_PlayTime", "FE_Slot_Items", "FE_Slot_Scans", "FE_Slot_Medium"}) detail.insert(s.TextRef(key));
    auto hasKey = [&](int entity, const Bytes& key) {
        for (int c : s.Components(entity))
            if (s.Type(c) == kMenuText && s.Data(c).find(key) != Bytes::npos) return true;
        return false;
    };
    auto hasText = [&](int entity, const char* key) { return hasKey(entity, s.TextRef(key)); };
    auto isDetail = [&](int entity) { return std::any_of(detail.begin(), detail.end(), [&](const Bytes& key) { return hasKey(entity, key); }); };
    for (int n = 0; n < 3; n++) {
        const SlotRow& r = kRows[n];
        // the settings "After the Story" and "Boss Rush": a new game begins in a save station of Sol Valley (launcher/StoryStart.cpp)
        if (settings::StoryStarts()) s.SetProp(r.entry, 0x7C78847F, Bytes("\xe5\xbc\xcb\x3a\xbc\xa3\xe7\x43\xb7\x7d\xc0\x1d\x35\x4b\x63\x3a", 16));
        Require(s.Type(r.itemc) == kMenuItem && s.Type(r.entry) == kEntryType && s.Type(r.shows) == kCondition && s.Type(r.textc) == kMenuText, "row of a save slot");
        Require(s.ComponentOf(r.item, kMenuItem) == r.itemc && s.ComponentOf(r.text, kMenuText) == r.textc, "row of a save slot");
        s.ComponentOf(r.number, kBar);
        // a row changes between empty and used while the page is open: what it holds now shows and hides the details
        int shown = 0, hidden = 0;
        for (const Conn& c : s.Conns(r.shows)) {
            if (c.msg != mActivate) continue;
            shown++;
            for (uint32_t state : sUsed) s.Connect(r.entry, state, mActivate, c.target);
            if (isDetail(s.Find(c.target))) s.Connect(r.entry, sEmpty, mDeactivate, c.target), hidden++;
        }
        Is(shown, 7, "parts of a save slot");
        Is(hidden, 4, "details of a save slot");
        // a copy of a text, with the same colours; PcMenu.cpp gives it its words
        auto add = [&](const char* key) {
            const Map m = s.Clone(r.text, s.Parent(r.text));
            const int text = m.at(r.text), textc = m.at(r.textc);
            s.SetProp(textc, pTextKey, s.TextRef(key + std::to_string(n)));
            for (const Link& l : s.Links(textc)) {
                Require(l.kind == lNumber, "source of a number");
                s.DropLink(textc, l.kind, l.target);
            }
            for (const Conn& c : s.Conns(r.itemc))
                if (c.target == s.Guid(r.textc)) s.Connect(r.itemc, c.state, c.msg, textc, c.sdec, c.sdap);
            int follows = 0;  // hidden and shown with its row, whatever that holds
            for (const Conn& c : s.Conns(r.item)) {
                if (c.target != s.Guid(r.text) || c.state != mDeactivate || c.msg != mDeactivate) continue;
                s.Connect(r.item, mDeactivate, mDeactivate, text);
                s.Connect(r.item, mActivate, mActivate, text);
                follows++;
            }
            Is(follows, 1, "text of a save slot");
            return text;
        };
        const int text = add("Port_SlotNo");
        Vec3 p = s.Position(r.number);
        p.x -= 0.1f, p.y -= 0.65f, p.z = s.Position(r.text).z;
        s.SetPosition(text, p);
        s.Shrink(text, 1.4f);
        s.Shrink(r.number, 1e-4f);
        // how it was saved (randomizer, Free Roam): as high as the name of the area, right of the longest ones
        Vec3 time{}, difficulty{};
        for (const Conn& c : s.Conns(r.shows)) {
            if (c.msg != mActivate) continue;
            const int e = s.Find(c.target);
            if (hasText(e, "FE_Slot_PlayTime")) time = s.Position(e);
            if (hasText(e, "FE_Slot_Medium")) difficulty = s.Position(e);
        }
        Require(time.y > difficulty.y && std::abs(time.x - difficulty.x) < 0.1f, "details of a save slot");
        s.SetPosition(add("Port_SlotMark"), {time.x + 0.8f * (time.x - s.Position(r.text).x), time.y + 2 * (time.y - difficulty.y), time.z});
        s.Connect(r.itemc, sFocus, kSlotRow + (uint32_t)n, kList);
    }
}

// The page with the two saves of a slot. "Empty or finished" leads the row of the save station to the choice of difficulty. The row of the
// automatic save asked for "empty" only: a finished game was never there. Now it is (PORT in x86_src.py: FinishGame), so it asks for both as well.
void FinishedAutosave(Scene& s) {
    constexpr int kStation = 8492, kAutomatic = 8493, kIsEmpty = 18674, kIsFinished = 18682, kSwitches[] = {2091, 2097}, kEntry = 4580;
    constexpr uint32_t kCondition = 0xABBCFC6A, sFinished = 0x21B56D45;
    const Bytes lSecond("\x4a\x32\x22\xb5", 4);  // what the second clause looks at
    Require(s.Type(kStation) == kCondition && s.Type(kAutomatic) == kCondition, "conditions of a save type");
    Require(s.Links(kStation).size() == 2 && s.Links(kStation)[1].kind == lSecond, "condition of the save station");
    Require(s.Links(kAutomatic).size() == 1 && s.Links(kAutomatic)[0].target == s.Guid(kIsEmpty), "condition of the automatic save");
    Require(s.ComponentOf(kIsEmpty, kSwitch) == kSwitches[0] && s.ComponentOf(kIsFinished, kSwitch) == kSwitches[1], "switches of the automatic save");
    int sets = 0;
    for (const Conn& c : s.Conns(kEntry)) sets += c.state == sFinished && c.msg == mTrue && c.target == s.Guid(kSwitches[1]);
    Is(sets, 1, "switch of a finished automatic save");
    s.ShareData(kAutomatic, kStation);
    s.AddLink(kAutomatic, lSecond, s.Guid(kIsFinished));
}

// The same page: all automatic saves the port has kept of the slot (launcher/SaveSlots.cpp), as cards in two columns. A card is the game's row, smaller:
// picture, area, play time, and when it was made. With one save only the game's row shows as ever.
void EarlierAutosaves(Scene& s) {
    constexpr int kList = 2197, kGroupOfRow = 20934, kItem = 18672, kItemc = 3820, kPress = 8493, kOpens = 6141, kEntry = 4580, kName = 2501, kPlain = 18835, kCards = 6;
    constexpr int kFrame = 18692, kGlow = 18693, kBack = 18694, kPicture = 18698, kTitle = 18690, kTime = 18691, kItems = 18695, kScans = 18696, kDifficulty = 18697, kDifficultyc = 3561, kStation = 18705, kStationDifficulty = 18730, kStationTitle = 18723;
    constexpr int kFilled = 8496, kDetails[] = {8497, 6145};
    constexpr uint32_t kSaveText = 0x1C99566A, kFades = 0xB85D6790;
    constexpr float kSize = 0.6f, kText = 0.65f;
    Require(s.ComponentOf(kItem, kMenuItem) == kItemc && s.ComponentOf(kDifficulty, kMenuText) == kDifficultyc && s.ComponentOf(kStationDifficulty, kMenuText) >= 0 && s.Type(kEntry) == 0x8B306E38, "row of the automatic save");
    Require(s.Type(kList) == 0x07EDF6B2 && s.Links(kList).size() == 2 && s.Find(s.Links(kList)[1].target) == kItem, "list of the save types");
    // whether it shows is asked when the page opens
    Is(s.Disconnect(kItem, mActivate, s.Guid(kFilled)), 1, "automatic save");
    std::vector<Map> cards;
    for (int k = 0; k < kCards; k++) cards.push_back(s.Clone(kGroupOfRow, s.Parent(kGroupOfRow)));
    auto ask = [&](uint32_t message, const Map* card) {
        const auto of = [&](int i) { return card ? card->at(i) : i; };
        const Map m = s.Clone(kPlain, s.Parent(kGroupOfRow));
        int sw = -1;
        for (const auto& [from, to] : m)
            if (s.Type(to) == kSwitch) sw = to;
        Require(sw >= 0, "switch");
        s.ClearConns(sw);
        s.Connect(kOpens, sRelay, message, sw);
        s.Connect(sw, sTrue, mActivate, of(kBack));
        s.Connect(sw, sTrue, mEval, of(kFilled));
        for (int e : {kBack, kTitle, kTime, kScans, kItems, kDifficulty, kPicture, kFrame, kGlow}) s.Connect(sw, sFalse, mDeactivate, of(e));
        return sw;
    };
    const int own = ask(kCardRow, nullptr);
    // when the save was made: one more text, which does what the difficulty does
    auto addDate = [&](int item, int difficulty, int n) {
        const int text = s.ComponentOf(difficulty, kMenuText), row = s.Parent(item);
        std::vector<int> parts;
        for (int e : s.Subtree(row)) {
            parts.push_back(e);
            for (int c : s.Components(e)) parts.push_back(c);
        }
        const Map m = s.Clone(difficulty, s.Parent(difficulty));
        s.SetProp(m.at(text), pTextKey, s.TextRef("Port_SaveDate" + std::to_string(n)));
        int faded = 0;
        for (int i : parts) {
            if (s.Type(i) != kSaveText)
                for (const Conn& c : s.Conns(i))
                    if (c.target == s.Guid(difficulty) || c.target == s.Guid(text)) s.Connect(i, c.state, c.msg, m.at(c.target == s.Guid(text) ? text : difficulty), c.sdec, c.sdap);
            if (s.Type(i) != kFades) continue;
            for (const Link& l : s.Links(i))
                if (l.target == s.Guid(difficulty)) s.AddLink(i, l.kind, s.Guid(m.at(difficulty))), faded++;
        }
        Require(faded == 1, "colours of a save");
        return m.at(difficulty);
    };
    const int ownDate = addDate(kItem, kDifficulty, 1), stationDate = addDate(kStation, kStationDifficulty, 0);
    s.Connect(own, sFalse, mDeactivate, ownDate);
    for (const auto& [date, title] : {std::pair{ownDate, kTitle}, std::pair{stationDate, kStationTitle}}) {
        const Vec3 at = s.Position(title);
        s.SetPosition(date, {2.68f, at.y + 0.19f, at.z});
    }
    std::vector<int> asks;
    for (int item : {kItem, kStation}) s.Connect(s.ComponentOf(item, kMenuItem), sFocus, kCardRow, kList);

    const Vec3 corner = s.Position(kBack);
    for (int k = 0; k < kCards; k++) {
        const Map& m = cards[(size_t)k];
        asks.push_back(ask(kCardRow + 1 + (uint32_t)k, &m));
        s.SetProp(m.at(kEntry), 0x7C78847F, "Port card " + std::to_string(k) + "     ");
        const int itemc = m.at(kItemc);
        s.Connect(itemc, sFocus, kCardRow + 1 + (uint32_t)k, kList);
        Is(s.Disconnect(itemc, sPress, s.Guid(kPress)), 1, "press on the automatic save");  // ours first: the game loads what is there then
        s.Connect(itemc, sPress, kCardPress, kList);
        s.Connect(itemc, sPress, mEval, kPress);
        const int difficulty = m.at(kDifficulty), date = addDate(m.at(kItem), difficulty, 2 + k);
        s.Connect(asks[(size_t)k], sFalse, mDeactivate, date);

        const float x = corner.x + (float)(k % 2) * (11.72f - kCardWidth), y = corner.y - (float)(k / 2) * (kCardHeight + 0.1f);
        for (int e : {kFrame, kBack}) s.Scale(m.at(e), kCardWidth / 11.72f, kSize);
        s.Scale(m.at(kGlow), kSize, kSize);
        s.Scale(m.at(kPicture), kSize, kSize);
        for (int e : {kFrame, kGlow, kBack, kPicture}) {
            Vec3 p = s.Position(e);
            p.x = x + kSize * (p.x - corner.x), p.y = y + kSize * (p.y - corner.y);
            s.SetPosition(m.at(e), p);
        }
        const float left = x + 1.95f;
        const auto text = [&](int from, int e, float dx, float dy) {
            s.Shrink(e, kText);
            s.SetPosition(e, {left + dx, y - dy, s.Position(from).z});
        };
        constexpr float kSecond = 1.72f;  // two columns as in the big rows, and the date below them
        text(kTitle, m.at(kTitle), kText * (s.Position(kTitle).x - s.Position(kScans).x), 0.18f);
        text(kScans, m.at(kScans), 0, 0.49f);
        text(kItems, m.at(kItems), 0, 0.67f);
        text(kTime, m.at(kTime), kSecond, 0.49f);
        text(kDifficulty, difficulty, kSecond, 0.67f);
        text(kDifficulty, date, 0, 0.85f);
        s.SetPosition(m.at(kItem), {x, y, corner.z});  // for the pointer
        s.AddListEntry(kList, m.at(kItem), 2 + k, k ? cards[(size_t)k - 1].at(kItem) : kItem);
    }
}

// The film before the title screen: a second after its start a listener waits for a button, but only once there is a save. Now always.
void SkipIntro(Scene& s) {
    constexpr int kFilmRuns = 6172, kHasSave = 8051, kListens = 7414;
    constexpr uint32_t mStart = 0x877ED630;  // of a timer
    Is(s.Disconnect(kFilmRuns, sRelay, s.Guid(kHasSave)), 1, "skipping the film");
    s.Connect(kFilmRuns, sRelay, mStart, kListens);
}

// Without a save the game goes from the title screen straight on to a new game. The boss rush has a save folder of its own, and there the main
// menu comes at once: the way to the options, and out of this mode.
void MenuWithoutSave(Scene& s) {
    constexpr int kStarts = 4582, kStates = 4567;
    constexpr uint32_t sNoSave = 0xC5E802CA, mHasSaves = 0x0C0B3051;
    Is(s.SetConnMsgTo(kStarts, sNoSave, s.Guid(kStates), mHasSaves), 1, "main menu without a save");
}

// Above the main menu: that the boss rush is on. A copy of a text of the entry "Options", which has one for each state it can be in.
void TellMode(Scene& s) {
    constexpr int kMenu = 21061, kText = 20650, kTextc = 3617, kOpens = 6356, kCloses = 6358;
    constexpr uint32_t pColour = 0x9BCEFD83;
    const Map m = s.Clone(kText, kMenu);
    const int text = m.at(kText), textc = m.at(kTextc);
    s.Move(text, 1.7f);
    s.SetProp(textc, pTextKey, s.TextRef("Port_MenuMode"));
    s.SetProp(textc, pColour, Pack(1.0f, 0.62f, 0.12f, 1.0f));
    s.Connect(kOpens, sRelay, mActivate, text);
    s.Connect(kCloses, sRelay, mDeactivate, text);
}

// Below the main menu, small: which version this is (ChangeText in launcher/PcMenu.cpp). For reports of errors, and for pictures in them
void TellVersion(Scene& s) {
    constexpr int kMenu = 21061, kText = 20650, kTextc = 3617, kOpens = 6356, kCloses = 6358;
    constexpr uint32_t pColour = 0x9BCEFD83, pBelow = 0xB95B016E;
    for (uint32_t must : {(uint32_t)pTextKey, pColour}) Require(!s.Prop(kTextc, must).empty(), "a text for the version");
    const Map m = s.Clone(kText, kMenu);
    const int text = m.at(kText), textc = m.at(kTextc);
    s.Move(text, -1.85f);
    s.Shrink(text, 0.55f);
    s.SetProp(textc, pTextKey, s.TextRef("Port_Version"));
    for (uint32_t colour : {pColour, pBelow})
        if (!s.Prop(textc, colour).empty()) s.SetProp(textc, colour, Pack(0.50f, 0.60f, 1.0f, 0.75f));
    s.Connect(kOpens, sRelay, mActivate, text);
    s.Connect(kCloses, sRelay, mDeactivate, text);
}

// The main menu over the desert (settings::TitlePlace): its blue is made for a dark film and gets lost on sand in the sun
void BrightMenu(Scene& s) {
    constexpr int kOpens = 6356, kCloses = 6358, kList = 2203;  // of its first page
    s.Connect(kOpens, sRelay, kMainOpens, kList), s.Connect(kCloses, sRelay, kMainCloses, kList);  // the logo over the title is there with it only
    constexpr int kMenu = 21061, kPrompts[] = {3502, 3503, 3504, 3505, 3506, 3507, 3508, 3509};  // the latter: the texts of the buttons below, on the other pages too
    constexpr uint32_t pColour = 0x9BCEFD83, pBelow = 0xB95B016E;  // the colour, and what it turns into towards the foot of the letters
    const Bytes kWaits = Pack(0.50f, 0.60f, 1.0f, 1.0f);
    std::vector<int> waits, chosen;  // each entry has a text for each state it can be in
    for (int e : s.Subtree(kMenu))
        for (int c : s.Components(e)) {
            if (s.Type(c) != kMenuText) continue;
            const Bytes was = s.Prop(c, pColour);
            Require(was.size() == 16, "colour of a main menu entry");
            if (Get<float>(was, 8) < 0.9f) continue;
            Require(s.Prop(c, pBelow).size() == 16, "second colour of a main menu entry");
            (Get<float>(was, 0) > 0.3f ? chosen : waits).push_back(c);
        }
    Is((int)waits.size(), 5, "entries of the main menu"), Is((int)chosen.size(), 5, "entries of the main menu");
    for (int c : kPrompts) Require(s.Type(c) == kMenuText && s.Prop(c, pColour).size() == 16, "texts of the buttons");
    // nothing is changed before all of it is known to be there
    for (int c : waits) s.SetProp(c, pColour, kWaits), s.SetProp(c, pBelow, Pack(0.32f, 0.36f, 0.95f, 1.0f));
    for (int c : chosen) s.SetProp(c, pColour, Pack(0.80f, 0.97f, 1.0f, 1.0f)), s.SetProp(c, pBelow, Pack(0.45f, 0.62f, 1.0f, 1.0f));
    for (int c : kPrompts) s.SetProp(c, pColour, kWaits);
}

struct GalleryError : SceneError {
    using SceneError::SceneError;
};
void Readable(Scene& s);
Bytes BuildTitle(const Bytes& file, const Bytes& scrollingLayout, const std::vector<GalleryFilm>* films) {  // films: of the gallery; null: it stays as it is
    Scene s(file);
    try {
        if (films) BuildGallery(s, *films);
    } catch (const std::exception& e) {
        throw GalleryError(e.what());
    }
    AddMainEntries(s);
    if (settings::AtStart(settings::TitlePlace)) try {
            BrightMenu(s);
        } catch (const SceneError& e) {
            Log("title: its menu keeps its colours: %s", e.what());
        }
    try {
        TellVersion(s);
    } catch (const SceneError& e) {
        Log("title: it does not tell the version: %s", e.what());
    }
    SkipIntro(s);
    if (settings::AtStart(settings::BossRush)) MenuWithoutSave(s), TellMode(s);
    UnlockHard(s);
    AddSaveSlots(s);
    FinishedAutosave(s);
    EarlierAutosaves(s);
    constexpr int kPage = 20945, kListEntity = 18820, kList = 2199, kOptions = 7622;
    constexpr int kOpen = 6191, kClose = 6199, kReset = 6195, kResetEntity = 18821, kHidePage = 6192, kPageLayout = 3329, kPlain = 18835;
    constexpr int kInputOn = 6193, kInputOff = 6194, kHiddenItem = 19188, kTestPicture = 18830;
    constexpr int kSubtitle = 18831, kSubtitleCentred = 18834, kSubtitleText = 3574, kOwnSubtitle = 2106;
    constexpr float kFirstY = 2.319999933242798f;
    constexpr int kVisible = 9;
    const Parts slider{20962, 19079, 3832, 19091, 3833, 4151, {3590, 3591}, 3592, 90};
    const Parts toggle{20966, 19150, 3835, 19138, 3834, 2157, {3593, 3594}, -1, 96};
    const TitleRow kOwn[] = {{20962, 19079, 19091}, {20966, 19150, 19138}, {20969, 19176, 19164}, {20946, 18843, 18855},
                             {20958, 19020, 19032}, {20954, 18961, 18973}, {20950, 18902, 18914}};
    Builder b(s, slider, toggle, kTestPicture, kPlain, 0xA50F25C3, true);

    auto place = [&](const TitleRow& r, int slot) {
        const float dy = kFirstY - kRowHeight * (float)slot - s.Position(r.item).y;
        for (int x : s.Subtree(r.group)) s.Move(x, dy);
    };
    auto itemOf = [&](int entity) { return s.ComponentOf(entity, kMenuItem); };
    auto readBack = [&](int value, uint32_t msg) {
        std::vector<Conn> hit;
        for (const Conn& c : s.Conns(kOptions))
            if (c.msg == msg && c.target == s.Guid(value)) hit.push_back(c);
        Is((int)hit.size(), 1, "read-back of a value");
        return hit[0];
    };
    const Conn readSlider = readBack(slider.value, mSliderRead), readSwitch = readBack(toggle.value, mRead);

    // --- the rows, copied while the originals are untouched. Page 0 is the game's own with one more row
    std::vector<std::vector<Entry>> spec = Pages(true);
    std::vector<std::vector<TitleRow>> pages(1 + spec.size());
    std::vector<std::vector<int>> heads(pages.size());
    std::vector<std::vector<std::pair<int, int>>> greys(pages.size());  // setting, its switch
    auto add = [&](size_t page, const Entry& e, uint32_t go) {
        const Parts& p = Builder::IsSlider(e) ? slider : toggle;
        const Map m = s.Clone(p.group, kPage);
        b.MakeRow(m, e, go, kOptions);
        if (e.row == Row::Setting) {
            const Conn& r = Builder::IsSlider(e) ? readSlider : readSwitch;
            s.Connect(kOptions, r.state, kRow + e.n, m.at(p.value), r.sdec, r.sdap);
            if (Greyable(e.n)) greys[page].emplace_back(e.n, b.GreySwitch(e.n, m.at(p.itemc), kPage));
        }
        pages[page].push_back({m.at(p.group), m.at(p.item), m.at(p.sub)});
        if (e.row == Row::Head) heads[page].push_back(m.at(p.item));
    };
    for (const TitleRow& r : kOwn) pages[0].push_back(r);
    add(0, {Row::Go, 0, "PcSettings", "PcSettings"}, kGoTitle + 1);
    for (size_t k = 0; k < spec.size(); k++)
        for (const Entry& e : spec[k]) add(k + 1, e, kGoTitle + 2);

    // --- a list per page: the game's own, and copies of it (with the same outputs: the prompts at the bottom)
    for (const TitleRow& r : kOwn)
        for (int e : {r.item, r.sub}) Is(s.DropLink(kList, lItem, s.Guid(e)), 1, "row of the list");
    Is(s.DropLink(kList, lItem, s.Guid(kHiddenItem)), 1, "hidden row of the list");
    Is((int)s.Links(kList).size(), 0, "rows left in the list");
    struct List {
        int entity, comp;
    };
    std::vector<List> lists{{kListEntity, kList}};
    for (size_t k = 1; k < pages.size(); k++) {
        const Map m = s.Clone(kListEntity, kPage);
        lists.push_back({m.at(kListEntity), m.at(kList)});
        s.SetProp(lists.back().comp, pNoWait, Bytes(1, 1));
    }
    std::vector<std::vector<int>> windows(pages.size());
    std::vector<int> bars(pages.size(), -1);
    for (size_t k = 0; k < pages.size(); k++) {
        const int list = lists[k].comp;
        const bool scrolls = pages[k].size() > (size_t)kVisible;
        if (scrolls) {
            const int layout = s.AddComponent(lists[k].entity, scrollingLayout, Bytes(4, '\0'));
            s.AddLink(list, lScroll, s.Guid(layout));
            s.AddProp(list, pScroll, Bytes(1, 1));
        }
        for (size_t n = 0; n < pages[k].size(); n++) {
            s.AddListEntry(list, pages[k][n].item, (int)n);
            place(pages[k][n], (int)n);
        }
        for (const TitleRow& r : pages[k]) s.AddListEntry(list, r.sub, -1);
        if (scrolls) bars[k] = AddBar(s, 20739, 12375, list, kPage, {5.4f, -0.42f, 1});  // of the gallery's films
        s.SetProp(list, pVisible, Pack(kVisible));
        for (const TitleRow& r : pages[k]) {
            const int label = itemOf(r.item), value = itemOf(r.sub);
            for (const auto& [state, msg] : {std::pair{sHidden, mHide}, std::pair{sShown, mShow}}) {  // a hidden row hides its value too
                bool there = false;
                for (const Conn& c : s.Conns(label)) there |= c.state == state && c.msg == msg && c.target == s.Guid(value);
                if (!there) s.Connect(label, state, msg, value);
            }
            if (!scrolls) continue;
            // a list that comes on shows the values of all its rows: a switch per row knows whether the row is in view
            const int sw = b.NewSwitch(kPage);
            windows[k].push_back(sw);
            s.Connect(label, sShown, mTrue, sw);
            s.Connect(label, sHidden, mFalse, sw);
            s.Connect(sw, sFalse, mHide, value);
        }
    }
    auto params = [&](int relay, uint32_t msg) {
        int found = -1, n = 0;
        for (const Conn& c : s.Conns(relay))
            if (c.msg == msg) found = c.sdap, n++;
        Is(n, 1, "parameters of a relay");
        return found;
    };
    const int inputOff = params(kOpen, mListInput), inputOn = params(kInputOn, mListInput);
    // what the page tells its list goes to the copies too, but for "on", which the page's switch does
    for (int relay : {kOpen, kClose, kInputOff, 6311, 6312})
        for (const Conn& c : s.Conns(relay))
            if (c.target == s.Guid(kList) && c.msg != mListOn)
                for (size_t k = 1; k < lists.size(); k++) s.Connect(relay, c.state, c.msg, lists[k].comp, c.sdec, c.sdap);
    for (size_t k = 1; k < lists.size(); k++) s.Connect(kHidePage, sRelay, mDeactivate, lists[k].entity);
    // the page closed the gap of a row it never shows; the rows have fixed places now
    int gaps = 0;
    for (const Link& l : s.Links(kPageLayout))
        if (l.kind == lLayout) gaps += s.DropLink(kPageLayout, lLayout, l.target);
    Is(gaps, 6, "layout of the page");

    // --- the line under the title: the game's own on its page, the name of the page on ours
    std::vector<int> subtitles(pages.size(), -1);
    for (size_t k = 1; k < pages.size(); k++) {
        const Map m = s.Clone(kSubtitle, kPage);
        subtitles[k] = m.at(kSubtitle);
        s.SetProp(m.at(kSubtitleText), pTextKey, s.TextRef(LabelKey(k == 1 ? "PcSettings" : Categories()[k - 2].key)));
        s.Connect(kHidePage, sRelay, mDeactivate, subtitles[k]);
    }
    std::vector<Conn> own;
    for (const Conn& c : s.Conns(kOpen))
        if (c.target == s.Guid(kOwnSubtitle)) own.push_back(c);
    Is((int)own.size(), 1, "subtitle of the page");
    Is(s.Disconnect(kOpen, sRelay, s.Guid(kOwnSubtitle)), 1, "subtitle of the page");

    // --- a switch per page: on = this page shows and has the input
    const int greyHead = s.AddParams("SDAP", kItemState, {});
    for (size_t k = 0; k < pages.size(); k++) {
        const int sw = b.NewSwitch(kPage), list = lists[k].comp;
        for (const TitleRow& r : pages[k])
            for (int e : {r.item, r.sub}) s.Connect(sw, sFalse, mHide, itemOf(e));
        s.Connect(sw, sFalse, mListInput, list, -1, inputOff);
        s.Connect(sw, sFalse, mListOff, list);
        if (bars[k] >= 0) {  // the list turns it on when it comes up, and never off
            s.Connect(sw, sFalse, mDeactivate, bars[k]), s.Connect(kHidePage, sRelay, mDeactivate, bars[k]);
            s.Connect(sw, sTrue, mActivate, bars[k]);
        }
        if (k) {
            s.Connect(sw, sFalse, mDeactivate, subtitles[k]);
        } else {
            for (int e : {kSubtitle, kSubtitleCentred}) s.Connect(sw, sFalse, mDeactivate, e);
            for (const Conn& c : s.Conns(kClose))  // the test picture of the brightness goes away as when the page closes
                if (c.target == s.Guid(kTestPicture)) s.Connect(sw, sFalse, c.msg, c.target, c.sdec, c.sdap);
        }
        s.Connect(sw, sTrue, mActivate, lists[k].entity);
        s.Connect(sw, sTrue, mListInput, list, -1, inputOn);
        s.Connect(sw, sTrue, mListOn, list);
        if (windows[k].empty())
            for (const TitleRow& r : pages[k])
                for (int e : {r.item, r.sub}) s.Connect(sw, sTrue, mShow, itemOf(e));
        for (int w : windows[k]) s.Connect(sw, sTrue, mAgain, w);
        for (const TitleRow& r : pages[k])
            if (std::find(heads[k].begin(), heads[k].end(), r.item) != heads[k].end())
                for (int e : {r.item, r.sub}) s.Connect(sw, sTrue, mItemState, itemOf(e), -1, greyHead);
        s.Connect(sw, sTrue, mFocus, list);
        s.Connect(sw, sTrue, kListTitle + (uint32_t)k, list);
        if (k) s.Connect(sw, sTrue, mActivate, subtitles[k]);
        else s.Connect(sw, sTrue, own[0].msg, own[0].target, own[0].sdec, own[0].sdap);
        for (const auto& [id, grey] : greys[k]) s.Connect(sw, sTrue, kGrey + id, grey);
        s.Connect(kOpen, sRelay, kShowTitle + (uint32_t)k, sw);
        s.Connect(kInputOn, sRelay, mAgain, sw);  // after a popup: only the list of the current page
    }

    // --- X, restore defaults: on the game's page what it always did, on ours the runtime sets the page back
    const int ownReset = s.Clone(kResetEntity, kPage).at(kReset);
    s.ClearConns(kReset);
    const int ask = b.NewSwitch(kPage);
    s.Connect(kReset, sRelay, kResetAsk, ask);
    s.Connect(ask, sTrue, mRelay, ownReset);
    s.Connect(ask, sFalse, kResetPage, kOptions);
    Readable(s);
    return s.Write();
}

// ============================================================================ pause menu > Options

// "Hard" in a running game too (options, "adjust the difficulty"): the same lock, set here from the variable itself.
void UnlockHardInGame(Scene& s) {
    constexpr int kUnlocked = 1172, kReads = 7127;
    Require(s.Type(kUnlocked) == kSwitch && s.Type(kReads) == 0xA190EAA2, "switch of Hard in a running game");
    s.AddProp(kUnlocked, pOn, Bytes(1, '\1'));
    Is(s.Disconnect(kReads, 0xD344495A, s.Guid(kUnlocked)), 1, "lock of Hard in a running game");
}

// The colours of Vi-O-La: the game shows them on its amiibo page once an amiibo was read, and each of the seven new ones after another 50 km.
// Here all are open from the start. The game's own variables stay as they are, only the choice is saved, as always.
void OpenDesigns(Scene& s) {
    constexpr uint32_t kGate = 0x9340932C;
    constexpr int kFirstGate = 6867, kFirstSwitch = 1462, kDesigns = 7;
    constexpr int kFirstShownGate = 6608, kFirstShown = 330;  // name and picture of the design that is pointed at
    auto open = [&](int gate, int sw) {
        Require(s.Type(gate) == kGate && s.Type(sw) == kSwitch, "lock of the designs");
        s.AddProp(sw, pOn, Bytes(1, '\1'));
        Is(s.DropLink(gate, lOutput, s.Guid(sw)), 1, "lock of the designs");
        s.ClearConns(gate);
    };
    for (int i = 0; i < kDesigns; i++) open(kFirstGate + i, kFirstSwitch + i), open(kFirstShownGate + i, kFirstShown + i);
}

// The names of what is not chosen: the game draws them at 2.4 to 3.1 to 1 against the ground, and 4.5 is what one reads with ease. Brighter, and still
// far from what is chosen. What cannot be chosen stays as it is
void Readable(Scene& s) {
    constexpr uint32_t pColour = 0x9BCEFD83, pTo = 0x7A77A3DA;
    struct {
        float from[3], to[3];
    } kBrighter[] = {{{0.012f, 0.100f, 0.138f}, {0.07f, 0.27f, 0.34f}},    // entries and rows
                     {{0.013f, 0.102f, 0.141f}, {0.07f, 0.27f, 0.34f}},    // answers
                     {{0.089f, 0.147f, 0.147f}, {0.15f, 0.30f, 0.31f}},    // headings, and the list of the inventory
                     {{0.067f, 0.153f, 0.651f}, {0.12f, 0.25f, 0.82f}},    // the title screen: rows, what a row does
                     {{0.068f, 0.102f, 0.366f}, {0.12f, 0.19f, 0.56f}}};   // and its keys
    const auto change = [&](Bytes& value) {
        if (value.size() != 16) return false;
        for (const auto& b : kBrighter) {
            bool same = true;
            for (int i = 0; i < 3; i++) same &= std::fabs(Get<float>(value, 4 * (size_t)i) - b.from[i]) < 0.001f;
            if (!same) continue;
            for (int i = 0; i < 3; i++) Set(value, 4 * (size_t)i, b.to[i]);
            return true;
        }
        return false;
    };
    int texts = 0;
    for (int c = 0; c < s.Count(); c++)
        if (s.Type(c) == kMenuText)
            if (Bytes colour = s.Prop(c, pColour); change(colour)) s.SetProp(c, pColour, colour), texts++;
    Require(texts > 0 && s.ChangeParams("SDAP", kColorParams, pTo, change) > 0, "colours of the names");
}

// The pause menu beyond our pages: names in the database stand on a dark edge, the inventory counts the expansions of each area, and the pages to
// the left and right of this one have their names beside L and R. What the texts say comes from the launcher (PcMenu.cpp)
void ClearPause(Scene& s) {
    constexpr uint32_t pColour = 0x9BCEFD83, pBelow = 0xB95B016E, pAlign = 0x569604AD, kLeft = 0x410873F7, kRight = 0x745BE276;
    constexpr int kCells = 20980, kCellTexts = 42;
    const int edge = s.AddParams("SDAP", kColorParams, {{0xB4FA4AC1, Bytes(1, 1)}, {0x7A77A3DA, Pack(0.30f, 0.80f, 1.0f, 1.0f)}, {0xF069B2EF, Bytes(1, 1)}, {0x5D23FCE1, Bytes(1, 1)},
                                                       {0xD87F57DC, Pack(0.0f, 0.006f, 0.012f, 1.0f)}, {0x3F7185DB, Pack(64)}});
    int texts = 0;
    for (int cell : s.Children(kCells)) {
        int item = -1;
        std::vector<int> names;
        for (int e : s.Children(cell))
            for (int c : s.Components(e))
                if (s.Type(c) == kMenuItem) item = c;
                else if (s.Type(c) == kMenuText) names.push_back(c);
        for (int c : names) {
            Require(item >= 0, "entry of the database");
            s.SetProp(c, pColour, Pack(0.30f, 0.80f, 1.0f, 1.0f)), s.SetProp(c, pBelow, Pack(0.14f, 0.62f, 0.95f, 1.0f));
            s.Connect(item, sShown, mColor, c, -1, edge);
            texts++;
        }
    }
    Is(texts, kCellTexts, "names of the database");

    constexpr int kItems = 19313, kItemsText = 3628, kRelays[] = {6193, 6194};
    for (int n = 0; n < 2 * kAreaRows; n++) {  // a text for each line: the font's own line distance is too small to read
        const bool count = n >= kAreaRows;
        const Map m = s.Clone(kItems, s.Parent(kItems));
        const int entity = m.at(kItems), text = m.at(kItemsText);
        s.SetProp(text, pTextKey, s.TextRef((count ? kAreaCounts : kAreaNames) + std::to_string(n % kAreaRows)));
        if (count) s.SetProp(text, pColour, Pack(0.0f, 0.956f, 0.94f, 1.0f));
        Vec3 at = s.Position(kItems);
        at.x = count ? 7.41f : 6.45f, at.y = -1.3f - 0.32f * (float)(n % kAreaRows);
        s.SetPosition(entity, at);
        s.Shrink(entity, 0.82f);
        for (int relay : kRelays)
            for (const Conn& c : s.Conns(relay))
                if (c.target == s.Guid(kItems)) s.Connect(relay, c.state, c.msg, entity, c.sdec, c.sdap);
    }

    // the map: above the name of the area, shown and hidden like what stands behind the name of the room
    constexpr int kRoom = 20833, kRoomText = 3811, kRoomShow = 7284, kRoomHide = 4582;
    const Map room = s.Clone(kRoom, s.Parent(kRoom));
    const int count = room.at(kRoom);
    s.SetProp(room.at(kRoomText), pTextKey, s.TextRef(kMapCount));
    Vec3 above = s.Position(kRoom);
    above.x -= 0.66f, above.y += 1.3f;  // a smaller text shrinks towards its middle
    s.SetPosition(count, above), s.Shrink(count, 0.8f);
    Require(s.Type(kRoomShow) == 0xABBCFC6A && s.Type(kRoomHide) == 0x8FE0BFC9, "names on the map");
    s.Connect(kRoomShow, sYes, mActivate, count), s.Connect(kRoomHide, sRelay, mDeactivate, count);

    // the bar hides and shows its own two signs, so these are copies of a plain text, which the pages turn on
    constexpr int kLogGroup = 21489;
    const int bar = s.Parent(kLogGroup);
    constexpr struct {
        float x;
        uint32_t align;
        const char* key;
        int sign;  // L or R: it turns grey where it does nothing, and so does the name
    } kSides[] = {{-2.07f, kRight, kTabLeft, 4133}, {2.03f, kLeft, kTabRight, 4134}};
    const auto colour = [&](float red, float green, float blue) { return s.AddParams("SDAP", kColorParams, {{0xB4FA4AC1, Bytes(1, 1)}, {0x7A77A3DA, Pack(red, green, blue, 1.0f)}}); };
    const int grey = colour(0.02f, 0.045f, 0.055f), plain = colour(0.15f, 0.30f, 0.31f);
    for (const auto& side : kSides) {
        const Map m = s.Clone(kItems, bar);
        const int text = m.at(kItemsText), entity = m.at(kItems);
        s.SetProp(text, pTextKey, s.TextRef(side.key));
        s.SetProp(text, pAlign, Pack(side.align));
        s.SetPosition(entity, {side.x, 3.42f, s.Position(kItems).z});
        s.Shrink(entity, 0.78f);
        int places = 0;
        for (int group : s.Children(bar))
            for (int e : s.Children(group))
                for (int c : s.Components(e))
                    if (s.Type(c) == kMenuItem) s.Connect(c, sFocus, mActivate, entity), places++;
        Require(places >= 7, "pages of the menu");
        Require(s.Type(side.sign) == kMenuItem, "signs of the bar");
        s.Connect(side.sign, sBlur, mColor, text, -1, grey), s.Connect(side.sign, sFocus, mColor, text, -1, plain);
    }
    constexpr int kLogList = 1502, kLogItems[] = {3839, 3840, 3841, 3842, 3843, 3844, 3845};
    for (int item : kLogItems) s.Connect(item, sFocus, kNoteLog, kLogList);
    std::set<Bytes> categories;
    for (char n : {'0', '1', '2', '5', '6', '7', '8'}) categories.insert(s.TextRef(std::string("Menu_LogbookCategory") + n));
    for (int e = 0, n = s.Count(); e < n; e++)  // room for the count behind the name of a category
        if (s.Type(e) == kEntity)
            for (int c : s.Components(e))
                if (s.Type(c) == kMenuText && categories.count(s.Prop(c, pTextKey))) s.Shrink(e, 0.93f);
}

Bytes BuildPause(const Bytes& file, bool ownTabs, Bytes* scrollingLayout) {
    Scene s(file);
    UnlockHardInGame(s);
    OpenDesigns(s);
    {
        constexpr int kScrolling = 2846;
        Require(s.Type(kScrolling) == kLayout && s.Links(kScrolling).empty() && s.Conns(kScrolling).empty(), "scrolling layout");
        *scrollingLayout = s.Data(kScrolling);
    }
    constexpr int kPage = 21152, kOptions = 7111, kList = 1518, kStates = 4352;
    constexpr int kShow = 5171, kHide = 5172, kEnable = 5173, kDisable = 5174, kReset = 5175, kShowEntity = 15807;
    const std::set<int> kPageParts = {15806, 15807, 15808, 15809, 15810, 15811};  // of the page itself: no rows
    constexpr float kFirstY = 2.508863925933838f;
    constexpr int kLeftList = 1509, kLeftLast = 14665, kTabGroup = 21037, kTabItem = 14560, kTabItemc = 3878;
    constexpr int kTabSwitch = 14568, kTabCondition = 14569, kTabConditionc = 7330;
    constexpr int kSection = 21045, kSectionShow = 4820, kSectionHide = 4821, kLeftShow = 4798, kLeftHide = 4799;
    constexpr float kTabY = 1.604994297027588f, kSectionY = 2.3045570850372314f, kLastTabY = -1.395005702972412f;
    constexpr int kPromptSwitch = 304;  // the prompts at the bottom: on = change, off = select
    const Parts slider{21159, 15870, 3939, 15882, 3940, 4255, {3394, 3395}, 3396, 213};
    const Parts toggle{21170, 16005, 3947, 15993, 3946, 747, {3403, 3404}, -1, 218};
    const auto [kind, body] = s.Params("SDAP", toggle.tip);
    Require(kind == Pack((uint32_t)kTooltip), "description of a row");
    Builder b(s, slider, toggle, 12873, kTabSwitch, Get<uint32_t>(body, 2), false);


    int design = -1;  // the row that opens the designs of the bike
    // --- pages: copies of "Video" with one switch and one slider row, from which the others are copied
    auto makePage = [&](const std::vector<Entry>& entries, uint32_t go) {  // go: where Row::Go leads, + its number
        const bool sliders = std::any_of(entries.begin(), entries.end(), Builder::IsSlider);
        const bool switches = !std::all_of(entries.begin(), entries.end(), Builder::IsSlider);
        std::set<int> drop;
        for (int e : s.Children(kPage))
            if (!kPageParts.count(e) && !(sliders && e == slider.group) && !(switches && e == toggle.group)) drop.insert(e);
        const Map page = s.Clone(kPage, s.Parent(kPage), drop);
        const int options = page.at(kOptions), list = page.at(kList);
        std::set<Bytes> gone;
        for (int e : drop)
            for (int x : s.Subtree(e)) {
                gone.insert(s.Guid(x));
                for (int c : s.Components(x)) gone.insert(s.Guid(c));
            }
        for (const auto& [from, to] : page) s.DropRefs(to, gone);
        s.SetProp(list, pNoWait, Bytes(1, 1));

        Map first[2];
        Conn read[2] = {};
        float y0[2] = {};
        for (int k = 0; k < 2; k++) {
            if (!(k ? sliders : switches)) continue;
            const Parts& p = k ? slider : toggle;
            for (int e : s.Subtree(p.group)) {
                first[k][e] = page.at(e);
                for (int c : s.Components(e)) first[k][c] = page.at(c);
            }
            int n = 0;
            for (const Conn& c : s.Conns(options))
                if (c.msg == (k ? mSliderRead : mRead)) read[k] = c, n++;
            Require(n == 1 && read[k].target == s.Guid(page.at(p.value)), "read-back of a value");
            Is(s.Disconnect(options, read[k].state, read[k].target), 1, "read-back of a value");
            y0[k] = s.Position(page.at(p.item)).y;
            for (int e : {p.item, p.sub}) Is(s.DropLink(list, lItem, s.Guid(page.at(e))), 1, "row of the list");
        }
        for (const Link& l : s.Links(list)) Require(l.kind != lItem, "rows left in the list");
        // all copies first, while the first row of each kind still has its original messages
        std::vector<Map> rows;
        bool used[2] = {};
        for (const Entry& e : entries) {
            const int k = Builder::IsSlider(e);
            if (used[k]) {
                const Map c = s.Clone(first[k].at((k ? slider : toggle).group), page.at(kPage));
                Map m;
                for (const auto& [from, to] : first[k]) m[from] = c.at(to);
                rows.push_back(m);
            } else {
                used[k] = true;
                rows.push_back(first[k]);
            }
        }
        for (size_t n = 0; n < rows.size(); n++) s.AddListEntry(list, rows[n].at(Builder::IsSlider(entries[n]) ? slider.item : toggle.item), (int)n);
        for (size_t n = 0; n < rows.size(); n++) s.AddListEntry(list, rows[n].at(Builder::IsSlider(entries[n]) ? slider.sub : toggle.sub), -1);
        if (entries.size() > (size_t)Get<int>(s.Prop(list, pVisible), 0)) AddBar(s, 21213, 16509, list, page.at(kPage), {0, 0, 0});  // of the game's page "Camera"
        const int greyHead = s.AddParams("SDAP", kItemState, {});
        for (size_t n = 0; n < rows.size(); n++) {
            const Entry& e = entries[n];
            const Map& m = rows[n];
            const int k = Builder::IsSlider(e);
            const Parts& p = k ? slider : toggle;
            b.MakeRow(m, e, go, options);
            if (e.row == Row::Setting) s.Connect(options, read[k].state, kRow + e.n, m.at(p.value), read[k].sdec, read[k].sdap);
            if (e.row == Row::Bind || e.row == Row::Action || e.row == Row::Go)
                Is(s.SetConnMsgTo(m.at(p.itemc), sFocus, s.Guid(kPromptSwitch), mFalse), 1, "prompts of a row");
            const float dy = kFirstY - kRowHeight * (float)n - y0[k];
            for (const auto& [from, to] : m)
                if (s.Type(to) == kEntity) s.Move(to, dy);
            if (e.row == Row::Head)
                for (int i : {m.at(p.itemc), m.at(p.subc)}) s.Connect(page.at(kShow), sRelay, mItemState, i, -1, greyHead);
            if (e.row == Row::Action && e.n >= kTitleRow && e.n < kTitleRow + kTitleRows)
                s.Connect(page.at(kShow), sRelay, kUse + (uint32_t)(e.n - kTitleRow), b.GreySwitch(e.n, m.at(p.itemc), page.at(kPage)));
            if (e.row == Row::Action && e.n == kDesignRow) design = m.at(p.subc);
            if (e.row == Row::Setting && Greyable(e.n))
                s.Connect(page.at(kShow), sRelay, kGrey + e.n, b.GreySwitch(e.n, m.at(p.itemc), page.at(kPage)));
        }
        return page;
    };
    std::vector<Map> pages;
    for (const auto& entries : Pages()) pages.push_back(makePage(entries, kGoPause + 1));

    // --- the entry "PC Settings" stands for all of them: relays like the four of one page
    const int parent = s.Parent(kPage);
    auto join = [&](const std::vector<Map>& all, uint32_t show, uint32_t input, uint32_t lists) {
        std::map<int, int> host;
        for (int r : {kShow, kHide, kEnable, kDisable}) {
            host[r] = s.Clone(kShowEntity, parent).at(kShow);
            s.ClearConns(host[r]);
        }
        for (size_t k = 0; k < all.size(); k++) {
            const Map& p = all[k];
            for (const auto& [on, off, msg] : {std::tuple{kShow, kHide, show}, std::tuple{kEnable, kDisable, input}}) {
                const int sw = b.NewSwitch(parent);
                s.Connect(host[on], sRelay, msg + (uint32_t)k, sw);
                s.Connect(sw, sTrue, mRelay, p.at(on));
                s.Connect(sw, sFalse, mRelay, p.at(off));
            }
            for (int r : {kHide, kDisable}) s.Connect(host[r], sRelay, mRelay, p.at(r));
            s.Connect(p.at(kEnable), sRelay, mFocus, p.at(kList));  // the first row may be a header: the next one gets the focus
            s.Connect(p.at(kShow), sRelay, lists + (uint32_t)k, p.at(kList));
        }
        return host;
    };
    std::map<int, int> host = join(pages, kShowPause, kInputPause, kListPause);

    // --- the last page, "amiibo" in the game: that of the bike (PcMenu.cpp gives it its name). The rows that read an amiibo and choose a design
    // stay away. Ours come when the page opens and when the designs are closed, and go when these open. The figure of Vi-O-La moves to the
    // left of the rows, those of the others out of the picture
    {
        constexpr int kMachine = 4357, kOpen = 6439, kOn = 6440, kOff = 6441, kClose = 6442, kOldList = 1547, kSound = 4555;
        constexpr uint32_t kDesigns = 0x42B53B97;
        const int kAround[] = {12871, 12782, 12783};  // the description of a row; what covers the rows above and below the seven that are shown
        std::vector<Map> bike;
        for (const auto& entries : BikePages()) bike.push_back(makePage(entries, kGoBike));
        const std::map<int, int> to = join(bike, kShowBike, kInputBike, kListBike);
        Require(design >= 0 && s.Type(kMachine) == s.Type(kStates) && s.ComponentOf(20330, kMenuItem) == 4147 && s.Type(kOldList) == s.Type(kList), "page of the bike");
        s.Connect(design, sPress, kDesigns, kMachine);
        s.Connect(design, sPress, mRelay, kSound);
        for (int relay : {kOpen, kOn, kOff, kClose}) s.ClearConns(relay);
        s.Connect(kOpen, sRelay, mRelay, kOn);
        for (int entity : kAround) s.Connect(kOn, sRelay, mActivate, entity);
        for (int r : {kShow, kEnable}) s.Connect(kOn, sRelay, mRelay, to.at(r));
        // the options need them too, and have opened before her page has closed: the launcher knows where it goes
        const int covers = b.NewSwitch(parent);
        for (int entity : kAround) s.Connect(covers, sFalse, mDeactivate, entity);
        for (const Map& page : bike)  // again: when she comes from the options, these take them away after our page has opened
            for (int entity : kAround) s.Connect(page.at(kEnable), sRelay, mActivate, entity);
        for (int relay : {kOff, kClose}) {
            for (int r : {kDisable, kHide}) s.Connect(relay, sRelay, mRelay, to.at(r));
            s.Connect(relay, sRelay, kCovers, covers);
        }
        for (int figure : {13202, 13203, 13205, 13206}) s.Move(figure, 100);
        for (int figure : {13204, 13207}) {
            Vec3 p = s.Position(figure);
            p.x = -5.95f, p.y = -0.3f;
            s.SetPosition(figure, p);
            s.Shrink(figure, 0.68f);
        }
        // "Overview" has the same state of the menu's machine: the figure comes through a switch, and the launcher says which page it is
        const int seen = b.NewSwitch(parent);
        for (int figure : {13204, 13207}) {
            for (uint32_t state : {0x857D0289u, 0xF3796FCAu}) {
                Is(s.SetConnMsgTo(kMachine, state, s.Guid(figure), kFigure), 1, "figure of the bike");
                Is(s.Retarget(kMachine, state, s.Guid(figure), s.Guid(seen)), 1, "figure of the bike");
            }
            s.Connect(seen, sTrue, mActivate, figure);
            s.Connect(seen, sFalse, mDeactivate, figure);
        }
    }

    // --- the bar at the top: "Overview" in the middle, a copy of the logbook's place that opens the state of the last page. What the pages have in
    // common stays: a group of a light, the item, its switches and three pictures (greyed out, chosen, not chosen)
    {
        constexpr int kTabList = 1543, kLogGroup = 21489, kLogItem = 20082, kLast = 6, kMainMachine = 4354;
        constexpr uint32_t kMenuItemType = 0x3CFFFC01, kPicture = 0xDF31EC16, mTitle = 0x9E91CD67, kTitleParam = 0xA50F25C3, kLogState = 0x8A65A38C, kBikeState = 0x11DAC449;
        constexpr struct { int group, item; } kGroups[kLast] = {{21487, 20066}, {21488, 20074}, {21492, 20106}, {21489, 20082}, {21490, 20090}, {21491, 20098}};
        for (const auto& g : kGroups) Require(s.Parent(g.item) == g.group, "the bar of the menu");
        auto pictureOf = [&](int entity) {
            for (int c : s.Components(entity))
                if (s.Type(c) == kPicture) return c;
            return -1;
        };
        auto swap = [&](int c, const Bytes& from, const Bytes& to) {  // an asset in the data of a component
            Bytes d = s.Data(c);
            const size_t at = d.find(from);
            if (at == Bytes::npos) return 0;
            s.SetData(c, d.replace(at, 16, to));
            return 1;
        };
        const Map copy = s.Clone(kLogGroup, s.Parent(kLogGroup));
        const int item = copy.at(kLogItem), itemc = s.ComponentOf(item, kMenuItemType);
        int kind = 0;
        for (const Conn& c : s.Conns(itemc))
            if (c.msg == mTitle) {
                const int title = s.AddParams("SDAP", Get<uint32_t>(s.Params("SDAP", c.sdap).first, 0), {{kTitleParam, s.TextRef(kOverviewTitle)}});
                kind += s.SetConnParams(itemc, c.sdap, title);
            }
        Is(kind, 1, "title of a page");
        for (int n = 3; n < kLast; n++) Is(s.DropLink(kTabList, lItem, s.Guid(kGroups[n].item)), 1, "list of the pages");
        std::vector<std::pair<int, int>> places;  // group, item
        for (int n = 0; n < kLast; n++) {
            if (n == kTabOverview) places.emplace_back(copy.at(kLogGroup), item);
            places.emplace_back(kGroups[n].group, kGroups[n].item);
        }
        for (int n = kTabOverview; n < (int)places.size(); n++) s.AddListEntry(kTabList, places[(size_t)n].second, n, places[(size_t)n - 1].second);
        for (int n = 0; n < (int)places.size(); n++) {
            const auto [group, i] = places[(size_t)n];
            const int c = s.ComponentOf(i, kMenuItemType);
            // the list hears which page it is before the machine does
            std::vector<uint32_t> state;
            for (const Conn& x : s.Conns(c))
                if (x.state == sFocus && x.target == s.Guid(kMainMachine)) state.push_back(x.msg);
            Is((int)state.size(), 1, "state of a page");
            s.Disconnect(c, sFocus, s.Guid(kMainMachine));
            s.Connect(c, sFocus, kNoteTab + (uint32_t)n, kTabList);
            if (i == item) Require(state[0] == kLogState, "state of a page");
            s.Connect(c, sFocus, i == item ? kBikeState : state[0], kMainMachine);
            if (!ownTabs) continue;  // the game's bar has six places
            const std::vector<int> parts = s.Children(group);
            float x = 0;
            int pictures = 0;
            for (int e : parts)
                if (pictureOf(e) >= 0) x = s.Position(e).x, pictures++;
            Is(pictures, 3, "pictures of a page");
            for (int e : parts) {
                Vec3 p = s.Position(e);
                p.x += ((float)n - 3) * (3.0f / 7) - x;
                s.SetPosition(e, p);
                if (pictureOf(e) >= 0) s.Shrink(e, 0.92f);
            }
        }
        if (ownTabs) {
            const TabPictures& t = Tabs();
            int found = 0;
            for (int e : s.Children(copy.at(kLogGroup)))
                if (const int c = pictureOf(e); c >= 0) found += swap(c, t.icon, t.ourIcon) + swap(c, t.iconLit, t.ourIconLit);
            Is(found, 2, "pictures of a page");
        }
    }

    // --- the list on the left: a section header and the entry
    const int left = s.Parent(kTabGroup);
    const float sectionY = kLastTabY - 0.55f;
    auto shift = [&](const Map& m, float dy) {
        for (const auto& [from, to] : m)
            if (s.Type(to) == kEntity) s.Move(to, dy);
    };
    const Map section = s.Clone(kSection, left);
    shift(section, sectionY - kSectionY);
    for (int t : {3297, 3298}) s.SetProp(section.at(t), pTextKey, s.TextRef(LabelKey("Section")));
    s.Connect(kLeftShow, sRelay, kNoteLeft, kLeftList);
    s.Connect(kLeftShow, sRelay, mRelay, section.at(kSectionShow));
    s.Connect(kLeftHide, sRelay, mRelay, section.at(kSectionHide));
    const Map tab = s.Clone(kTabGroup, left);
    shift(tab, sectionY - 0.35f - kTabY);
    for (int t : {3281, 3282}) s.SetProp(tab.at(t), pTextKey, s.TextRef(LabelKey("PcSettings")));
    s.AddListEntry(kLeftList, tab.at(kTabItem), 9, kLeftLast);
    s.AddProp(kLeftList, pWraps, Bytes(1, 1));  // up from the first entry leads to the last one, ours
    Is(s.Retarget(tab.at(kTabItemc), sFocus, s.Guid(kShow), s.Guid(host[kShow])), 1, "focus of the entry");
    Is(s.Retarget(tab.at(kTabItemc), sBlur, s.Guid(kHide), s.Guid(host[kHide])), 1, "focus of the entry");

    // --- the menu's state machine has one state per page and gets no new one: ours shares the state of "Video". A switch
    // remembers which of the two entries had the focus, conditions on it lead to the relays of the right page
    const Map which = s.Clone(kTabSwitch, tab.at(kTabGroup));
    const int ours = s.ComponentOf(which.at(kTabSwitch), kSwitch);
    s.Connect(tab.at(kTabItemc), sFocus, mTrue, ours);
    s.Connect(kTabItemc, sFocus, mFalse, ours);
    using Targets = std::vector<std::pair<uint32_t, int>>;
    auto choose = [&](const Targets& yes, const Targets& no) {
        const int c = s.Clone(kTabCondition, tab.at(kTabGroup)).at(kTabConditionc);
        s.ClearConns(c);
        s.ReplaceGuid(c, s.Guid(kTabSwitch), s.Guid(which.at(kTabSwitch)));
        for (const auto& [msg, target] : yes) s.Connect(c, sYes, msg, target);
        for (const auto& [msg, target] : no) s.Connect(c, sNo, msg, target);
        return c;
    };
    const int enter = choose({{mRelay, host[kShow]}, {mRelay, host[kEnable]}}, {{mRelay, kShow}, {mRelay, kEnable}});
    const int again = choose({{mRelay, host[kEnable]}}, {{mRelay, kEnable}});
    const int options = pages[0].at(kOptions);
    const int reset = choose({{kResetPage, options}}, {{mRelay, kReset}});
    auto through = [&](uint32_t state, int relay, int condition) {
        Is(s.Retarget(kStates, state, s.Guid(relay), s.Guid(condition)), 1, "state of the page");
        Is(s.SetConnMsgTo(kStates, state, s.Guid(condition), mEval), 1, "state of the page");
    };
    through(0x655F8CBC, kShow, enter);
    Is(s.Disconnect(kStates, 0x655F8CBC, s.Guid(kEnable)), 1, "state of the page");
    through(0xC635E473, kEnable, again);
    through(0x78545D68, kReset, reset);
    // Fast travel: a second line of buttons above the one of the map, a copy of it. The game's line is a text with four places, each filled from
    // a list of texts; the copy has one place, whose list is chosen from by launcher/FreeGame.cpp: nothing, the button, the button in grey, and the one of the boss rush
    constexpr int kLine = 13534, kLineText = 3178, kRotateEntity = 13532, kRotate = 4232, kLineOn = 7290, kLineOff = 4620, kLineBuild = 4619;
    constexpr uint32_t kSelector = 0x5445F685, pValues = 0x077B209E, pName = 0x02D82635, pIndex = 0x9D57D098, pValue = 0xF3046B43;
    constexpr uint32_t mBuild = 0xA1F829A3, sChanged = 0xABFA7BB8;
    const Bytes lFirst("\xfe\x7d\x26\xad", 4);
    constexpr size_t kFirstEnd = 32;  // of the list's first text, the empty one
    Bytes choices = s.Data(kRotate);
    Require(s.Type(kLineText) == kMenuText && s.Type(kRotate) == kSelector && Get<uint32_t>(choices, 6) == pValues && Get<uint32_t>(choices, 12) == 2 &&
                choices.size() == 12u + Get<uint16_t>(choices, 10) && Get<uint16_t>(choices, 16) == 1 && Get<uint32_t>(choices, 18) == pName && Get<uint16_t>(choices, 30 + 2) == 3,
            "buttons of the map");
    choices.resize(kFirstEnd);
    int number = 1;
    for (const char* key : {kTravelKey, kTravelOffKey, kAgainKey}) {
        const Bytes ref = s.TextRef(key);
        choices += Pack((uint16_t)3) + Pack(pName, (uint16_t)ref.size()) + ref + Pack(pIndex, (uint16_t)4, number) + Pack(pValue, (uint16_t)4, number);
        number++;
    }
    Set(choices, 12, (uint32_t)number), Set(choices, 10, (uint16_t)(choices.size() - 12));
    const Map line = s.Clone(kLine, -1), place = s.Clone(kRotateEntity, -1);
    const int lineText = line.at(kLineText), selector = place.at(kRotate);
    s.SetData(selector, choices);
    s.SetProp(lineText, pTextKey, s.TextRef(kTravelLineKey));
    s.ReplaceGuid(lineText, s.Guid(kRotateEntity), s.Guid(place.at(kRotateEntity)));
    Require(lFirst == s.Links(lineText).front().kind, "places of the map's buttons");
    Is(s.Retarget(selector, sChanged, s.Guid(kLineText), s.Guid(lineText)), 1, "buttons of the map");
    for (int entity : {line.at(kLine), place.at(kRotateEntity)}) {  // the window for a mark takes their place
        s.Connect(kLineOn, sYes, mActivate, entity);
        s.Connect(kLineOff, sRelay, mDeactivate, entity);
    }
    s.Connect(kLineBuild, sRelay, mBuild, lineText);
    Vec3 above = s.Position(kLine);
    above.y += 0.42f;
    s.SetPosition(line.at(kLine), above);
    s.Connect(kStates, 0xBF96760A, kResetAll, options);
    s.Connect(kStates, 0x2F9A3A50, mRelay, host[kDisable]);
    for (uint32_t state : {0x721277CBu, 0x3DF3FC1Cu}) s.Connect(kStates, state, mRelay, host[kHide]);
    ClearPause(s);
    Readable(s);
    return s.Write();
}

}  // namespace

Built BuildMenus(const Bytes& title, const Bytes& pause, bool ownTabs) { return BuildMenus(title, pause, ownTabs, {}); }
Built BuildMenus(const Bytes& title, const Bytes& pause, bool ownTabs, const std::vector<GalleryFilm>& films) {
    Built out;
    Bytes scrolling;
    out.pause = BuildPause(pause, ownTabs, &scrolling);
    try {
        out.title = BuildTitle(title, scrolling, &films);
    } catch (const GalleryError& e) {
        Log("gallery: it stays the game's own: %s", e.what());
        out.title = BuildTitle(title, scrolling, nullptr);
    }
    return out;
}

}  // namespace port::pcmenu
