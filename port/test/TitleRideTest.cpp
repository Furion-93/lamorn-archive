// The ride behind the title's menu (port/TitleRide.h): a bike that only follows the stick has to stay on the course over dunes, and in each picture she
// must stand where the shot wants her: beside the menu, whole in the picture (but for the close ones) and over the ground. The sunset has to be seen: the sun is in the picture, not behind the menu.
#include "port/DayTime.h"
#include "port/TitleRide.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iterator>

using namespace port::titleride;

static int sFailed = 0;
#define CHECK(x) ((x) ? void() : (void)(sFailed++, std::printf("FAILED line %d: %s\n", __LINE__, #x)))

static float Dunes(void*, const float at[3]) { return 9 * std::sin(at[0] / 55) * std::cos(at[2] / 70) - 60; }

int main() {
    CHECK(Blur(5, 0.593f) > 0.003f && Blur(5, 0.593f) < 0.006f && Blur(30, 0.45f) == 0 && Blur(45, 0.93f) == 0 && Blur(9, 0.94f) == 0 && Blur(0.1f, 0.3f) <= 0.008f);
    CHECK(Loud(5, 0.6f) == 1 && Loud(45, 0.93f) > 0.2f && Loud(45, 0.93f) < 0.4f && Loud(60, 0.35f) > Loud(60, 0.7f));
    for (float m = 1; m < 200; m += 1) CHECK(Loud(m + 1, 0.6f) <= Loud(m, 0.6f) && Loud(m, 0.6f) >= 0.2f);
    float a[2], b[2];
    for (float m = 0; m < Ride::kRound; m += 0.5f) {  // closed and without a jump
        Ride::Way(m, a), Ride::Way(m + 0.5f, b);
        CHECK(std::abs(std::hypot(a[0] - b[0], a[1] - b[1]) - 0.5f) < 0.03f);
    }
    for (size_t i = 0; i + 1 < kNumShots; i++) CHECK(kShots[i].from < kShots[i + 1].from && kShots[i + 1].from < Ride::kRound);
    for (size_t i = 0; i < kNumShots; i++) {  // from one light to another only softly
        const End &was = kShots[(i + kNumShots - 1) % kNumShots].end, &is = kShots[i].begin;
        CHECK(kShots[i].dissolve > 0.5f || (kShots[i].dissolve == 0 && std::abs(was.sun - is.sun) < 1));
    }

    Ride ride;
    CHECK(ride.Now().shot < 0);
    float before = 90;
    for (size_t i = 0; i < kNumShots; i++)
        for (const float t : {0.0f, 0.5f, 1.0f}) {
            const View v = ride.Look(kShots[i].begin, kShots[i].end, t);
            if (v.sun == kNoSun) continue;
            CHECK(v.sun <= before), before = v.sun;  // it only goes down
            if (kShots[i].begin.yaw > 300) continue;  // beside her: the other way
            port::daytime::Clock clock;
            clock.Set(v.sun, 0);
            const port::daytime::Sky sky = clock.Now();
            const float* const sun = sky.sun;
            const auto along = [&](const float* w) { return sun[0] * w[0] + sun[1] * w[1] + sun[2] * w[2]; };
            const float ahead = along(v.ahead), high = std::tan(v.angle / 2), x = -along(v.left) / ahead / high * 9 / 16, y = along(v.up) / ahead / high;
            CHECK(ahead > 0 && std::abs(x) < (i + 1 == kNumShots ? 0.25f : 0.8f) && y > -0.2f && y < 0.75f);
        }
    CHECK(before < 6 && before > 0);
    float place[3] = {1682, 0, 625}, way = 254 * 3.14159265f / 180, speed = 0, off = 0, out = 0, low = 1e9f, shake = 0, hidden = -1e9f, last[3] = {}, turned = 0, held = 0, stood[3] = {}, eye[3] = {}, seen = 0;
    constexpr float kStep = 1 / 60.0f;
    int shots = 0, shot = -1;
    double seconds = 0;
    for (; seconds < 200; seconds += (double)kStep) {
        place[1] = Dunes(nullptr, place) + 0.5f;
        const float faces[2] = {std::sin(way), std::cos(way)};
        ride.Step(kStep, place, faces, Dunes);
        speed = std::min(speed + 8 * kStep, 30.0f), way -= ride.Stick()[0] * 1.6f * kStep;
        place[0] += faces[0] * speed * kStep, place[2] += faces[1] * speed * kStep;
        float near = 1e9f;
        for (float m = -40; m < 40; m += 2) Ride::Way(ride.Meters() + m, a), near = std::min(near, std::hypot(a[0] - place[0], a[1] - place[2]));
        off = std::max(off, near);

        const View& v = ride.Now();
        const float to[3] = {place[0] - v.place[0], place[1] + 1 - v.place[1], place[2] - v.place[2]};
        const auto along = [&](const float* w) { return to[0] * w[0] + to[1] * w[1] + to[2] * w[2]; };
        const float far = along(v.ahead), x = -along(v.left) / far / std::tan(v.angle / 2) * 9 / 16, y = along(v.up) / far / std::tan(v.angle / 2);
        const float wide = 1.7f / far / std::tan(v.angle / 2) * 9 / 16;  // half of the bike, from the side
        if (seconds > 4 && ride.Stands()) {  // the camera stands: she rides past it, out of the picture at the right, but never through the menu or the camera
            CHECK(std::hypot(to[0], to[2]) > 2.5f);
            if (far > 1 && x - wide < 0.8f) out = std::max({out, -0.45f - (x - wide), -0.95f - y, y - 0.45f});
            if (v.shot == shot) CHECK(std::equal(v.place, v.place + 3, stood));
            std::copy(v.place, v.place + 3, stood);
            seen += far > 1 && x + wide < 1 ? kStep : 0;
        } else if (seconds > 4) out = std::max({out, far > 4 ? 0.0f : 9.0f, 0.02f - x, x - 0.62f, -0.95f - y, y - 0.3f, -0.5f - (x - wide), far < 7 ? 0.0f : x + wide - 1});  // the menu ends at -0.53
        low = std::min(low, v.place[1] - Dunes(nullptr, v.place));
        for (float on = 0.05f; on < 0.95f && seconds > 1 && (!ride.Stands() || (far > 1 && far < 40)); on += 0.05f) {  // the land in between: her upper half is never hidden
            const float between[3] = {v.place[0] + to[0] * on, v.place[1] + to[1] * on, v.place[2] + to[2] * on};
            hidden = std::max(hidden, Dunes(nullptr, between) - between[1]);
        }
        if (v.shot != shot && shots) {  // a hard cut is one for FSR 3 too (moved > 100 and so on in Fsr3Pass.inc), or the old picture shines through the new one
            const float moved = std::hypot(v.place[0] - eye[0], v.place[1] - eye[1], v.place[2] - eye[2]);
            CHECK(moved > 11);
        }
        std::copy(v.place, v.place + 3, eye);
        if (v.shot != shot) shot = v.shot, shots++, held = 0;
        else if (seconds > 1) {
            const float turn = std::acos(std::clamp(v.ahead[0] * last[0] + v.ahead[1] * last[1] + v.ahead[2] * last[2], -1.0f, 1.0f));
            if (held > 0.2f) shake = std::max(shake, std::abs(turn - turned));
            turned = turn, held += kStep;
        }
        std::copy(std::begin(v.ahead), std::end(v.ahead), last);
        CHECK(v.before >= 0 && v.before <= 1 && (shots == 1 || kShots[(size_t)(shots - 1) % kNumShots].dissolve == 0 ? v.before == 0 : true));  // nothing of the last shot after a hard cut
        if (sFailed > 20) break;
    }
    std::printf("off the course %.1f m, out of her place %.3f, over the ground %.2f m, turns %.5f, land over the way to her %.2f m, %d shots\n", (double)off, (double)out, (double)low, (double)shake, (double)hidden, shots);
    CHECK(off < 12 && out <= 0 && low > 0.15f && shake < 0.004f && hidden < 0);
    CHECK(shots > 2 * (int)kNumShots && seen > 4);  // she can be seen for a while from where the camera stands
    const float faces[2] = {std::sin(way), std::cos(way)};
    int back = 0;
    for (int i = 0; i < 360; i++) ride.Step(kStep, place, faces, Dunes), back += ride.Stick()[1] < 0;  // against a wall
    CHECK(back > 100 && back < 130 && ride.Stick()[1] > 0);

    // a wheel goes round about its axle: that stays where it is, what is above goes ahead, and all keeps its distance
    const float axle[3] = {0.1f, kWheel, 2.39f};
    float joint[3][4] = {{0, 0, 1, 7}, {0, 1, 0, -3}, {-1, 0, 0, 5}}, was[3][4];  // its space lies across the world's
    std::copy(&joint[0][0], &joint[0][0] + 12, &was[0][0]);
    const auto at = [](const float m[3][4], float x, float y, float z, int i) { return m[i][0] * x + m[i][1] * y + m[i][2] * z + m[i][3]; };
    Roll(joint, axle, 0.5f);
    for (int i = 0; i < 3; i++) {
        CHECK(std::abs(at(joint, axle[0], axle[1], axle[2], i) - at(was, axle[0], axle[1], axle[2], i)) < 1e-5f);
        CHECK(std::abs(at(joint, axle[0], axle[1] + kWheel, axle[2], i) - at(was, axle[0], axle[1] + kWheel * std::cos(0.5f), axle[2] + kWheel * std::sin(0.5f), i)) < 1e-5f);
    }

    CHECK(Turn(0) == 0 && Turn(-1) == 0 && std::abs(Turn(0.062f) - 0.1f) < 1e-5f);  // slowly: as on the ground
    CHECK(Turn(0.45f) * 2 < 6.2831853f / 16 && Turn(0.45f) > 0.1f);                 // 27 m/s at 60 pictures: still seen to go ahead

    for (const int steps : {1, 2, 3}) CHECK(Turn(0.45f, steps) * (float)steps * 2 < 6.2831853f / 16);  // and at 30 and 20

    // the first picture: she waits at the right below the logo, whole, for as long as it takes; then it dissolves into the first shot
    Ride waits;
    const float stands[3] = {1682, 0, 625};  // on flat land
    float moves = 0, old[3] = {};
    for (int i = 0; i < 60 * 60; i++) {
        waits.Wait(kStep, stands, [](void*, const float*) { return 0.0f; });
        const View& v = waits.Now();
        const float to[3] = {stands[0] - v.place[0], stands[1] + 1 - v.place[1], stands[2] - v.place[2]};
        const auto along = [&](const float* w) { return to[0] * w[0] + to[1] * w[1] + to[2] * w[2]; };
        const float far = along(v.ahead), high = std::tan(v.angle / 2), x = -along(v.left) / far / high * 9 / 16, y = along(v.up) / far / high;
        CHECK(far > 8 && x > 0.3f && x + 2.6f / far / high * 9 / 16 < 1.02f && y > -0.75f && y < -0.2f && v.shot == 1);
        if (i) moves = std::max(moves, std::hypot(v.place[0] - old[0], v.place[1] - old[1], v.place[2] - old[2]));
        std::copy(v.place, v.place + 3, old);
        if (sFailed > 20) { std::printf("%.2f %.2f %.2f shot %d\n", (double)far, (double)x, (double)y, v.shot); break; }
    }
    CHECK(moves > 0 && moves < 0.02f);
    waits.Step(kStep, stands, faces);
    CHECK(waits.Now().shot == 2 && waits.Now().before > 0.9f);
    for (int i = 0; i < 120; i++) waits.Step(kStep, stands, faces);
    CHECK(waits.Now().shot == 2 && waits.Now().before == 0);
    if (!sFailed) std::printf("title ride: ok\n");
    return sFailed != 0;
}
