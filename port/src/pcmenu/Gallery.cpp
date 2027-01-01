// Turns the grid of the gallery into tabs. Nothing in the scene names an entry: each is a group with a small picture of its own, its lock (an
// option of the game) and its number for the preview, and all of that stays with it when it moves to another place. The grid's list knows its
// entries' buttons with their place, and the number of rows: it scrolls and moves the cursor by these. The first tab uses the list of the page, the
// others copies of it; a switch per tab shows its entries and gives its list the input. Entries of the added films are copies of one of a film.
#include "Gallery.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <map>
#include <sstream>

#include "Pages.h"

namespace port::pcmenu {
namespace {

enum : uint32_t {
    mRelay = 0xD432447E, mTrue = 0x9C2A6BBE, mFalse = 0x48F65003, mAgain = 0xBA7CE752, mHide = 0xC145ACA5, mActivate = 0x41435456, mDeactivate = 0x49435456,
    mListOn = 0x2DC8D16A, mListOff = 0x05E88ECE, mListInput = 0xF129A80F, mFocus = 0xB93294E5, mColor = 0xC8C524B0,
    mCount = 0xB8FE9FD9, mFilm = 0xFEB42693, mLoud = 0x2C9E89EE,  // to a counter: its value; to the player: a film, how loud
    sRelay = 0xB4A0C8C1, sTrue = 0xA12A38A8, sFalse = 0x2A88DB57, sFocus = 0x4F3FF594, sBlur = 0xA9FAD299, sGone = 0xDA07DE94, sCount = 0x3C8EE46A,
    kSwitch = 0x05DD288E, kMenuItem = 0x3CFFFC01, kList = 0x07EDF6B2, kPicture = 0xD8726471, kCounter = 0xA7DB53C1, kOption = 0xA190EAA2, kRelay = 0x8FE0BFC9,
    pTextKey = 0xD643E3F9, pRows = 0x1C4BC52B, pMost = 0xCE73C1A7, pPictures = 0xCC12A600,
    kColorParams = 0xC33CCAAE, kCountParams = 0xC2ADD041, kIsCount = 0xF0E34255, kFilmParams = 0x6C4EE3C4, kLoudParams = 0x2BFD7E9C,
};
const Bytes lItem("\x9e\x75\xad\x96", 4);

// The page in the game's scene
constexpr int kListEntity = 12350, kListComp = 2188, kSubtitle = 12364, kSubtitleText = 3410, kPlainSwitch = 18835;
constexpr int kOpen = 4663, kClose = 4664, kInputOn = 4660, kInputOff = 4661, kBack = 4674, kHidePage = 4662, kAsk = 4665;  // kBack: from the full picture
constexpr int kWhich = 7867, kHint = 7868, kPlayer = 9189, kLarge = 9545;  // counters: entry with the focus, what unlocks it; the preview
constexpr int kFilmGroup = 20859, kFilmHint = 12;                          // "Find this cinematic in-game"
constexpr int kEntries = 140, kColumns = 4;
constexpr float kScaleOfNames = 0.9f, kGap = 0.42f, kButton = 0.42f, kLeft = -6.663f, kWidth = 13.3f, kNameX = -2.44f, kNameY = -2.95f;

// The subjects, in them the game's order: the first 8 digits of the small picture's GUID
constexpr const char* kSubjects[kGalleryTabs - 1] = {
    "4ab4abb6 b0145d71 de267146 10644a70 8e608dff 0814d4e0 9c99f481 0ec2b64e 2d926f0d 01a6d31b 33638474 41bdef55 1e488e57 70894320 fdb2731f 20b4646e 47fdcbcb "
    "b79d6236 640098a7",
    "4257cf0d f43647dc 83f14151 40bc949d e0c8d539 1e65d4cb 8cb6ff57 aebaf9b4 d85d5721 bcc62eb5 4a4c85b6 dc9f8fe2 4621505e 7f3768bf",
    "2ca88d57 19d3643a 7aec995d 48b2feb1 2dfa9024 07d341d4 d97ba403 c5b101d2 2033945e ba657de3 36a9d198 b973c76c 0161e489 e266171d 2426c1ed c4e5056e 8829a6e3 "
    "2622c1f7 bc263114 a30b98ab",
    "c125f5a1 33e6dffb bb422afc 230f8c01 13b39904 14584f0b 2d4b7272 d7fc2d50 5eaae030 e48d047e 2c02e99c 323ad8ee 5d995ad1 a5f1a358 3986c1e9 107ce7f0 bc7e4437 "
    "d906c310 55b0df4d ffdc4935 a9aaea7d 678982bf 7f3c1e61 24ec9305 1856202d 1c3ffde8 b70203d0 c1f02b9b 7318d681 772c8d51 7591764f 587f47fa 4976b963 f8dea252 "
    "0ae8c4c3 871d4b51 8b26d1d7 9a848c67 7d30c3f4 478dea96 f73c0d31 2cdcd3b3 845fb089 4a24354e 50f0ed17 e88f337e da0277fd 4a9df12e d3755713 1f8425ff 8b220bc4 "
    "6455d0ef 1f9288d0 e9a71e8a ef3f88e1 ea939a69 73379a12 5085c227 20e570e3 f0905264 65ae2286 18874042 ecd73093 ac6b5a97 44280b92",
    "81362e0d 21a83fc4 090928cc e8ad8830 1920c02b"};

std::vector<TabSpot> gSpots;

Bytes Hex(const std::string& s) {
    Bytes out;
    for (size_t i = 0; i + 1 < s.size(); i += 2) out += (char)std::strtol(s.substr(i, 2).c_str(), nullptr, 16);
    return out;
}

// how wide a name is in the subtitle's size, by the signs of the game's fonts
float WidthOf(const std::string& text) {
    float w = 0;
    for (char16_t c : Utf16(text)) {
        const auto in = [c](std::u16string_view signs) { return signs.find(c) != signs.npos; };
        w += c >= 0x1100 ? 0.31f : in(u" iljIí") ? 0.1f : in(u"rtf") ? 0.16f : c == 's' ? 0.18f : in(u"mw") ? 0.26f : c >= 'A' && c <= 'Z' ? 0.22f : 0.2f;
    }
    return w;
}

struct Builder {
    Scene& s;
    int page;

    int One(int entity, uint32_t type) const {  // the component of this kind below the entity
        int found = -1;
        for (int e : s.Subtree(entity))
            for (int c : s.Components(e))
                if (s.Type(c) == type) Require(found < 0, "one component expected"), found = c;
        Require(found >= 0, "component of an entry");
        return found;
    }
    int NewSwitch() {
        const Map m = s.Clone(kPlainSwitch, page);
        for (const auto& [from, to] : m)
            if (s.Type(to) == kSwitch) return s.ClearConns(to), to;
        throw SceneError("no switch");
    }
    int Params(int relay, uint32_t msg, int target) const {
        int found = -1, n = 0;
        for (const Conn& c : s.Conns(relay))
            if (c.msg == msg && c.target == s.Guid(target)) found = c.sdap, n++;
        Require(n == 1, "what the page tells its list");
        return found;
    }
    // text: a copy of the line under the title
    std::pair<int, int> Line(const std::string& key, float x, float y, float scale) {
        const Map m = s.Clone(kSubtitle, page);
        const int e = m.at(kSubtitle), t = m.at(kSubtitleText);
        s.SetProp(t, pTextKey, s.TextRef(key));
        s.SetPosition(e, {x, y, s.Position(e).z});
        if (scale != 1) s.Shrink(e, scale);
        return {e, t};
    }
};

// A property that gets longer
void Replace(Scene& s, int i, uint32_t prop, const Bytes& value) {
    Bytes d = s.Data(i);
    size_t q = 6;
    for (int k = 0, n = Get<uint16_t>(d, 4); k < n; k++) {
        const size_t size = Get<uint16_t>(d, q + 4);
        if (Get<uint32_t>(d, q) == prop) {
            d.replace(q + 4, 2 + size, Pack((uint16_t)value.size()) + value);
            return s.SetData(i, d);
        }
        q += 6 + size;
    }
    throw SceneError("component without the expected property");
}
Bytes PropOf(const Scene& s, int i, uint32_t prop) {
    const Bytes& d = s.Data(i);
    size_t q = 6;
    for (int k = 0, n = Get<uint16_t>(d, 4); k < n; k++) {
        const size_t size = Get<uint16_t>(d, q + 4);
        if (Get<uint32_t>(d, q) == prop) return d.substr(q + 6, size);
        q += 6 + size;
    }
    throw SceneError("component without the expected property");
}

// An entry for one more film, a copy of the game's first one. Its lock is not an option of the game but the runtime's answer.
int AddFilm(Builder& b, const GalleryFilm& film, int number) {
    Scene& s = b.s;
    const Bytes hint = Pack(kFilmHint);
    int askWas = -1;
    for (const Conn& c : s.Conns(kAsk))
        for (int e : s.Subtree(kFilmGroup))
            for (int i : s.Components(e))
                if (c.msg == mRelay && c.target == s.Guid(i)) askWas = i;
    Require(askWas >= 0, "question of an entry");
    const int pictureWas = b.One(kFilmGroup, kPicture), counterWas = b.One(kFilmGroup, kCounter), optionWas = b.One(kFilmGroup, kOption);
    int tellsWas = -1;  // sends the number and the hint when it gets the focus
    for (int e : s.Subtree(kFilmGroup))
        for (int i : s.Components(e))
            if (s.Type(i) == kRelay)
                for (const Conn& c : s.Conns(i))
                    if (c.target == s.Guid(kWhich)) tellsWas = i;
    Require(tellsWas >= 0, "number of an entry");

    const Map m = s.Clone(kFilmGroup, b.page);
    const int picture = m.at(pictureWas), counter = m.at(counterWas), option = m.at(optionWas), ask = m.at(askWas), tells = m.at(tellsWas);
    Bytes shown = PropOf(s, picture, pPictures);
    Require(shown.size() == 36, "picture of an entry");
    s.SetProp(picture, pPictures, shown.replace(20, 16, film.small));
    const int locked = s.AddParams("SDAP", kCountParams, {{0xE845EDF4, hint}});
    int number1 = 0, hint1 = 0;
    for (const Conn& c : s.Conns(tells)) {
        if (c.target != s.Guid(kWhich) && c.target != s.Guid(kHint)) continue;
        const bool which = c.target == s.Guid(kWhich);
        s.Disconnect(tells, c.state, c.target);
        s.Connect(tells, c.state, c.msg, c.target, c.sdec, which ? s.AddParams("SDAP", kCountParams, {{0xE845EDF4, Pack(number)}}) : locked);
        (which ? number1 : hint1)++;
    }
    Require(number1 == 1 && hint1 == 1, "number of an entry");
    // nothing of the copy may read or write the option of the entry it was made from
    Require(s.Disconnect(ask, sRelay, s.Guid(option)) == 1, "lock of an entry");
    int writes = 0;
    for (const auto& [from, to] : m)
        if (s.Type(to) != kEntity)
            for (const Conn& c : s.Conns(to))
                if (c.target == s.Guid(option)) writes += s.Disconnect(to, c.state, c.target);
    Require(writes == 1, "lock of an entry");
    s.ClearConns(option);
    const int seen = b.NewSwitch();
    s.Connect(ask, sRelay, kFilmAsk + (uint32_t)film.film, seen);
    s.Connect(seen, sTrue, mCount, counter, -1, s.AddParams("SDAP", kCountParams, {{0xE845EDF4, Pack(2)}}));
    s.Connect(seen, sFalse, mCount, counter, -1, s.AddParams("SDAP", kCountParams, {}));
    s.Connect(kAsk, sRelay, mRelay, ask);
    if (film.movie.empty()) {  // a press does not start the player, but the viewer
        int ways = 0;  // three ways to it, by what the entry is
        for (const int shows : {4669, 4670, 4671})
            for (const auto& [from, to] : m)
                if (s.Type(to) == kRelay && s.Disconnect(to, sRelay, s.Guid(shows))) s.Connect(to, sRelay, kFilmWatch + (uint32_t)film.film, seen), ways++;
        Require(ways == 3, "press of an entry");
        return m.at(kFilmGroup);
    }
    // the large picture and the film
    const int is = s.AddParams("SDEC", kIsCount, {{0x4AEB1E08, Pack(number)}});
    s.Connect(kWhich, sCount, mFilm, kPlayer, is, s.AddParams("SDAP", kFilmParams, {{0xD973EB4B, film.movie}}));
    s.Connect(kWhich, sCount, mLoud, kPlayer, is, s.AddParams("SDAP", kLoudParams, {{0xF1E379B6, Pack(Films()[(size_t)film.film].decibels)}}));
    return m.at(kFilmGroup);
}

}  // namespace

const char* const kGalleryKeys[kGalleryTabs] = {"Gal_People", "Gal_Tech", "Gal_Creatures", "Gal_Places", "Gal_Boards", "Gal_Films"};
const std::vector<TabSpot>& GallerySpots() { return gSpots; }

void BuildGallery(Scene& s, const std::vector<GalleryFilm>& added) {
    gSpots.clear();
    // --- the page as the game has it
    const int page = s.Parent(kListEntity);
    Builder b{s, page};
    Require(s.Type(kListComp) == kList && s.Type(kWhich) == kCounter && s.Type(kHint) == kCounter && s.Type(kLarge) == kPicture && s.Parent(kSubtitle) == page && s.Parent(kFilmGroup) == page,
            "page of the gallery");
    std::map<Bytes, int> buttons;  // start of the small picture's GUID -> the entity with the entry's menu item
    for (const Link& l : s.Links(kListComp)) {
        if (l.kind != lItem) continue;
        const int button = s.Find(l.target), group = s.Parent(button);
        Require(button >= 0 && s.Parent(group) == page, "entry of the gallery");
        const Bytes shown = PropOf(s, b.One(group, kPicture), pPictures);
        Require(shown.size() == 36 && Get<uint32_t>(shown, 0) == 2, "picture of an entry");
        Require(buttons.emplace(shown.substr(20, 4), button).second, "two entries with one picture");
    }
    Require((int)buttons.size() == kEntries, "number of entries");

    // --- one more entry per film, with a number behind the game's own: preview, film
    std::map<int, int> filmButtons;  // number in Films() -> button
    if (!added.empty()) {
        Require(Get<int>(PropOf(s, kWhich, pMost), 0) == kEntries, "number of entries");
        Bytes large = PropOf(s, kLarge, pPictures);
        Require(Get<int>(large, 0) == kEntries && large.size() == 4 + 16 * (size_t)kEntries, "large pictures");
        for (size_t n = 0; n < added.size(); n++) {
            const int number = kEntries + (int)n, group = AddFilm(b, added[n], number);
            filmButtons[added[n].film] = -1;
            const Bytes item = s.Guid(b.One(group, kMenuItem));
            for (int e : s.Children(group))
                for (int c : s.Components(e))
                    if (s.Guid(c) == item) filmButtons[added[n].film] = e;
            Require(filmButtons[added[n].film] >= 0, "button of an entry");
            large += added[n].large;
        }
        Set(large, 0, kEntries + (int)added.size());
        Replace(s, kLarge, pPictures, large);
        s.SetProp(kWhich, pMost, Pack(kEntries + (int)added.size()));
    }

    // --- which entry comes in which tab
    std::vector<std::vector<int>> tabs(kGalleryTabs);
    std::vector<std::pair<int, int>> films;  // number, button
    size_t used = 0;
    for (int k = 0; k < kGalleryTabs - 1; k++) {
        std::istringstream ids(kSubjects[k]);
        for (std::string id; ids >> id; used++) {
            const auto it = buttons.find(Hex(id));
            Require(it != buttons.end(), "an entry is missing");
            tabs[(size_t)k].push_back(it->second);
        }
    }
    for (const int n : FilmOrder()) {
        const Film& film = Films()[(size_t)n];
        if (film.picture && !film.watch) {
            const auto it = buttons.find(Hex(film.picture));
            Require(it != buttons.end(), "a film is missing");
            films.emplace_back(n, it->second), used++;
        } else if (const auto it = filmButtons.find(n); it != filmButtons.end()) {
            films.emplace_back(n, it->second);
        }
    }
    for (const auto& [n, button] : films) tabs.back().push_back(button);
    Require((int)used == kEntries, "an entry in no tab");

    // --- a list per tab, its entries from the top of the grid
    std::vector<Vec3> cells;
    for (const auto& [id, button] : buttons) cells.push_back(s.Position(s.Parent(button)));
    std::sort(cells.begin(), cells.end(), [](const Vec3& a, const Vec3& c) { return std::fabs(a.y - c.y) > 0.01f ? a.y > c.y : a.x < c.x; });
    for (const auto& [id, button] : buttons) Require(s.DropLink(kListComp, lItem, s.Guid(button)) == 1, "entry of the list");
    struct List {
        int entity, comp;
    };
    std::vector<List> lists{{kListEntity, kListComp}};
    for (size_t k = 1; k < tabs.size(); k++) {
        const Map m = s.Clone(kListEntity, page);
        lists.push_back({m.at(kListEntity), m.at(kListComp)});
    }
    for (size_t k = 0; k < tabs.size(); k++) {
        for (size_t n = 0; n < tabs[k].size(); n++) {
            const int group = s.Parent(tabs[k][n]);
            const Vec3 was = s.Position(group), to = cells[n];
            for (int e : s.Subtree(group)) {
                const Vec3 p = s.Position(e);
                s.SetPosition(e, {p.x + to.x - was.x, p.y + to.y - was.y, p.z});
            }
            s.AddListEntry(lists[k].comp, tabs[k][n], (int)n);
        }
        s.SetProp(lists[k].comp, pRows, Pack(((int)tabs[k].size() + kColumns - 1) / kColumns));
    }
    const int inputOff = b.Params(kOpen, mListInput, kListComp), inputOn = b.Params(kBack, mListInput, kListComp);
    // what the page tells its list goes to the copies too, but for "on", which the tab's switch does
    for (int relay : {kOpen, kClose, kInputOff})
        for (const Conn& c : s.Conns(relay))
            if (c.target == s.Guid(kListComp) && c.msg != mListOn)
                for (size_t k = 1; k < lists.size(); k++) s.Connect(relay, c.state, c.msg, lists[k].comp, c.sdec, c.sdap);
    for (size_t k = 1; k < lists.size(); k++) s.Connect(kHidePage, sRelay, mDeactivate, lists[k].entity);

    // --- the names of the tabs in place of the line under the title
    const Lang lang = GameLanguage();
    float names = 0;
    for (const char* key : kGalleryKeys) names += WidthOf(Text(key, lang));
    const float scale = std::min(kScaleOfNames, (kWidth - 2 * kButton - (kGalleryTabs + 1) * kGap) / names);
    for (int relay : {kOpen, kBack}) Require(s.Disconnect(relay, sRelay, s.Guid(kSubtitle)) == 1, "line under the title");
    auto colour = [&](float r, float g, float bl) { return s.AddParams("SDAP", kColorParams, {{0xB4FA4AC1, Bytes(1, 1)}, {0x7A77A3DA, Pack(r, g, bl, 1.0f)}, {0x58DB20E0, Bytes(1, 1)}}); };
    const int bright = colour(0.0667f, 0.93f, 1.0f), dim = colour(0.32f, 0.44f, 0.54f);
    std::vector<int> texts;
    float x = kLeft;
    auto name = [&](const std::string& key, float width) {
        const auto [e, t] = b.Line(key, x, kGalleryBarY, scale);
        for (int relay : {kOpen, kBack}) s.Connect(relay, sRelay, mActivate, e);
        s.Connect(kHidePage, sRelay, mDeactivate, e);
        gSpots.push_back({x, width});
        x += width + kGap;
        return t;
    };
    const int left = name("Port_Gal_L", kButton);
    for (const char* key : kGalleryKeys) texts.push_back(name(LabelKey(key), WidthOf(Text(key, lang)) * scale));
    const int right = name("Port_Gal_R", kButton);
    for (int t : {left, right}) s.Connect(kOpen, sRelay, mColor, t, -1, bright);

    // --- the name of the film with the focus, under the preview, once the player may see it
    std::vector<int> captions;
    for (const auto& [n, button] : films) {
        const auto [e, t] = b.Line(LabelKey("Film_" + std::to_string(n)), kNameX, kNameY, 1);
        (void)t;
        const int sw = b.NewSwitch(), item = s.ComponentOf(button, kMenuItem), counter = b.One(s.Parent(button), kCounter);
        s.Connect(sw, sTrue, mActivate, e);
        s.Connect(sw, sFalse, mDeactivate, e);
        s.Connect(kHidePage, sRelay, mDeactivate, e);
        s.Connect(item, sFocus, kFilmFocus + (uint32_t)n, sw);
        for (uint32_t state : {(uint32_t)sBlur, (uint32_t)sGone}) s.Connect(item, state, kFilmBlur + (uint32_t)n, sw);
        std::map<Bytes, std::vector<int>> on;  // 1: new, 2: looked at; the switch that gets both is the one for "unlocked"
        for (const Conn& c : s.Conns(counter))
            if (c.state == sCount && c.msg == mTrue) on[c.target].push_back(c.sdec);
        std::vector<int> open;
        for (const auto& [target, when] : on)
            if (when.size() == 2) open = when;
        Require(open.size() == 2, "lock of an entry");
        for (int when : open) s.Connect(counter, sCount, kFilmOpen + (uint32_t)n, sw, when);
        s.Connect(kOpen, sRelay, kFilmBlur + (uint32_t)n, sw);
        captions.push_back(sw);
    }
    for (int sw : captions) s.Connect(kBack, sRelay, mAgain, sw);

    // --- a switch per tab: on = its entries show and its list has the input
    for (size_t k = 0; k < tabs.size(); k++) {
        const int sw = b.NewSwitch(), list = lists[k].comp;
        for (int button : tabs[k]) s.Connect(sw, sFalse, mHide, s.ComponentOf(button, kMenuItem));
        s.Connect(sw, sFalse, mListInput, list, -1, inputOff);
        s.Connect(sw, sFalse, mListOff, list);
        s.Connect(sw, sFalse, mDeactivate, lists[k].entity);  // the entry with the cursor tells the preview again when the list comes back
        s.Connect(sw, sFalse, mColor, texts[k], -1, dim);
        if (k + 1 == tabs.size())
            for (size_t n = 0; n < films.size(); n++) s.Connect(sw, sFalse, kFilmBlur + (uint32_t)films[n].first, captions[n]);
        s.Connect(sw, sTrue, mActivate, lists[k].entity);
        s.Connect(sw, sTrue, mListInput, list, -1, inputOn);
        s.Connect(sw, sTrue, mListOn, list);
        s.Connect(sw, sTrue, mFocus, list);
        s.Connect(sw, sTrue, kListGallery + (uint32_t)k, list);
        s.Connect(sw, sTrue, mColor, texts[k], -1, bright);
        s.Connect(kOpen, sRelay, kShowGallery + (uint32_t)k, sw);
        for (int relay : {kInputOn, kBack}) s.Connect(relay, sRelay, mAgain, sw);  // the input comes back: only for the list of the current tab
    }
}

}  // namespace port::pcmenu
