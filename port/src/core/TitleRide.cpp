#include "port/TitleRide.h"

#include <algorithm>
#include <cmath>
#include <iterator>

namespace port::titleride {
namespace {

constexpr float kPi = 3.14159265f, kDegree = kPi / 180;
// The course: towards the Chrono Tower, a half circle, back beside it, another one. Flat sand and a few dunes, no rocks
constexpr float kBegin[2] = {1682, 625}, kToTower[2] = {-0.9613f, -0.2756f}, kAside[2] = {0.2756f, -0.9613f};
constexpr float kStraight = 750, kBend = 105;
constexpr float kLookAhead = 20;      // she steers to the place of the course so far before her
constexpr float kFollow = 3.2f;       // how hard the camera's place is drawn to hers; its speed is kept, so it does not stay behind
constexpr float kLong = 25;           // meters: from there on the land between the two is looked at
constexpr float kClear = 0.7f, kTouch = 0.2f, kAround = 1.5f;  // meters over the ground, what it never comes below, and how far to its sides

float Mix(float a, float b, float t) { return a + (b - a) * t; }
float Soft(float t) { return t = std::clamp(t, 0.0f, 1.0f), Mix(t, t * t * (3 - 2 * t), 0.6f); }  // it hardly stands at either end: there is a cut

}  // namespace

const float Ride::kRound = 2 * kStraight + 2 * kPi * kBend;

// The tower stands at 254 degrees from there, the sun of the game over it; a volcano at 34, clouds like a mountain at 324
const Shot kShots[] = {
    {0, 1.4f, {45, 0.32f, -0.62f, 253, 13, 53, kNoSun}, {13, 0.36f, -0.52f, 258, 12.5f, 61, kNoSun}},  // very wide, towards her
    {400, 0, {5, 0.36f, 0.02f, 50, -3, 34, kNoSun}, {5.6f, 0.40f, 0.0f, 38, -2, 34, kNoSun}},          // close
    {550, 0, {30, 0.34f, -0.45f, 36, 5, 26, kNoSun}, {24, 0.38f, -0.45f, 32, 5, 26, kNoSun}},          // long lens, volcano
    {740, 0, {8.5f, 0.40f, -0.20f, 292, 11, 54, kNoSun}, {10, 0.30f, -0.32f, 350, 6, 50, kNoSun}},     // low, the bend, star
    {1110, 1.6f, {48, 0.30f, -0.50f, 273, 6, 28, 23}, {20, 0.34f, -0.46f, 272, 6, 28, 20}},            // evening, long lens
    {1310, 0, {5, 0.40f, 0.05f, 284, 2, 38, 19.5f}, {5.4f, 0.42f, 0.05f, 280, 2, 38, 18}},             // close, sun behind her
    {1440, 0, {42, 0.28f, -0.64f, 264, 13, 60, 17.5f}, {32, 0.30f, -0.62f, 264, 13, 60, 15}},          // very wide
    {1610, 0, {10, 0.26f, -0.22f, 322, 4, 42, 15}, {11.5f, 0.24f, -0.24f, 334, 6, 42, 12.4f}},         // beside her
    {1790, 0, {95, 0.18f, -0.52f, 280, 4, 20, 12}, {52, 0.16f, -0.48f, 278, 4.2f, 20, 5}},             // long lens, the sun
};
const size_t kNumShots = std::size(kShots);

void Ride::Way(float m, float at[2]) {
    m = std::fmod(m, kRound);
    if (m < 0) m += kRound;
    const bool back = m >= kRound / 2;
    if (back) m -= kRound / 2;
    float on = std::min(m, kStraight), aside = 0;
    if (m > kStraight) {
        const float a = (m - kStraight) / kBend;
        on += std::sin(a) * kBend, aside = (1 - std::cos(a)) * kBend;
    }
    if (back) on = kStraight - on, aside = 2 * kBend - aside;
    for (int i = 0; i < 2; i++) at[i] = kBegin[i] + kToTower[i] * on + kAside[i] * aside;
}

void Ride::Step(float seconds, const float place[3], const float faces[2], float ground(void*, const float at[3]), void* world) {
    seconds = std::clamp(seconds, 0.0f, 0.1f);
    if (!mBegun) {
        mBegun = true;
        for (int i = 0; i < 3; i++) mPlace[i] = mLast[i] = place[i];
    }
    // where on the round: only ahead, so a crossing of the course cannot confuse it
    float at[2], best = 1e9f, found = mMeters;
    for (float m = 0; m < 40; m += 0.5f) {
        Way(mMeters + m, at);
        const float away = std::hypot(at[0] - place[0], at[1] - place[2]);
        if (away < best - 0.001f) best = away, found = mMeters + m;
    }
    mMeters = std::fmod(found, kRound);
    Way(mMeters + kLookAhead, at);
    const float way = std::atan2(at[0] - place[0], at[1] - place[2]) - std::atan2(faces[0], faces[1]);
    mStick[0] = std::clamp(-std::remainder(way, 2 * kPi) * 1.6f, -1.0f, 1.0f), mStick[1] = 1;
    if (mStands > 3) mBack = 2, mStands = 0;  // against something: back a little, turning
    if (mBack > 0) mBack -= seconds, mStick[0] = -mStick[0], mStick[1] = -1;

    if (seconds > 0) {
        const float gone = std::hypot(place[0] - mLast[0], place[2] - mLast[2]);
        mStands = gone > 3 * seconds ? 0 : mStands + seconds;
        if (gone > 20) for (int i = 0; i < 3; i++) mPlace[i] = place[i], mSpeed[i] = 0;  // she was put somewhere else
        for (int i = 0; i < 3; i++) {
            const float speed = (place[i] - mLast[i]) / seconds;
            mSpeed[i] += (kFollow * kFollow * (place[i] - mPlace[i]) + 2 * kFollow * (speed - mSpeed[i])) * seconds;
            mPlace[i] += mSpeed[i] * seconds;
            mLast[i] = place[i];
        }
    }
    int shot = (int)mNumShots - 1;
    while (shot > 0 && mMeters < mShots[shot].from) shot--;
    mSinceCut += seconds;
    if (shot != mShot) {
        if (mShot >= 0) mSinceCut = 0;
        mShot = shot, mCuts++, mLift = 0;
    }
    const Shot& s = mShots[mShot];
    const float to = mShot + 1 < (int)mNumShots ? mShots[mShot + 1].from : kRound, t = Soft((mMeters - s.from) / (to - s.from));
    for (int n = 0; n < 4 && ground; n++) {  // over what is in the way. Looking down moves it again
        const View v = Look(s.begin, s.end, t, mLift);
        float high = ground(world, v.place);
        for (const float ahead : {0.25f, 0.5f}) {  // seconds: a dune comes faster than the camera can rise softly
            const float soon[3] = {v.place[0] + mSpeed[0] * ahead, v.place[1], v.place[2] + mSpeed[2] * ahead};
            high = std::max(high, ground(world, soon) - mSpeed[1] * ahead);
        }
        for (const float side : {-kAround, kAround}) {
            const float beside[3] = {v.place[0] + v.left[0] * side, v.place[1], v.place[2] + v.left[2] * side};
            high = std::max(high, ground(world, beside));
        }
        float want = mLift + high + kClear - v.place[1];
        for (float on = 0.15f; s.begin.far > kLong && on < 0.9f; on += 0.15f) {  // nor may a dune on the way to her cover her
            float between[3];
            for (int i = 0; i < 3; i++) between[i] = Mix(v.place[i], mPlace[i] + (i == 1 ? 0.5f : 0.0f), on);
            want = std::max(want, mLift + (ground(world, between) + 0.1f - between[1]) / (1 - on));
        }
        want = std::max(want, 0.0f);
        if (mSinceCut == 0 || seconds == 0) mLift = want;
        else {
            mLift += (want - mLift) * (1 - std::exp(-seconds * (want > mLift ? 5.0f : 0.8f)));
            break;
        }
    }
    mView = Look(s.begin, s.end, t, mLift);
    if (ground) mView.place[1] = std::max(mView.place[1], ground(world, mView.place) + kTouch);
}

View Ride::Look(const End& a, const End& b, float t, float lift) const {
    View v;
    const float far = Mix(a.far, b.far, t), yaw = Mix(a.yaw, b.yaw, t) * kDegree;
    const float pitch = Mix(a.pitch, b.pitch, t) * kDegree - std::atan2(lift, far);  // from higher up it looks down at her
    v.angle = Mix(a.angle, b.angle, t) * kDegree, v.sun = Mix(a.sun, b.sun, t), v.shot = mCuts;
    const float dissolve = mShot < 0 ? 0 : mShots[mShot].dissolve;
    v.before = dissolve > 0 ? 1 - Soft(mSinceCut / dissolve) : 0;
    const float fx = std::sin(yaw), fz = std::cos(yaw), c = std::cos(pitch), s = std::sin(pitch);
    v.ahead[0] = fx * c, v.ahead[1] = s, v.ahead[2] = fz * c;
    v.left[0] = fz, v.left[1] = 0, v.left[2] = -fx;
    v.up[0] = -fx * s, v.up[1] = c, v.up[2] = -fz * s;
    const float high = std::tan(v.angle / 2) * far, x = Mix(a.x, b.x, t) * high * 16 / 9, y = Mix(a.y, b.y, t) * high;
    for (int i = 0; i < 3; i++) v.place[i] = mPlace[i] + (i == 1 ? 1.0f : 0.0f) - v.ahead[i] * far + v.left[i] * x - v.up[i] * y;
    return v;
}

}  // namespace port::titleride
