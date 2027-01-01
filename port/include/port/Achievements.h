#pragma once
// Achievements for what the original game has: its story, its bosses, its items and scans, and some for a special way to do it.
//   - src/core/Achievements.cpp: which there are, when one is reached, how far the others are, the file. Knows nothing of the game.
//   - launcher/Achievements.inc: reads the running game, tells about a new one.
//   - the page "Achievements" of PC Settings (launcher/PcMenu.cpp) shows them.
// They belong to the player, not to a save: achievements.txt beside the save. Only a game of the original story counts: what Free Roam, the
// randomizer, the boss rush or "after the story" touched does not, until a new game begins in that slot; the hordes only pause it.
#include <cstdint>
#include <istream>
#include <map>
#include <mutex>
#include <ostream>
#include <set>
#include <string>
#include <utility>
#include <vector>

namespace port::achievements {

enum Id {
    // the story
    kAberax, kGlove, kCarvex, kViola, kArchive, kXelios, kKeratos, kPhenoros, kCore, kGriever, kVarmis, kKeys, kMech, kFinish,
    // collecting
    kShots, kTanks, kMissiles, kAmmo, kPowerBombs, kBoosts, kCrystals, kItems, kScansHalf, kScans, kCreatures, kLore, kRide,
    // with a condition
    kUntouched, kUntouchable, kNoAmmo, kNarrow, kFast, kChain, kHunter, kUndefeated, kLight, kUnder10, kUnder7, kHard, kPerfect,
    kCount
};
enum Group { kStory, kCollect, kSpecial, kGroups };
struct Info {
    const char* key;  // in the file; its texts are R_Ach_<key> and R_AchT_<key> of src/pcmenu/Strings.inc
    Group group;
    bool secret = false;  // name and text only when it is reached: they tell of the story
};
const Info& Of(int id);

// The bosses in the order of the story, as in launcher/BossRush.cpp
enum Boss { kBossAberax, kBossCarvex, kBossArchive, kBossXelios, kBossKeratos, kBossPhenoros, kBossCore, kBossGriever, kBossVarmis, kBossFinale, kBosses };

// What the game counts for "Items" in its inventory: each of these with the part of its limit that she has, times its weight
struct Counted {
    uint32_t item;
    int weight;
};
constexpr int kCounted = 46;
extern const Counted kItemsCounted[kCounted];
struct Part {
    float now = 0, most = 0;  // the capacity, and its limit
};
double Percent(const Part (&items)[kCounted]);  // 0..100, as the game shows it but with a fraction

struct Snapshot {
    int slot = -1;
    double seconds = 0;  // of the game's own clock
    double energy = 0, ammo = 0, missiles = 0;
    int boss = -1;       // she is in his room
    unsigned beaten = 0; // a bit for each boss
    bool finished = false;  // a save of this slot was finished before
    bool glove = false, viola = false, mech = false, crystals = false, hard = false;  // hard: all the time
    int shots = 0, keys = 0;
    Part tanks, missileRoom, ammoRoom, powerBombs, boosts;
    double items = 0;    // percent
    int scans = 0, scansOf = 0, creatures = 0, creaturesOf = 0, lore = 0, loreOf = 0;
    double metres = -1;  // on the bike, as the game counts them: one number for all slots, other modes too. -1: not known
    bool mixed = false;  // a save of another mode is there: some of those metres may be from it
    bool scene = false;  // one runs
};

struct Progress {
    int now = 0, of = 0;  // of: 0: there is nothing to count
    enum Unit { kNone, kPercent, kKilometres } unit = kNone;
};

class Book {
public:
    static constexpr int kChainOf = 5, kHunt = 500, kNoDamage = 5, kRideOf = 100;
    static constexpr double kChainTime = 5, kFastTime = 180, kNarrowEnergy = 30;
    static constexpr double kEarly = 600;  // s: a game that is seen that early was watched from its start
    static constexpr double kStride = 500;  // m: more than she rides between two looks at the count
    static constexpr double kBegins = 30, kGap = 60;  // s: a new game; more than any scene or loading takes between two steps

    std::vector<int> Step(const Snapshot& s, double passed);  // what was reached now
    void Fell(double now);                                    // an enemy; now: of any clock in s
    void Other(int slot);                                     // this slot is played in another mode
    bool Knows(int slot) const { return mSlots.count(slot) != 0; }
    bool Counts(int slot) const;                              // false: Other, and no new game since

    bool Has(int id) const { return mDone.count(id) != 0; }
    int Done() const { return (int)mDone.size(); }
    int Latest() const;              // the one that was reached last; -1: none
    std::string Date(int id) const;  // 2026-12-28, empty: not reached
    Progress How(int id) const;      // of the game that runs
    // For RecompLauncher, which keeps a list of its own: all that is so in this game, once after each load, also what mDone has already.
    // earlier: the save had it when it was loaded
    struct Told {
        int id;
        bool earlier;
    };
    std::vector<Told> Tell() { return std::exchange(mTell, {}); }
    bool Loaded() const { return mLoaded; }  // a save was loaded before the last Step
    bool Changed();                  // since the last Write; once
    void Read(std::istream& in);
    void Write(std::ostream& out) const;

private:
    struct Slot {
        bool other = false, whole = false;  // whole: watched from its start
        int defeats = 0;
        double seconds = 0;
    };
    void Reach(int id, bool yes);
    void Won(int boss);
    void Fight(const Snapshot& s, double passed);
    void Ride(const Snapshot& s, bool goesOn);

    std::map<int, long long> mDone;  // when, seconds since 1970
    std::vector<std::string> mStrange;  // lines of a newer version
    std::map<int, Slot> mSlots;
    unsigned mClean = 0;  // bosses beaten without damage
    int mFoes = 0;
    double mRidden = -1;  // m, in games that count; -1: not begun
    bool mChanged = false;

    Snapshot mLast;
    double mMetres = -1;  // the game's count at the step before
    bool mHave = false;
    std::vector<int> mNew;
    std::vector<Told> mTell;
    std::set<int> mSaid;  // told since the last load
    bool mLoaded = false;
    int mFight = -1;
    bool mHurt = false, mShot = false, mDown = false;
    double mClock = 0, mZero = 0;
    std::vector<double> mFell;
    bool mChained = false;
};

// ---- launcher/Achievements.inc and the menu
Book& TheBook();        // with TheLock; read from the file
void Save();            // when something changed; takes the lock
std::mutex& TheLock();
constexpr int kRows = 1 + kCount;  // of the page: how many there are, then each
struct Line {
    std::string label, value, tip;
};
Line LineOf(int row, int lang);  // any thread; lang: src/pcmenu/Texts.h
void SetPaused(bool paused);     // the game that runs does not count: the first line says so
std::string NewText(const std::vector<int>& reached);  // for the message, in the game's language

}  // namespace port::achievements
