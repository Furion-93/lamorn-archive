// See port/Achievements.h.
#include "port/Achievements.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <ctime>
#include <filesystem>
#include <fstream>
#include <sstream>

#include "../pcmenu/Pages.h"
#include "port/Message.h"
#include "port/Port.h"

namespace port::achievements {

namespace {

constexpr Info kInfos[] = {
    {"Aberax", kStory}, {"Glove", kStory}, {"Carvex", kStory}, {"Viola", kStory}, {"Archive", kStory, true}, {"Xelios", kStory, true}, {"Keratos", kStory, true},
    {"Phenoros", kStory, true}, {"Core", kStory, true}, {"Griever", kStory, true}, {"Varmis", kStory, true}, {"Keys", kStory}, {"Mech", kStory, true}, {"Finish", kStory},
    {"Shots", kCollect}, {"Tanks", kCollect}, {"Missiles", kCollect}, {"Ammo", kCollect}, {"PowerBombs", kCollect}, {"Boosts", kCollect}, {"Crystals", kCollect},
    {"Items", kCollect}, {"ScansHalf", kCollect}, {"Scans", kCollect}, {"Creatures", kCollect}, {"Lore", kCollect}, {"Ride", kCollect},
    {"Untouched", kSpecial}, {"Untouchable", kSpecial}, {"NoAmmo", kSpecial}, {"Narrow", kSpecial}, {"Fast", kSpecial}, {"Chain", kSpecial}, {"Hunter", kSpecial},
    {"Undefeated", kSpecial}, {"Light", kSpecial}, {"Under10", kSpecial}, {"Under7", kSpecial}, {"Hard", kSpecial}, {"Perfect", kSpecial},
};
static_assert(std::size(kInfos) == kCount);
constexpr int kOfBoss[kBosses] = {kAberax, kCarvex, kArchive, kXelios, kKeratos, kPhenoros, kCore, kGriever, kVarmis, kFinish};

std::atomic<bool> gPaused{false};

int Bits(unsigned v) {
    int n = 0;
    for (; v; v &= v - 1) n++;
    return n;
}
bool Full(const Part& p) { return p.most > 0 && p.now >= p.most - 0.01f; }
Progress Room(const Part& p, float first = 0, float step = 1) {
    return {(int)std::lround((p.now - first) / step), (int)std::lround((p.most - first) / step)};
}

}  // namespace

const Info& Of(int id) { return kInfos[id]; }

const Counted kItemsCounted[kCounted] = {
    {0x2D6C3CA0, 4}, {0x97FB12A6, 14}, {0x49519C06, 25}, {0x84C7B9F4, 8}, {0xA6D529A3, 30}, {0x8ECA68DA, 5},
    {0x0CEA6A79, 1}, {0xA4496BE3, 1}, {0xC1EF8DFA, 1}, {0x04A56607, 1}, {0x6CDD9682, 1}, {0x85D8C2F7, 1}, {0xDC796CF2, 1}, {0xF9039CCB, 1},
    {0xB594015B, 1}, {0xF34DA4B9, 1}, {0x2B036471, 1}, {0x27B44297, 1}, {0xBFDC4176, 1}, {0x2321A964, 1}, {0x258F04FD, 1}, {0xDECD0606, 1},
    {0x6AE304FE, 1}, {0x2673BC07, 1}, {0x53235D1C, 1}, {0x1868696D, 1}, {0xBCD8C361, 1}, {0x9DD86C1F, 1}, {0xD0754857, 1}, {0x2AFE2EA8, 1},
    {0x8C517F84, 1}, {0x73652152, 1}, {0x03F5C010, 1}, {0xE8B101DD, 1}, {0x2C69D2DF, 1}, {0xC7B3E474, 1}, {0xCF2CAC34, 1}, {0xBC340BA0, 1},
    {0x13E8A6BD, 1}, {0x7DC61BF8, 1}, {0x089F2B1C, 1}, {0x1E8C9704, 1}, {0x8A59534F, 1}, {0xB0D89471, 1}, {0x744F5299, 1}, {0x5FC32ED3, 1}};

double Percent(const Part (&items)[kCounted]) {
    double have = 0, all = 0;
    for (int i = 0; i < kCounted; i++) {
        all += kItemsCounted[i].weight;
        if (items[i].most > 0) have += kItemsCounted[i].weight * std::clamp((double)items[i].now / (double)items[i].most, 0.0, 1.0);
    }
    return 100 * have / all;
}

// ============================================================================ the book

void Book::Reach(int id, bool yes) {
    if (yes && mSaid.insert(id).second) mTell.push_back({id, mLoaded});
    if (!yes || Has(id)) return;
    mDone[id] = (long long)std::time(nullptr), mChanged = true;
    mNew.push_back(id);
}

bool Book::Counts(int slot) const {
    const auto it = mSlots.find(slot);
    return it == mSlots.end() || !it->second.other;
}
void Book::Other(int slot) {
    Slot& s = mSlots[slot];
    if (!s.other) s.other = mChanged = true;
    mHave = false, mFight = -1;
}

void Book::Fell(double now) {
    mFoes++, mChanged |= mFoes % 10 == 0;
    mFell.push_back(now);
    mFell.erase(std::remove_if(mFell.begin(), mFell.end(), [&](double t) { return now - t > kChainTime || t > now; }), mFell.end());
    if ((int)mFell.size() >= kChainOf) mChained = true;
}

void Book::Won(int boss) {
    if (boss == kBossAberax) return;  // the first one is a lesson
    if (!mHurt && !(mClean >> boss & 1)) mClean |= 1u << boss, mChanged = true;
    Reach(kUntouched, !mHurt);
    Reach(kUntouchable, Bits(mClean) >= kNoDamage);
    Reach(kNoAmmo, !mShot);
    Reach(kNarrow, mLast.energy > 0 && mLast.energy <= kNarrowEnergy);
    Reach(kFast, mClock <= kFastTime);
}

// mLast is the step before
void Book::Fight(const Snapshot& s, double passed) {
    if (mFight >= 0) {
        mHurt |= s.energy < mLast.energy - 0.01;
        mShot |= s.missiles < mLast.missiles - 0.01 || s.ammo < mLast.ammo - 0.01;
        if (!s.scene) mClock += passed;
        const unsigned bit = 1u << mFight;
        if (s.beaten & ~mLast.beaten & bit) {
            mLast.energy = s.energy;
            Won(mFight);
            mFight = -1;
            return;
        }
    }
    const int boss = s.boss >= 0 && !(s.beaten >> s.boss & 1) ? s.boss : -1;
    if (boss == mFight) return;
    mFight = boss, mHurt = mShot = false, mClock = 0;
}

// The game's count of metres goes on through all slots and modes, so only what is added while a game counts is taken. What was ridden before
// this was noted for the first time counts too if no save of another mode is there
void Book::Ride(const Snapshot& s, bool goesOn) {
    if (s.metres < 0) return;
    const double before = mRidden, more = s.metres - mMetres;
    if (mRidden < 0) {
        const bool other = s.mixed || std::any_of(mSlots.begin(), mSlots.end(), [](const auto& slot) { return slot.second.other; });
        mRidden = other ? 0 : s.metres;
    } else if (goesOn && mMetres >= 0 && more > 0 && more <= kStride) {
        mRidden += more;
    }
    mMetres = s.metres;
    mChanged |= before < 0 || (int)(mRidden / kStride) != (int)(before / kStride);
}

std::vector<int> Book::Step(const Snapshot& s, double passed) {
    mNew.clear(), mLoaded = false;
    if (s.slot < 0) return {};
    const auto known = mSlots.find(s.slot);
    Slot& slot = mSlots[s.slot];
    if (s.seconds < kEarly && !s.beaten && (known == mSlots.end() || s.seconds < kBegins || slot.seconds >= kEarly)) {  // a new game
        const bool same = slot.whole && !slot.other && !slot.defeats && slot.seconds < kEarly;
        slot = {}, slot.whole = true, mChanged |= !same;
    } else if (known == mSlots.end()) {
        mChanged = true;
    }
    const bool jump = !mHave || s.slot != mLast.slot || s.seconds + 1 < mLast.seconds;  // another save was loaded
    if (slot.seconds < kEarly && s.seconds >= kEarly) mChanged = true;
    slot.seconds = s.seconds;
    if (slot.other) return mHave = false, mFight = -1, std::vector<int>();

    // far ahead without a step in between: a later save of this slot, or what happened while nothing counted
    const bool far = jump || s.seconds > mLast.seconds + passed + kGap;
    Ride(s, !far);
    if (far) mSaid.clear(), mChained = false, mLoaded = !(slot.whole && s.seconds < kBegins);
    if (jump) mFight = -1, mZero = 0, mDown = false, mLast = s;
    if (s.energy <= 0 && (mZero > 0 || mLast.energy > 0)) {  // 0 for a moment: a game that is being loaded
        mZero += std::max(passed, 1e-6);
        if (mZero >= 0.5 && !mDown) mDown = true, slot.defeats++, mChanged = true;
    } else if (s.energy > 0) {
        if (mDown) mFight = -1;  // the next try
        mZero = 0, mDown = false;
    }
    Fight(s, passed);
    mLast = s, mHave = true;

    const bool mission = s.beaten >> kBossFinale & 1;
    for (int i = 0; i < kBosses; i++) Reach(kOfBoss[i], s.beaten >> i & 1);
    Reach(kFinish, s.finished);
    Reach(kGlove, s.glove), Reach(kViola, s.viola), Reach(kMech, s.mech), Reach(kKeys, s.keys >= 5);
    Reach(kShots, s.shots >= 3), Reach(kCrystals, s.crystals);
    Reach(kTanks, Full(s.tanks)), Reach(kMissiles, Full(s.missileRoom)), Reach(kAmmo, Full(s.ammoRoom)), Reach(kPowerBombs, Full(s.powerBombs)), Reach(kBoosts, Full(s.boosts));
    const bool items = s.items >= 99.999, scans = s.scansOf > 0 && s.scans >= s.scansOf;
    Reach(kItems, items), Reach(kScansHalf, s.scansOf > 0 && 2 * s.scans >= s.scansOf), Reach(kScans, scans);
    Reach(kCreatures, s.creaturesOf > 0 && s.creatures >= s.creaturesOf), Reach(kLore, s.loreOf > 0 && s.lore >= s.loreOf);
    Reach(kRide, mRidden >= kRideOf * 1000.0);
    Reach(kChain, mChained), Reach(kHunter, mFoes >= kHunt);
    if (mission && s.seconds > 0) {
        Reach(kUndefeated, slot.whole && !slot.defeats);
        Reach(kLight, s.items <= 50);
        Reach(kUnder10, s.seconds < 10 * 3600), Reach(kUnder7, s.seconds < 7 * 3600);
        Reach(kHard, s.hard), Reach(kPerfect, items && scans);
    }
    return mNew;
}

Progress Book::How(int id) const {
    const Snapshot& s = mLast;
    const auto percent = [](double now) { return Progress{(int)now, 100, Progress::kPercent}; };
    switch (id) {
    case kUntouchable: return {Bits(mClean), kNoDamage};
    case kHunter: return {std::min(mFoes, (int)kHunt), kHunt};
    case kRide: return {std::clamp((int)(mRidden / 1000), 0, (int)kRideOf), kRideOf, Progress::kKilometres};
    default: break;
    }
    if (!mHave) return {};
    switch (id) {
    case kKeys: return {s.keys, 5};
    case kShots: return {s.shots, 3};
    case kTanks: return Room(s.tanks, 99, 100);
    case kMissiles: return Room(s.missileRoom);
    case kAmmo: return Room(s.ammoRoom);
    case kPowerBombs: return Room(s.powerBombs);
    case kBoosts: return Room(s.boosts);
    case kItems: return percent(s.items);
    case kScans: case kScansHalf: return s.scansOf ? percent(100.0 * s.scans / s.scansOf) : Progress{};
    case kCreatures: return {s.creatures, s.creaturesOf};
    case kLore: return {s.lore, s.loreOf};
    default: return {};
    }
}

std::string Book::Date(int id) const {
    const auto it = mDone.find(id);
    if (it == mDone.end()) return "";
    const std::time_t t = (std::time_t)it->second;
    char text[16] = "";
    if (const std::tm* day = std::localtime(&t)) std::strftime(text, sizeof text, "%Y-%m-%d", day);
    return text;
}

int Book::Latest() const {
    const auto last = std::max_element(mDone.begin(), mDone.end(), [](const auto& a, const auto& b) { return a.second < b.second; });
    return last == mDone.end() ? -1 : last->first;
}
bool Book::Changed() {
    const bool changed = mChanged;
    mChanged = false;
    return changed;
}

void Book::Read(std::istream& in) {
    *this = {};
    for (std::string line; std::getline(in, line);) {
        std::istringstream words(line);
        std::string what, key;
        words >> what;
        if (what == "done") {
            long long when = 0;
            words >> key >> when;
            const auto* info = std::find_if(std::begin(kInfos), std::end(kInfos), [&](const Info& i) { return key == i.key; });
            if (info != std::end(kInfos)) mDone[(int)(info - kInfos)] = when;
            else mStrange.push_back(line);
        } else if (what == "clean") {
            words >> mClean;
            mClean &= (1u << kBosses) - 1;
        } else if (what == "enemies") {
            words >> mFoes;
            mFoes = std::max(mFoes, 0);
        } else if (what == "metres") {
            if (!(words >> mRidden) || !(mRidden >= 0)) mRidden = 0;
        } else if (what == "slot") {
            int n = -1;
            Slot s;
            if (words >> n >> s.other >> s.whole >> s.defeats >> s.seconds && n >= 0) mSlots[n] = s;
        }
    }
}
void Book::Write(std::ostream& out) const {
    for (const auto& [id, when] : mDone) out << "done " << kInfos[id].key << ' ' << when << '\n';
    for (const std::string& line : mStrange) out << line << '\n';
    out << "clean " << mClean << "\nenemies " << mFoes << '\n';
    if (mRidden >= 0) out << "metres " << (long long)mRidden << '\n';
    for (const auto& [n, s] : mSlots) out << "slot " << n << ' ' << s.other << ' ' << s.whole << ' ' << s.defeats << ' ' << (long long)s.seconds << '\n';
}

// ============================================================================ the page

static std::filesystem::path File() { return HostPath(GetConfig().savePath) / "achievements.txt"; }
Book& TheBook() {
    static Book book = [] {
        Book b;
        std::ifstream in(File());
        b.Read(in);
        return b;
    }();
    return book;
}
void Save() {
    std::lock_guard lock(TheLock());
    if (!TheBook().Changed()) return;
    std::error_code ec;
    const std::filesystem::path file = File();
    std::filesystem::create_directories(file.parent_path(), ec);
    std::filesystem::path fresh = file;
    fresh += ".new";
    {
        std::ofstream out(fresh);
        TheBook().Write(out);
        if (!out.flush()) return Log("achievements: the file cannot be written");
    }
    std::filesystem::rename(fresh, file, ec);
}
std::mutex& TheLock() {
    static std::mutex lock;
    return lock;
}
void SetPaused(bool paused) { gPaused = paused; }

namespace {
std::string TextOf(const std::string& key, int lang) {
    const char* text = pcmenu::Text(key.c_str(), (pcmenu::Lang)lang);
    return text ? text : "";
}
std::string Put(std::string text, const std::string& value) {
    if (const size_t at = text.find('%'); at != text.npos) text.replace(at, 1, value);
    return text;
}
}  // namespace

Line LineOf(int row, int lang) {
    if (row < 0 || row >= kRows) return {};
    std::lock_guard lock(TheLock());
    const Book& book = TheBook();
    if (!row) return {TextOf("R_AchDone", lang), std::to_string(book.Done()) + "/" + std::to_string((int)kCount), TextOf(gPaused ? "R_AchPaused" : "R_AchWhat", lang)};
    const int id = row - 1;
    const Info& info = kInfos[id];
    const bool has = book.Has(id);
    if (info.secret && !has) return {"???", "-", TextOf("R_AchSecret", lang)};
    Line line{TextOf(std::string("R_Ach_") + info.key, lang), has ? TextOf("R_AchYes", lang) : "-", TextOf(std::string("R_AchT_") + info.key, lang)};
    if (has) {
        line.tip += (lang >= pcmenu::kJa && lang != pcmenu::kKo ? "" : " ") + Put(TextOf("R_AchDate", lang), book.Date(id));
    } else if (const Progress p = book.How(id); p.of > 0) {
        line.value = p.unit == Progress::kPercent ? std::to_string(p.now) + " %" : std::to_string(p.now) + "/" + std::to_string(p.of) + (p.unit == Progress::kKilometres ? " km" : "");
    }
    return line;
}

std::string NewText(const std::vector<int>& reached) {
    if (reached.empty()) return "";
    if (reached.size() > 1) return message::With("R_AchNews", std::to_string(reached.size()));
    return message::With("R_AchNew", message::InGameLanguage((std::string("R_Ach_") + kInfos[reached[0]].key).c_str()));
}

}  // namespace port::achievements
