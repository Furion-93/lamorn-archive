// What the player has of this round and what comes next, a part of Randomizer.cpp: the page "Finds" of the pause menu, and a hint after each
// save at a station (setting RandoHints: off, the area, or the item with its place).
// The hint names the item she needs and can get to first: the same rounds of reachable places as free_spheres of the core, but from what she has
// now. Where the core does not know what the places need (without free order), it is the order of the original.

constexpr int kZones = 8, kValley = 6;  // Zone_<n>: Chrono Tower, Fury Green, Volt Forge, Flare Pool, Ice Belt, Great Mines, Sol Valley, prologue
constexpr const char* kZoneNames[kZones] = {"Chrono Tower", "Fury Green", "Volt Forge", "Flare Pool", "Ice Belt", "Great Mine", "Sol Valley", "Gal Fed"};  // in randomizer_places.txt
constexpr struct {
    u32 item;
    int zone;
} kSceneZones[] = {  // where the game's scenes give their items
    {0x03f5c010, 1}, {0xc1ef8dfa, 1}, {0x76c90c76, 1}, {0x9dd86c1f, 1}, {0xb594015b, 1}, {0xbfdc4176, 1}, {0x04a56607, 1}, {kCrystal, 1},
    {0x744f5299, 2}, {0xed100ad6, 2}, {0x2afe2ea8, 2}, {0x357f91cb, 2}, {0x5fc32ed3, 2}, {0x8a59534f, 2},
    {0x85d8c2f7, 3}, {0xbc4e562d, 3}, {0x8c517f84, 3},
    {0xf9039ccb, 4}, {0xd93bdce5, 4}, {0xd0754857, 4}, {0x2b036471, 4}, {0xe8b101dd, 4},
    {0xbc340ba0, 5},
    {0xdc796cf2, 6}, {0x27b44297, 6}, {0xc7b3e474, 6}, {0xb0d89471, 6}, {0x13e8a6bd, 6}, {0xcf2cac34, 6},
};

bool MixesCrystal() { return sStory && !g_story_on; }  // the Psychic Crystal is a thing of the round, but not one of the core's
bool JustCrystals(u32 what) { return IS_CMARK(what) && (int)(what & 15) >= K_CRYS0; }

u32 FoundAs(u32 what) { const u32* const shots = IS_CMARK(what) ? nullptr : ShotsWith(what); return shots ? shots[0] : what; }  // progressive: any of the three is the shot

[[gnu::noinline]] void FindLocations() {
    sLocations.clear();
    const auto scene = [](u32 item, int index) {
        const auto* zone = std::find_if(std::begin(kSceneZones), std::end(kSceneZones), [&](const auto& z) { return z.item == item; });
        if (const u32 what = FoundAs(InPlaceOf(item)); !JustCrystals(what)) sLocations.push_back({item, what, item, zone == std::end(kSceneZones) ? -1 : zone->zone, index, true});
    };
    for (int s = 0; s < g_nkeys; s++) scene(g_keys[s], s);
    if (MixesCrystal()) scene(kCrystal, -1);
    for (int p = 0; p < g_np; p++) {
        const int content = g_pk[p];
        const u32 what = content < NKIND ? CMARK | (u32)content : FoundAs(g_keys[content - NKIND]);
        if (JustCrystals(what)) continue;
        const std::string name = g_pname[p], area = name.substr(0, name.find(" / "));
        const auto* zone = std::find(std::begin(kZoneNames), std::end(kZoneNames), area);
        sLocations.push_back({guid_h(g_pg[p]), what, CMARK | (u32)g_po[p], zone == std::end(kZoneNames) ? -1 : (int)(zone - kZoneNames), g_nkeys + p, false});
    }
}

struct Standing {
    std::vector<bool> items;    // had, per number in g_keys; the Psychic Crystal behind them with MixesCrystal
    std::vector<bool> found;    // per sLocations
    bool powerBomb = false, story = false;
    u32 keys = 0;               // with story: bits, zone - 1
    int goal = 5;
    int hint = -1;              // in sLocations; kNothingLeft: she has all she needs
    bool operator==(const Standing&) const = default;
};
constexpr int kNothingLeft = -2;
std::mutex sStandingLock;
Standing sStanding;
std::atomic<bool> sHintWanted = false;
std::atomic<int> sPart = 0;  // of the missing items, the description of their row
std::atomic<int> sItemsRow = -1;

[[gnu::noinline]] void ForgetLocations() {
    sLocations.clear();
    std::lock_guard guard(sStandingLock);
    sStanding = {};
}

int ItemCount() { return g_nkeys + MixesCrystal(); }
u32 ItemAt(int i) { return i < g_nkeys ? g_keys[i] : kCrystal; }
int OrderOf(u32 item) {  // of the original; -1: nothing one needs to go on
    int optional = 0;
    const int t = logic_t(item, &optional);
    return optional || (item == kCrystal && !sStory) ? -1 : t;
}

// The first item she needs and does not have, as a number in sLocations
[[gnu::noinline]] int NextFind(const Standing& now) {
    const auto missing = [&](u32 what) {
        if (IS_CMARK(what) || OrderOf(what) < 0) return false;
        for (int i = 0; i < ItemCount(); i++)
            if (ItemAt(i) == what) return !now.items[(size_t)i];
        return false;
    };
    const int n = g_nkeys, count = n + std::max(g_np, 0);
    std::vector<int> number((size_t)count, -1);  // place of the core -> sLocations
    for (size_t i = 0; i < sLocations.size(); i++)
        if (sLocations[i].index >= 0) number[(size_t)sLocations[i].index] = (int)i;
    if (g_logic_on && g_free_on && g_np > 0) {
        std::vector<int> content((size_t)count);
        std::vector<bool> seen((size_t)count);
        u32 have = now.powerBomb ? PB_BIT : 0, scenes = 0;
        for (int i = 0; i < n; i++)
            if (now.items[(size_t)i]) have |= c_bit(NKIND + i);
        const auto open = [&](int l) {
            seen[(size_t)l] = true;
            if (const int bit = l < n ? lt_index(g_keys[l]) : -1; bit >= 0) scenes |= 1u << bit;
        };
        for (int l = 0; l < count; l++) {
            const int c = l < n ? g_slotc[l] : g_pk[l - n];
            content[(size_t)l] = c;
            for (int i = 0; c >= NKIND && i < n; i++)
                if (g_keys[i] == FoundAs(c_key(c))) content[(size_t)l] = NKIND + i;
            if (const int i = number[(size_t)l]; i >= 0 && now.found[(size_t)i]) open(l);
        }
        int bomb = -1;  // the first power bomb expansion on the way: needed too, if nothing else is in reach
        for (;;) {
            int story = 255, best = -1;
            for (int s = 0; s < n; s++)
                if (!seen[(size_t)s] && !g_slot_opt[s]) story = std::min<int>(story, g_slot_t[s]);
            std::vector<int> reached;
            for (int l = 0; l < count; l++)
                if (!seen[(size_t)l] && loc_ok(l, n, have, scenes, story) && own_ok(l, n, have, content.data())) reached.push_back(l);
            if (reached.empty()) break;
            int bombHere = -1;
            for (int l : reached) {
                open(l);
                const int c = content[(size_t)l], i = number[(size_t)l];
                have |= c_bit(c);
                if (i < 0) continue;
                if (c == 4 && !now.powerBomb && bombHere < 0) bombHere = i;
                if (missing(sLocations[(size_t)i].what) && (best < 0 || OrderOf(sLocations[(size_t)i].what) < OrderOf(sLocations[(size_t)best].what))) best = i;
            }
            if (best >= 0) return bomb >= 0 ? bomb : best;
            if (bomb < 0) bomb = bombHere;
        }
    }
    int best = kNothingLeft, first = 0;
    for (size_t i = 0; i < sLocations.size(); i++) {
        const Location& l = sLocations[i];
        if (!missing(l.what)) continue;
        int optional = 0;
        const int order = l.scene ? logic_t(l.usually, &optional) : OrderOf(l.what);
        if (best < 0 || order < first) best = (int)i, first = order;
    }
    return best;
}

std::string Words(const char* key) { return port::message::InGameLanguage(key); }
std::string Words(const char* key, const std::string& value) {  // With of port/Message.h marks the value for our own window
    std::string s = Words(key);
    if (const size_t at = s.find('%'); at != s.npos) s.replace(at, 1, value);
    return s;
}
std::string ZoneName(int zone) { return zone < 0 ? "?" : Words(("Zone_" + std::to_string(zone)).c_str()); }
std::string NameOf(u32 what) {
    char key[24];
    if (IS_CMARK(what)) std::snprintf(key, sizeof key, "R_Item_k%d", (int)(what & 15));
    else std::snprintf(key, sizeof key, "R_Item_%08x", what);
    return Words(key);
}
std::string HintText(int hint, bool exact) {  // what comes after "next important find:"
    const Location& l = sLocations[(size_t)hint];
    if (!exact) return ZoneName(l.zone);
    return NameOf(l.what) + " (" + ZoneName(l.zone) + ", " + (l.what == l.usually ? Words("R_HintUsual") : Words("R_HintPlace", NameOf(l.usually))) + ")";
}
int HintLevel() { return port::settings::Value(port::settings::RandoHints); }

[[gnu::noinline]] void ListFrame(const u8* world) {
    if (sLocations.empty()) return;
    using Clock = std::chrono::steady_clock;
    static Clock::time_point asked;
    const u8* inventory = InventoryOf(world);
    if (!inventory) return;
    Reconcile(inventory);
    Standing now;
    for (int i = 0; i < ItemCount(); i++) {
        const Stock stock = Find(inventory, ItemAt(i));
        now.items.push_back(!stock.key || stock.amount || stock.capacity);
    }
    now.powerBomb = Find(inventory, g_kind[4].key).capacity > 0;
    {
        std::lock_guard guard(sTakenLock);
        for (const Location& l : sLocations) {
            bool found = sTaken.contains(l.place);  // an item she has was found, also where a save from before this list says nothing
            for (int i = 0; !found && !IS_CMARK(l.what) && !ShotsWith(l.what) && i < ItemCount(); i++) found = ItemAt(i) == l.what && now.items[(size_t)i];
            now.found.push_back(found);
        }
    }
    now.story = mp4x_story_keys(world, &now.keys, &now.goal);
    bool changed;
    {
        std::lock_guard guard(sStandingLock);
        now.hint = sStanding.hint;
        changed = !(now == sStanding);
    }
    if (changed) {
        now.hint = NextFind(now);
        if (now.hint >= 0) port::Log("randomizer: next comes %s, zone %d", Named(ItemOf(sLocations[(size_t)now.hint].what)), sLocations[(size_t)now.hint].zone);
        std::lock_guard guard(sStandingLock);
        sStanding = now, sPart = 0;
        port::settings::Touch();
    }
    if (sHintWanted.exchange(false)) asked = Clock::now();
    if (asked == Clock::time_point() || Clock::now() - asked < std::chrono::seconds(2)) return;  // the station's own words come first
    asked = {};
    if (!HintLevel() || now.hint == -1) return;
    if (now.hint == kNothingLeft) port::message::Show("R_HintDone");
    else port::message::Show("R_Hint", HintText(now.hint, HintLevel() > 1));
}

[[gnu::noinline]] std::string MissingItems(const std::vector<std::string>& names) {  // three lines fit
    std::vector<std::string> parts;
    const auto fits = [](const std::string& s) {
        const std::string lines = port::pcmenu::Wrap(Words("R_ListItemsLeft", s) + " (9/9)", port::pcmenu::GameLanguage());
        return std::count(lines.begin(), lines.end(), '\n') < 3;
    };
    for (const std::string& name : names) {
        if (!parts.empty() && fits(parts.back() + ", " + name)) parts.back() += ", " + name;
        else parts.push_back(name);
    }
    const size_t part = (size_t)sPart % parts.size();
    return Words("R_ListItemsLeft", parts[part]) + (parts.size() > 1 ? " (" + std::to_string(part + 1) + "/" + std::to_string(parts.size()) + ")" : "");
}

[[gnu::noinline]] std::vector<port::rando::ListRow> MakeList() {
    std::vector<port::rando::ListRow> rows;
    Standing now;
    {
        std::lock_guard guard(sStandingLock);
        now = sStanding;
    }
    if (sLocations.empty() || now.found.size() != sLocations.size()) return {{Words("R_ListNone"), "", ""}};
    const auto of = [](size_t some, size_t all) { return std::to_string(some) + "/" + std::to_string(all); };
    const auto join = [](std::string* list, const std::string& one) { *list += (list->empty() ? "" : ", ") + one; };
    if (now.story) {
        std::string left;
        for (int key = 0; key < 5; key++)
            if (!(now.keys >> key & 1)) join(&left, ZoneName(key + 1));
        const int has = __builtin_popcount(now.keys);
        rows.push_back({Words("R_ListKeys"), of((size_t)has, (size_t)now.goal), has >= now.goal ? Words("R_KeysDone") : Words("R_ListKeysLeft", left)});
    }
    if (HintLevel() && now.hint >= 0)
        rows.push_back({Words("R_ListHint"), ZoneName(sLocations[(size_t)now.hint].zone), Words("R_Hint", HintText(now.hint, HintLevel() > 1))});
    else if (HintLevel())
        rows.push_back({Words("R_ListHint"), "-", Words("R_HintDone")});
    std::vector<std::string> left;
    size_t has = 0;
    for (int i = 0; i < ItemCount(); i++) {
        if (now.items[(size_t)i]) has++;
        else left.push_back(NameOf(ItemAt(i)));
    }
    sItemsRow = (int)rows.size();
    rows.push_back({Words("R_ListItems"), of(has, (size_t)ItemCount()), left.empty() ? Words("R_ListAll") : MissingItems(left)});
    for (int zone : {1, 2, 3, 4, 5, kValley, 0, 7}) {
        size_t all = 0, found = 0;
        for (size_t i = 0; i < sLocations.size(); i++)
            if (sLocations[i].zone == zone) all++, found += now.found[i];
        if (all) rows.push_back({ZoneName(zone), of(found, all), found == all ? Words("R_ListAll") : Words("R_ListOpen", std::to_string(all - found))});
    }
    return rows;
}
