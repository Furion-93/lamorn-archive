// Achievements (port/Achievements.h): what the running game says about them. Part of FreeGame.cpp.

namespace achievements = port::achievements;

struct {
    achievements::Snapshot last;
    std::vector<int> news;  // reached, not told yet
    i64 looked = 0, since = 0;
    int seen = -1;          // slots::Seen() at the last step
    bool paused = false;    // the pause menu was open
} gAch;
constexpr u32 kGlove = 0x03F5C010, kViolaItem = 0xED100AD6, kEnergyItem = 0x97FB12A6, kPowerBombs = 0x84C7B9F4, kBoostTanks = 0x2D6C3CA0;
constexpr u32 kHardest = 0x1844B328;                                     // "Hard" among the ids of the difficulty
constexpr size_t kBegan = 0x7F5F8, kNow = 0x7F600;                       // of the game's state: the time played is between the two
constexpr size_t kDifficulty = 0x7F608, kLowest = 0x7F61C;               // chosen now; the one that rewards go by
constexpr size_t kFinishedOnce = 8, kTabs = 0x98, kKnown = 0x148;        // of the logbook, include/game/MapDirectory.h
constexpr int kLogTabs = 10, kViewros = 2, kLamorn = 6, kLamornLogs = 7;  // its tabs; the last one, behind these, is not shown

// RecompLauncher (port/RecompLauncher.h) hears of them by their keys; port/recomplauncher/achievements.json is its list
[[gnu::noinline]] void BeginLink() {
    static bool begun = false;
    if (std::exchange(begun, true)) return;
    port::recomplauncher::Link& link = port::recomplauncher::TheLink();
    if (!port::mods::All().names.empty()) link.Casual("mods");
    for (const char* tool : {"MP4X_INPUT", "MP4X_SPOT", "MP4X_ENCOUNTER", "MP4X_VARMIS"})
        if (std::getenv(tool)) link.Casual("debug");
    for (int id = 0; id < achievements::kCount; id++)  // a save does not show all of them
        if (achievements::TheBook().Has(id)) link.Event(achievements::Of(id).key, true);
}
[[gnu::noinline]] void ReportAch() {  // apart from StepAch: GCC 13 for MinGW stops at the two together
    std::lock_guard lock(achievements::TheLock());
    BeginLink();
    port::recomplauncher::Link& link = port::recomplauncher::TheLink();
    if (achievements::TheBook().Loaded()) link.SaveLoaded();
    for (const auto& told : achievements::TheBook().Tell()) link.Event(achievements::Of(told.id).key, told.earlier);
}
[[gnu::noinline]] void StepAch(double passed) {
    std::lock_guard lock(achievements::TheLock());
    for (int id : achievements::TheBook().Step(gAch.last, passed)) port::Log("achievement: %s", achievements::Of(id).key), gAch.news.push_back(id);
}
[[gnu::noinline]] void TellAch() {
    if (!port::recomplauncher::TheLink().ShowsAchievements()) Tell(achievements::NewText(gAch.news));
    gAch.news.clear();
}
[[gnu::noinline]] void OtherAch(int slot) {
    std::lock_guard lock(achievements::TheLock());
    achievements::TheBook().Other(slot);
}
// false: it was played in another mode, so what is in it says nothing
[[gnu::noinline]] bool CountsAch(int slot) {
    std::lock_guard lock(achievements::TheLock());
    achievements::Book& book = achievements::TheBook();
    if (!book.Knows(slot) && gAch.last.seconds > achievements::Book::kEarly && (port::slots::MarkOf((u32)slot) || port::slots::MarkOf((u32)(slot + port::slots::kSlots)))) book.Other(slot);
    return book.Counts(slot);
}

// what is known of a tab of the logbook
template <class Each>
void CountScans(const u8* log, int tab, int* known, int* of, Each each) {  // each: called with every one that is known
    const int n = At<int>(log, kTabs + 16 * (size_t)tab), count = At<int>(log, kKnown);
    const u8 *items = At<u8*>(log, kTabs + 16 * (size_t)tab + 8), *keys = At<u8*>(log, kKnown + 8), *values = At<u8*>(log, kKnown + 24);
    if (!items || !keys || !values || n < 0 || n > 4096 || count < 0 || count > 65536) return;
    *of += n;
    for (int i = 0; i < n; i++) {
        const u32 id = At<u32>(items, 0xD0 * (size_t)i);
        int from = 0, to = count;
        while (from < to)
            if (const int middle = (from + to) / 2; At<u32>(keys, 20 * (size_t)middle) < id) from = middle + 1;
            else to = middle;
        if (from < count && At<u32>(keys, 20 * (size_t)from) == id && At<u32>(values, 8 * (size_t)from) == 0x3F800000 /* 1.0: GCC 13 for MinGW stops at a float kept over the call */) ++*known, each(items + 0xD0 * (size_t)i);
    }
}
void CountScans(const u8* log, int tab, int* known, int* of) { CountScans(log, tab, known, of, [](const u8*) {}); }
achievements::Part PartOfItem(const u8* inventory, u32 hash) {
    const u8 *key = At<u8*>(inventory, 0x50), *value = At<u8*>(inventory, 0x60);
    for (int left = key && value ? At<int>(inventory, 0x48) : 0; left > 0; left--, key += 20, value += 24)
        if (At<u32>(key, 0) == hash) return {At<float>(value, 12), At<float>(value, 16)};
    return {};
}
bool BeatenBoss(const u8* world, int n) {
    const BossPlace boss = mp4x_boss_place(n);
    if (!boss.beaten) return boss.leaves && RoomRecord(world, *reinterpret_cast<const Guid*>(boss.leaves));
    const u8* shared = Shared(world);
    const u8* table = shared ? At<u8*>(shared, kStory) : nullptr;
    const u8* room = table ? At<u8*>(table, 0x4800) : nullptr;
    const int rooms = room ? At<int>(table, 0) : 0;
    for (int i = 0; i < rooms && rooms <= 4096; i++, room += 0x28) {
        const u8* v = At<u8*>(room, 0x20);
        for (int k = 0; v && k < At<int>(room, 0x18); k++, v += 0x24)
            if (!std::memcmp(v, boss.beaten, 16)) return At<int>(v, 0x14) >= boss.value;
    }
    return false;
}
int BossHere(const u8* room, int last) {
    static constexpr u8 kNo[16] = {};
    for (int i = 0; room && i < achievements::kBosses; i++) {
        const BossPlace boss = mp4x_boss_place(i);
        if (!boss.roams && (!std::memcmp(boss.room, room, 16) || (std::memcmp(boss.next, kNo, 16) && !std::memcmp(boss.next, room, 16) && last == i))) return i;
    }
    return -1;
}
void LookAtAll(const u8* world, const u8* state, const u8* inventory) {  // what changes seldom
    achievements::Snapshot& s = gAch.last;
    s.beaten = 0;
    for (int i = 0; i < achievements::kBosses; i++) s.beaten |= (u32)BeatenBoss(world, i) << i;
    s.keys = 0;
    for (const Guid& key : {kFuryKey, kVoltKey, kFlareKey, kIceKey, kMineKey}) s.keys += Read(world, key) == 1;
    s.shots = 0;
    for (const u32 shot : kShots) s.shots += Has(world, shot) == 1;
    s.glove = Has(world, kGlove) == 1, s.viola = Has(world, kViolaItem) == 1;
    s.mech = Read(world, kMech) == 1, s.crystals = Read(world, kCrystalsGiven) == 1;
    s.hard = At<u32>(state, kDifficulty) == kHardest && At<u32>(state, kLowest) == kHardest;
    s.tanks = PartOfItem(inventory, kEnergyItem), s.missileRoom = PartOfItem(inventory, kMissiles), s.ammoRoom = PartOfItem(inventory, kShotAmmo);
    s.powerBombs = PartOfItem(inventory, kPowerBombs), s.boosts = PartOfItem(inventory, kBoostTanks);
    achievements::Part parts[achievements::kCounted];
    for (int i = 0; i < achievements::kCounted; i++) parts[i] = PartOfItem(inventory, achievements::kItemsCounted[i].item);
    s.items = achievements::Percent(parts);
    s.scans = s.scansOf = s.creatures = s.creaturesOf = s.lore = s.loreOf = 0;
    if (const u8* log = At<u8*>(state, kMaps)) {
        s.finished = At<u8>(log, kFinishedOnce) != 0;
        for (int tab = 0; tab < kLogTabs; tab++) CountScans(log, tab, &s.scans, &s.scansOf);
        CountScans(log, kViewros, &s.creatures, &s.creaturesOf);
        CountScans(log, kLamorn, &s.lore, &s.loreOf), CountScans(log, kLamornLogs, &s.lore, &s.loreOf);
    }
    s.metres = port::bikelog::MetresOf(world);
    s.mixed = false;
    for (u32 save = 0; save < (u32)port::slots::kStates; save++) s.mixed |= port::slots::MarkOf(save) != nullptr;
}

[[gnu::noinline]] void CountFoe() {
    std::lock_guard lock(achievements::TheLock());
    if (achievements::TheBook().Counts(port::slots::Slot())) achievements::TheBook().Fell((double)Ms() / 1000);
}

// ---- called by FreeGame.cpp
void AchFallen(const u8* holder, const u8* world) {
    static u32 before[16];
    static u32 next = 0;
    const u32 target = At<u32>(holder, kHandle);
    const u8* entity = At<u8*>(holder, 0x20);
    if (!entity || std::find(std::begin(before), std::end(before), target) != std::end(before) || !IsFoe(world, entity)) return;
    before[next++ % 16] = target;
    CountFoe();
}
bool OtherMode() {
    return freegame::On() || freegame::Active() || port::settings::AtStart(port::settings::Randomizer) || mp4x_bossrush_on() || mp4x_story_on();
}
void GAME Achievements(u8* world, float seconds) {
    const int slot = port::slots::Slot();
    const u8 *state = Shared(world), *inventory = InventoryOf(world), *room = Room(world);
    if (const bool paused = PauseOpen(world); paused != gAch.paused)
        if (gAch.paused = paused; paused) port::settings::Touch();  // the page is built anew
    if (slot < 0 || !room || !inventory || gAch.paused) return;
    achievements::Snapshot& s = gAch.last;
    // a new game has no slot before its first save, a second or two after it began: what is noted for the one played before stays as it is
    const double played = std::max(At<double>(state, kNow) - At<double>(state, kBegan), 0.0);
    const bool begins = played < 30 && (gAch.seen < 0 || played < s.seconds);
    if (begins && port::slots::Seen() == std::max(gAch.seen, 0)) return;
    gAch.seen = port::slots::Seen();
    const bool horde = port::settings::Value(port::settings::Horde) != 0;  // only for as long as it is on
    if (OtherMode()) return achievements::SetPaused(true), OtherAch(slot), achievements::Save();
    const int boss = BossHere(room + kRoomGuid, s.boss);
    if (slot != s.slot || played + 1 < s.seconds || played > s.seconds + seconds + achievements::Book::kGap) gAch.looked = 0;  // another save: what it has is seen at once
    s.slot = slot, s.seconds = played, s.scene = mp4x_scene_runs();
    const bool counts = CountsAch(slot);
    achievements::SetPaused(horde || !counts);
    if (horde) return;
    s.energy = Find(inventory, kEnergyItem).amount, s.missiles = Find(inventory, kMissiles).amount, s.ammo = Find(inventory, kShotAmmo).amount;
    if (Ms() - gAch.looked > 1000 || boss != s.boss) gAch.looked = Ms(), LookAtAll(world, state, inventory);
    else if (boss >= 0) s.beaten |= (u32)BeatenBoss(world, boss) << boss;
    s.boss = boss;
    StepAch(seconds);
    ReportAch();
    achievements::Save();
    if (gAch.news.empty()) gAch.since = Ms();
    else if (Ms() - gAch.since > 1500 && Ms() - gTold > 4000 && (!s.scene || Ms() - gAch.since > 20000)) TellAch(), gAch.since = Ms();
}
