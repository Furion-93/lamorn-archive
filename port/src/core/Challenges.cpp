// The courses in Sol Valley, and what counts on them (port/Challenges.h)
#include "port/Challenges.h"
#include "port/Message.h"

#include <algorithm>
#include <cmath>
#include <cstdio>

namespace port::challenges {

const std::vector<Course>& Courses() {
    static const std::vector<Course> courses = {
#include "Challenges.inc"
    };
    return courses;
}

static float Flat(const Point& a, const Point& b) { return std::hypot(a.x - b.x, a.z - b.z); }

Point Across(const Course& c, int gate) {
    const int n = (int)c.gates.size();
    const Point &before = c.gates[(size_t)((gate + n - 1) % n)], &here = c.gates[(size_t)gate], &next = c.gates[(size_t)((gate + 1) % n)];
    // halfway between the way there and the way on
    const float in = std::max(Flat(before, here), 1e-3f), out = std::max(Flat(here, next), 1e-3f);
    const float x = (here.x - before.x) / in + (next.x - here.x) / out, z = (here.z - before.z) / in + (next.z - here.z) / out, length = std::hypot(x, z);
    if (length < 0.1f) return {(here.x - before.x) / in, 0, (here.z - before.z) / in};
    return {x / length, 0, z / length};
}
int Medal(const Course& c, double seconds) {
    int medal = 0;
    while (medal < kMedals && seconds <= c.seconds[medal]) medal++;
    return medal;
}

std::string Time(double seconds) {
    const int tenths = (int)(seconds * 10 + 0.5);
    char text[32];
    std::snprintf(text, sizeof text, "%d:%02d.%d", tenths / 600, tenths / 10 % 60, tenths % 10);
    return text;
}

void Records::Read(std::istream& in) {
    *this = {};
    for (double& b : best)
        if (!(in >> b) || !(b > 0)) b = 0;
    if (!(in >> jump >> drift >> row)) jump = drift = 0, row = 0;
}
void Records::Write(std::ostream& out) const {
    for (const double b : best) out << b << ' ';
    out << jump << ' ' << drift << ' ' << row << '\n';
}

std::string StartText(const std::string& name, int course, const Records& r) {
    using namespace message;
    std::string text = name;
    if (r.best[course] > 0) text += "\n" + With("R_RushBest", Time(r.best[course]));
    if (const int medal = r.medal[course]; medal < kMedals) text += "\n" + std::string(InGameLanguage(kMedalNames[medal])) + ": " + Time(Courses()[(size_t)course].seconds[medal]);
    return text;
}
std::string EndText(const std::string& name, int course, const Race& race, const Records& r, int medal, bool newBest, int crystals) {
    using namespace message;
    std::string text = name + "\n" + Time(race.Clock());
    if (medal) text += " - " + std::string(InGameLanguage(kMedalNames[medal - 1]));
    text += "\n" + (newBest ? std::string(InGameLanguage("R_RushNew")) : With("R_RushBest", Time(r.best[course])));
    if (crystals) text += "\n" + With("R_DarePay", std::to_string(crystals));
    return text;
}

void Ghost::At(const Point& p, double seconds) {
    while (mPoints.size() < kMost && (double)mPoints.size() * kStep <= seconds) mPoints.push_back(p);
}
void Ghost::Read(std::istream& in) {
    Clear();
    for (Point p; mPoints.size() < kMost && in >> p.x >> p.y >> p.z;) mPoints.push_back(p);
}
void Ghost::Write(std::ostream& out) const {
    const auto rounded = [](float v) { return std::round(v * 10) / 10; };
    for (const Point& p : mPoints) out << rounded(p.x) << ' ' << rounded(p.y) << ' ' << rounded(p.z) << '\n';
}
bool Ghost::Where(double seconds, Point* p) const {
    const double at = seconds / kStep;
    if (at < 0 || at >= (double)mPoints.size() - 1 || mPoints.size() < 2) return false;
    const Point &a = mPoints[(size_t)at], &b = mPoints[(size_t)at + 1];
    const float part = (float)(at - std::floor(at));
    *p = {a.x + (b.x - a.x) * part, a.y + (b.y - a.y) * part, a.z + (b.z - a.z) * part};
    return true;
}

bool Race::Through(const Course& c, int gate, const Point& to, double* part) const {
    const Point &g = c.gates[(size_t)gate], n = Across(c, gate);
    const float from = (mFrom.x - g.x) * n.x + (mFrom.z - g.z) * n.z, now = (to.x - g.x) * n.x + (to.z - g.z) * n.z;
    if (from >= 0 || now < 0) return false;
    const float t = from / (from - now), x = mFrom.x + (to.x - mFrom.x) * t - g.x, z = mFrom.z + (to.z - mFrom.z) * t - g.z;
    *part = t;
    return std::abs(x * n.z - z * n.x) <= kHalf && std::abs(to.y - g.y) < 40;
}
void Race::Begin(int course, const Point& at, double after) {
    mCourse = course, mGate = 1, mPassed = 0, mClock = after;
    mGhost.Clear();
    mGhost.At(at, mClock);
}
Event Race::Step(const Point& at, double seconds, bool rides) {
    constexpr float kJumpedTo = 60;  // m in one step: another place
    const auto& all = Courses();
    if (!rides || (mHave && Flat(mFrom, at) > kJumpedTo)) {
        mHave = false;
        if (mCourse < 0) return Event::None;
        return Stop(), Event::Left;
    }
    const auto keep = [&](Event e) { return mFrom = at, mHave = true, e; };
    if (!mHave) return keep(Event::None);
    double part = 0;
    if (mCourse >= 0) {
        const Course& c = all[(size_t)mCourse];
        const int n = (int)c.gates.size();
        const Point& next = c.gates[(size_t)mGate];
        if (Through(c, mGate, at, &part)) {
            mClock += seconds * part, mPassed++;
            if (mGate == 0) {
                mGhost.At(at, mClock + Ghost::kStep);
                return Stop(), keep(Event::Finished);
            }
            mGate = (mGate + 1) % n;
            mClock += seconds * (1 - part);
            mGhost.At(at, mClock);
            return keep(Event::Passed);
        }
        if (mPassed == 0 && Through(c, 0, at, &part)) return Begin(mCourse, at, seconds * (1 - part)), keep(Event::Started);  // once more from the start
        mClock += seconds;
        mGhost.At(at, mClock);
        const float leg = Flat(c.gates[(size_t)((mGate + n - 1) % n)], next);
        if (mClock > c.seconds[0] * 2 || Flat(at, next) > leg + 250) return Stop(), keep(Event::Left);
        return keep(Event::None);
    }
    for (int i = 0; i < (int)all.size(); i++)
        if (Through(all[(size_t)i], 0, at, &part)) return Begin(i, at, seconds * (1 - part)), keep(Event::Started);
    return keep(Event::None);
}

Feat Feats::Step(const Point& at, const Point& ahead, float height, double seconds, bool rides) {
    constexpr float kAir = 1.5f, kFast = 12, kSlides = 0.31f;  // m; m/s; the sine of 18 degrees: a plain curve has up to 10, a drift 24 to 55
    constexpr double kGap = 0.35, kLeastAir = 0.5;             // s
    if (!rides || seconds <= 0) return (rides ? void() : Reset()), Feat{};
    const float way = mHave ? Flat(mFrom, at) : 0, speed = way / (float)seconds, x = at.x - mFrom.x, z = at.z - mFrom.z;
    const bool jumped = mHave && way > 60;
    mFrom = at;
    if (!mHave || jumped) return Reset(), mFrom = at, mHave = true, mSpeed = 0, Feat{};
    const bool crashed = mSpeed > kFast && speed < mSpeed * 0.4f;
    mSpeed = speed;
    if (crashed) return mAir = mSlide = 0, mAirTime = mLow = 0, Feat{};
    Feat done;
    if (height > kAir) {
        mAir += way, mAirTime += seconds;
    } else if (mAir > 0) {
        if (LevelOf(Feat::Jump, mAir) && mAirTime >= kLeastAir) done = {Feat::Jump, mAir};
        mAir = 0, mAirTime = 0;
    }
    const bool slides = height <= kAir && speed > kFast && way > 0 && std::abs(x * ahead.z - z * ahead.x) / way > kSlides && x * ahead.x + z * ahead.z > 0;
    if (slides) mSlide += way, mLow = 0;
    else if (mSlide > 0 && (mLow += seconds) > kGap) {
        if (LevelOf(Feat::Drift, mSlide) && done.kind == Feat::None) done = {Feat::Drift, mSlide};
        mSlide = 0, mLow = 0;
    }
    return done;
}
int LevelOf(Feat::Kind kind, float metres) {
    const float step = kind == Feat::Jump ? 15 : 10;
    return kind == Feat::None || metres < 60 ? 0 : std::min(kLevels, 1 + (int)((metres - 60) / step));
}
int LevelOfRow(int enemies) { return std::clamp(enemies - 2, 0, kLevels); }

static void GateLight(Light* l, const Course& c, int gate, uint32_t rgb, float strength, const Point& from) {
    const Point &g = c.gates[(size_t)gate], n = Across(c, gate);
    constexpr float kPost = 7, kArch = 8;
    l->count = 24, l->rgb = rgb;
    l->wide = std::clamp(std::hypot(g.x - from.x, g.z - from.z) / 110.0f, 2.2f, 8.0f);  // to be seen from far away
    for (int i = 0; i < 24; i++) {
        float side, up;
        if (i < 4 || i > 19) side = i < 4 ? -1 : 1, up = -5 + (kPost + 5) * (float)(i < 4 ? i : 23 - i) / 3.5f;  // from below the ground
        else side = -std::cos((float)(i - 4) / 15 * 3.14159265f), up = kPost + kArch * std::sin((float)(i - 4) / 15 * 3.14159265f);
        l->points[i] = {{g.x + n.z * side * kHalf, g.y + up, g.z - n.x * side * kHalf}, strength};
    }
}
static void BeamLight(Light* l, const Point& gate, uint32_t rgb, const Point& from) {
    l->count = 12, l->rgb = rgb, l->wide = std::clamp(Flat(gate, from) / 60.0f, 2.0f, 12.0f);
    for (int i = 0; i < 12; i++) l->points[i] = {{gate.x, gate.y + 18 + 10 * (float)i, gate.z}, 0.75f * (1 - (float)i / 11)};
}
int LightsFor(Light (&out)[kLights], const Race& race, const Ghost& ghost, const int (&medals)[kCourses], const Point& from) {
    constexpr uint32_t kNext = 0xFFB020, kLater = 0x3090FF, kGhost = 0xA0E0FF, kStart[] = {0x30FFD0, 0xD07028, 0xB8C8D8, 0xFFC818};  // the start: its medal
    constexpr float kSeen = 900;  // m
    const auto& all = Courses();
    if (race.Now() < 0) {
        int near = -1;
        float best = kSeen;
        for (int i = 0; i < (int)all.size(); i++)
            if (const float d = Flat(all[(size_t)i].gates[0], from); d < best) best = d, near = i;
        if (near < 0) return 0;
        const uint32_t rgb = kStart[medals[near] & 3];
        GateLight(&out[0], all[(size_t)near], 0, rgb, 1, from);
        BeamLight(&out[1], all[(size_t)near].gates[0], rgb, from);
        return 2;
    }
    const Course& c = all[(size_t)race.Now()];
    int count = 0;
    GateLight(&out[count++], c, race.Gate(), kNext, 1, from);
    BeamLight(&out[count++], c.gates[(size_t)race.Gate()], kNext, from);
    if (race.Gate()) GateLight(&out[count++], c, (race.Gate() + 1) % (int)c.gates.size(), kLater, 0.6f, from);
    Light& l = out[count];
    l.count = 0, l.rgb = kGhost, l.wide = 2.5f;
    for (int i = 0; i < 20; i++) {
        Point p;
        if (!ghost.Where(race.Clock() - 0.03 * i, &p)) break;
        l.points[l.count++] = {{p.x, p.y + 1, p.z}, 1 - (float)i / 19};
    }
    return count + (l.count > 1);
}

}  // namespace port::challenges
