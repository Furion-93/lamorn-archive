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
    float place[3] = {1682, 0, 625}, way = 254 * 3.14159265f / 180, speed = 0, off = 0, out = 0, low = 1e9f, shake = 0, hidden = -1e9f, last[3] = {}, turned = 0, held = 0;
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
        if (seconds > 4) out = std::max({out, far > 4 ? 0.0f : 9.0f, 0.02f - x, x - 0.62f, -0.95f - y, y - 0.3f, -0.5f - (x - wide), far < 7 ? 0.0f : x + wide - 1});  // the menu ends at -0.53
        low = std::min(low, v.place[1] - Dunes(nullptr, v.place));
        for (float on = 0.05f; on < 0.95f && seconds > 1; on += 0.05f) {  // the land in between: her upper half is never hidden
            const float between[3] = {v.place[0] + to[0] * on, v.place[1] + to[1] * on, v.place[2] + to[2] * on};
            hidden = std::max(hidden, Dunes(nullptr, between) - between[1]);
        }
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
    CHECK(shots > 2 * (int)kNumShots);
    const float faces[2] = {std::sin(way), std::cos(way)};
    int back = 0;
    for (int i = 0; i < 360; i++) ride.Step(kStep, place, faces, Dunes), back += ride.Stick()[1] < 0;  // against a wall
    CHECK(back > 100 && back < 130 && ride.Stick()[1] > 0);
    if (!sFailed) std::printf("title ride: ok\n");
    return sFailed != 0;
}
