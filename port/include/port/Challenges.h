#pragma once
// Challenges on the bike in Sol Valley: races through gates of light against the own best ride, jumps, drifts and hits in a row.
//   - src/core/Challenges.cpp: the courses, and what counts. Knows nothing of the game.
//   - launcher/Challenges.inc: when they run, marks on the map, rewards, texts, gates and the ghost in the picture.
// settings::Dares turns them on; Free Roam always has them.
#include <cstdint>
#include <istream>
#include <ostream>
#include <string>
#include <vector>

#include "port/BikeTune.h"

namespace port::challenges {

struct Point {
    float x, y, z;  // y is up
};
struct Course {
    std::vector<Point> gates;  // the first one is start and finish
    double seconds[3];         // for bronze, silver, gold
};
const std::vector<Course>& Courses();
constexpr int kCourses = 5, kMedals = 3;
constexpr float kHalf = 13;  // m from the middle of a gate to its side
Point Across(const Course& c, int gate);  // the way through it, level and 1 m long
int Medal(const Course& c, double seconds);  // 0 none, 1 bronze .. 3 gold
constexpr const char* kMedalNames[kMedals] = {"V_Bronze", "V_Silver", "V_Gold"};  // of the texts
std::string Time(double seconds);  // 1:23.4

// The best ride of a course, a place every kStep seconds
class Ghost {
public:
    static constexpr double kStep = 0.2;
    void Clear() { mPoints.clear(); }
    void At(const Point& p, double seconds);           // of the clock of the race
    bool Where(double seconds, Point* p) const;        // false: it is not on its way at that time
    void Read(std::istream& in);
    void Write(std::ostream& out) const;

private:
    static constexpr size_t kMost = 3000;
    std::vector<Point> mPoints;
};

enum class Event { None, Started, Passed, Finished, Left };
class Race {
public:
    Event Step(const Point& at, double seconds, bool rides);  // seconds: since the last one, of the game
    void Stop() { mCourse = -1; }
    int Now() const { return mCourse; }     // -1: none runs
    int Gate() const { return mGate; }      // the next one; that of the start again at the end
    int Passed() const { return mPassed; }
    double Clock() const { return mClock; } // of the race that runs, or of the last one
    const Ghost& Ridden() const { return mGhost; }

private:
    bool Through(const Course& c, int gate, const Point& to, double* part) const;
    void Begin(int course, const Point& at, double after);
    Point mFrom = {};
    bool mHave = false;
    int mCourse = -1, mGate = 0, mPassed = 0;
    double mClock = 0;
    Ghost mGhost;
};

// Jumps and drifts. One counts when it is over, and only a whole one: getting off or hitting something ends it without
struct Feat {
    enum Kind { None, Jump, Drift } kind = None;
    float metres = 0;
};
class Feats {
public:
    // height: over the ground; ahead: where the bike points to, level and 1 m long
    Feat Step(const Point& at, const Point& ahead, float height, double seconds, bool rides);
    void Reset() { mHave = false, mAir = mSlide = 0, mLow = 0; }

private:
    Point mFrom = {};
    bool mHave = false;
    float mAir = 0, mSlide = 0, mSpeed = 0;  // m so far; m/s
    double mLow = 0, mAirTime = 0;           // s since the slide paused; in the air
};
// What a jump or a drift in m, or a row of enemies is worth: 0 nothing, 1 .. kLevels. The save keeps the highest one of each
constexpr int kLevels = 15;
int LevelOf(Feat::Kind kind, float metres);
int LevelOfRow(int enemies);

// Enemies beaten from the bike, one soon after the other
class Row {
public:
    int Hit(double now) { return mCount = now - mLast < kPause ? mCount + 1 : 1, mLast = now, mCount; }
    int Over(double now) {  // how many it were, once
        if (!mCount || now - mLast < kPause) return 0;
        const int n = mCount;
        return mCount = 0, n;
    }
    static constexpr double kPause = 8;

private:
    double mLast = -100;
    int mCount = 0;
};

// ---- launcher/Challenges.inc, but for LightsFor
struct Records {  // of the save she plays, 0: none yet
    double best[kCourses] = {};
    int medal[kCourses] = {};
    float jump = 0, drift = 0;
    int row = 0;
    void Read(std::istream& in);  // all but the medals: those are in the save
    void Write(std::ostream& out) const;
};
Records Now();  // any thread
std::string StartText(const std::string& name, int course, const Records& r);  // best time, and the time for the next medal
std::string EndText(const std::string& name, int course, const Race& race, const Records& r, int medal, bool newBest, int crystals);
struct Light {  // gates and the ghost in the picture
    biketune::TrailPoint points[24];
    int count;
    uint32_t rgb;
    float wide;
};
constexpr int kLights = 5;
// the start nearest to `from` in the colour of its medal; in a race the next gate, dimmer the one after it, and the ghost.
// A beam stands over the start and the next gate, to be seen behind a dune
int LightsFor(Light (&out)[kLights], const Race& race, const Ghost& ghost, const int (&medals)[kCourses], const Point& from);
int Lights(Light (&out)[kLights]);  // any thread

}  // namespace port::challenges
