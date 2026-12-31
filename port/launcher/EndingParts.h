// Aberax' end outside (LiveEnding.cpp, LiveShots.cpp): which picture is seen when, the scene's clock against the film's, and how the combat mech stands.
// Nothing of the game in here: test/EndingPartsTest.cpp
#pragma once
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <iterator>

namespace port::ending {

enum class Show { Film, World, FilmOverWorld };  // over: the world is drawn and nobody sees it, so its programs, textures and exposure are ready at the cut

// Seconds of the film: it leaves the hangar; the shot of the mech; the next one
constexpr double kCover = 53.516667, kShot = 55.033333, kBack = 56.583333;
constexpr int64_t kSoon = 8000;  // microseconds, half a picture: a cut is where the nearest picture is
constexpr int64_t Micro(double seconds) { return (int64_t)(seconds * 1e6 + 0.5); }

class Cuts {
public:
    // For each image, with the time of the film's picture that is due in it. covers, begun: the scene is at the camera behind the film, at that of the shot.
    // `good` is asked once, when the shot is due: false, and it stays the film to its end
    template <class Good>
    Show At(int64_t picture, bool covers, bool begun, const Good& good) {
        size_t i = 0;
        while (i + 1 < std::size(kParts) && picture >= kParts[i].till - kSoon) i++;
        if (!i && covers) i = 1;  // the scene is ahead by a step: nobody is to see that
        mPart = i;
        if (!kParts[i].asks) return kParts[i].show;
        if (mAnswer == kOpen) {
            if (!begun && picture < kParts[i - 1].till + kWait) return Show::FilmOverWorld;
            mAnswer = good() ? kYes : kNo;
        }
        return mAnswer == kYes ? kParts[i].show : Show::Film;
    }
    bool Seen() const { return mAnswer == kYes && kParts[mPart].asks; }  // now

private:
    static constexpr struct { int64_t till; Show show; bool asks; } kParts[] = {
        {Micro(kCover), Show::World, false}, {Micro(kShot), Show::FilmOverWorld, false}, {Micro(kBack), Show::World, true}, {INT64_MAX, Show::Film, false}};
    static constexpr int64_t kWait = 200000;  // time for a few slow images
    enum { kOpen, kYes, kNo } mAnswer = kOpen;
    size_t mPart = 0;
};

// The shot has to begin with the film's. The camera behind the film plays the same clip as the one of the shot, a little longer than the film's piece is;
// that and what the scene is off by then is made up while nobody sees it
class Debt {
public:
    void Begin(double played) { mLeft = std::clamp(played - kCover + (kBack - kShot) - (kShot - kCover), -0.2, 0.3); }
    void End() { mLeft = 0; }
    float Step(float seconds) {  // the camera goes on by so much: half to double speed
        const double more = std::clamp(mLeft, -(double)seconds / 2, (double)seconds);
        return mLeft -= more, (float)(seconds + more);
    }
    double Left() const { return mLeft; }

private:
    double mLeft = 0;
};

// ---- the mech: angles for five moments of the shot, set by hand on the pose its model was made in
constexpr int kJoints = 110, kChest = 61, kGun = 98;
constexpr float kMoments[] = {0, 0.4f, 0.6f, 0.8f, 1.5f};  // seconds
constexpr int kNumMoments = (int)std::size(kMoments);
constexpr float kMechX = -0.4f, kMechY = 291.6f, kMechZ = -552;  // where its entity stands in the room, in the world's numbers
constexpr float kMechPlace[4][kNumMoments] = {{-0.8f, 0.1f, 0.1f, 0.1f, 0.2f},  // x, z, turned by (degrees), up
                                              {-550.9f, -552.9f, -553.5f, -553.6f, -553.7f},
                                              {161, 167, 181, 185, 186},
                                              {-0.67f, -1.15f, -1.27f, -1.27f, -1.29f}};
constexpr float kMechUp = 0.2f;
constexpr struct MechTurn {
    uint8_t joint, first, last;  // it turns about this one, and these go with it
    int8_t angle[kNumMoments][3];  // degrees, along the axis it turns about
} kTurns[] = {
    {1, 0, 109, {{0, 4, 1}, {1, 5, 4}, {1, -7, 4}, {1, -11, 4}, {1, -12, 4}}},                         // hip
    {4, 4, 14, {{-41, -2, 0}, {-31, -12, 0}, {-32, -19, 0}, {-31, -19, 0}, {-31, -20, 0}}},            // right leg, knee, foot
    {5, 5, 14, {{40, -2, 1}, {27, 0, -2}, {39, -5, -4}, {40, -4, -2}, {42, -3, 0}}},
    {10, 9, 12, {{5, 3, 0}, {2, 2, 2}, {-6, 10, 5}, {-8, 10, 4}, {-10, 10, 3}}},
    {39, 39, 49, {{-7, 0, -3}, {3, -4, 0}, {8, -5, 3}, {8, -6, 3}, {9, -6, 3}}},                       // left
    {40, 40, 49, {{11, -3, -3}, {12, -1, -3}, {10, -1, 0}, {10, -1, 1}, {9, -1, 2}}},
    {43, 42, 45, {{-5, 2, 4}, {-17, -3, -2}, {-18, -4, -8}, {-17, -3, -9}, {-17, -3, -10}}},
    {61, 61, 109, {{1, 0, 0}, {0, -4, 0}, {-1, 2, 1}, {-2, 7, 1}, {-5, 10, -2}}},                      // chest
    {97, 97, 109, {{9, 9, -3}, {7, 11, -5}, {13, 10, -5}, {11, 11, -6}, {11, 11, -10}}},               // the arm with the gun, the gun
    {98, 98, 109, {{-42, 13, 14}, {-43, 13, 12}, {-42, 12, 6}, {-37, 11, 7}, {-29, 13, 8}}},
    {69, 69, 91, {{19, 0, 3}, {5, -5, 2}, {16, -8, 3}, {24, -10, 0}, {32, -9, -2}}},                   // the other one, its lower part, its hand
    {70, 70, 91, {{-37, -9, 0}, {-32, -10, -5}, {-26, -7, -9}, {-24, -5, -7}, {-23, 9, -11}}},
    {72, 72, 91, {{-21, -19, -29}, {0, -25, -44}, {22, -7, -3}, {2, 42, 8}, {1, 73, -1}}},
    {95, 95, 109, {{-6, 1, 0}, {2, 0, 0}, {-1, 2, 0}, {2, 0, 1}, {4, -1, 5}}},                         // shoulders
    {67, 67, 91, {{0, 0, 1}, {-2, -1, 0}, {-13, 1, -1}, {-16, -1, 3}, {-17, -6, 14}}},
};

template <class Value>  // of moment i
float Curve(float t, const Value& value) {  // smooth through all of them (Catmull-Rom for moments that are not evenly spaced)
    t = std::clamp(t, kMoments[0], kMoments[kNumMoments - 1]);
    int i = 0;
    while (i + 2 < kNumMoments && t >= kMoments[i + 1]) i++;
    const auto rise = [&](int k) { return ((float)value(k + 1) - (float)value(k)) / (kMoments[k + 1] - kMoments[k]); };
    const auto slope = [&](int k) {
        if (!k || k + 1 == kNumMoments) return rise(k ? k - 1 : 0);
        const float before = kMoments[k] - kMoments[k - 1], after = kMoments[k + 1] - kMoments[k];
        return (before * rise(k) + after * rise(k - 1)) / (before + after);
    };
    const float h = kMoments[i + 1] - kMoments[i], f = (t - kMoments[i]) / h, g = 1 - f;
    return g * g * ((1 + 2 * f) * (float)value(i) + f * h * slope(i)) + f * f * ((1 + 2 * g) * (float)value(i + 1) - g * h * slope(i + 1));
}

using Matrix = float[3][4];

inline void Turn(const float (&degrees)[3], float (&r)[3][3]) {
    const float all = std::sqrt(degrees[0] * degrees[0] + degrees[1] * degrees[1] + degrees[2] * degrees[2]), angle = all * 0.017453293f;
    const float n = all > 1e-6f ? 1 / all : 0, x = degrees[0] * n, y = degrees[1] * n, z = degrees[2] * n, c = std::cos(angle), s = std::sin(angle), u = 1 - c;
    const float to[3][3] = {{c + x * x * u, x * y * u - z * s, x * z * u + y * s},
                            {y * x * u + z * s, c + y * y * u, y * z * u - x * s},
                            {z * x * u - y * s, z * y * u + x * s, c + z * z * u}};
    std::copy(&to[0][0], &to[0][0] + 9, &r[0][0]);
}
inline void Before(const float (&r)[3][3], const float (&move)[3], Matrix& m) {  // m = (r, move) * m
    Matrix to;
    for (int i = 0; i < 3; i++)
        for (int k = 0; k < 4; k++) to[i][k] = r[i][0] * m[0][k] + r[i][1] * m[1][k] + r[i][2] * m[2][k] + (k == 3 ? move[i] : 0);
    std::copy(&to[0][0], &to[0][0] + 12, &m[0][0]);
}
inline void Origin(const Matrix& a, float (&at)[3]) {  // the place that a moves to 0
    const auto minor = [&](int i, int k) {
        const int i1 = (i + 1) % 3, i2 = (i + 2) % 3, k1 = (k + 1) % 3, k2 = (k + 2) % 3;
        return a[i1][k1] * a[i2][k2] - a[i1][k2] * a[i2][k1];
    };
    const float whole = a[0][0] * minor(0, 0) + a[0][1] * minor(0, 1) + a[0][2] * minor(0, 2);
    for (int k = 0; k < 3; k++) at[k] = whole ? -(minor(0, k) * a[0][3] + minor(1, k) * a[1][3] + minor(2, k) * a[2][3]) / whole : 0;
}
// The matrices of all kJoints at t: from where the model was made to where it is now. toJoint: the model's own, from its place to the joint's
inline void MechPose(float t, const Matrix* toJoint, Matrix* m) {
    for (int k = 0; k < kJoints; k++)
        for (int i = 0; i < 12; i++) m[k][i / 4][i % 4] = i % 5 ? 0 : 1;
    float r[3][3];
    for (const auto& turn : kTurns) {
        float angle[3], made[3], c[3], move[3];
        for (int k = 0; k < 3; k++) angle[k] = Curve(t, [&](int i) { return turn.angle[i][k]; });
        Turn(angle, r);
        Origin(toJoint[turn.joint], made);
        const Matrix& now = m[turn.joint];
        for (int i = 0; i < 3; i++) c[i] = now[i][0] * made[0] + now[i][1] * made[1] + now[i][2] * made[2] + now[i][3];
        for (int i = 0; i < 3; i++) move[i] = c[i] - r[i][0] * c[0] - r[i][1] * c[1] - r[i][2] * c[2];
        for (int k = turn.first; k <= turn.last; k++) Before(r, move, m[k]);
    }
    float place[4];
    for (int k = 0; k < 4; k++) place[k] = Curve(t, [&](int i) { return kMechPlace[k][i]; });
    Turn({0, place[2], 0}, r);
    for (int k = 0; k < kJoints; k++) Before(r, {place[0] - kMechX, place[3] + kMechUp, place[1] - kMechZ}, m[k]);
}
// Where the lamps of the mech hang (OutsidePass.inc draws them): from the world back to where its chest and its gun were when the model was made, at t
inline void MechLights(float t, const Matrix* toJoint, Matrix& chest, Matrix& gun) {
    Matrix m[kJoints];
    MechPose(t, toJoint, m);
    const auto back = [](const Matrix& now, Matrix& to) {  // it only turns and moves
        const float at[3] = {now[0][3] + kMechX, now[1][3] + kMechY, now[2][3] + kMechZ};
        for (int i = 0; i < 3; i++) {
            for (int k = 0; k < 3; k++) to[i][k] = now[k][i];
            to[i][3] = -(to[i][0] * at[0] + to[i][1] * at[1] + to[i][2] * at[2]);
        }
    };
    back(m[kChest], chest), back(m[kGun], gun);
}

}  // namespace port::ending
