// The flight before the landing (launcher/Approach.cpp) in a world of three actors, and the sound of the film it goes with (src/movie/FilmRest.cpp).
#include "../launcher/Approach.cpp"

#include <vector>

#include "../src/movie/Backend.h"
#include "Check.h"

namespace {
const u8* gScene = nullptr;
int gStep = 0;
std::vector<u8> gWorld, gParts;
u8* gActors[3 + kNumClocks];  // and the clocks
float (*gShip)[4];
float& Seconds(int k) { return At<float>(gActors[3 + k], kClocks[k].seconds); }
float& Rate(int k) { return At<float>(gActors[k], 0x1000 + 0x40 + kRate); }

void MakeWorld() {
    gWorld.assign(kComponents + 16 * kMost, 0), gParts.assign((3 + kNumClocks) * 0x3000, 0);
    At<u32>(gWorld.data(), 8) = 1;
    for (int k = 0; k < 3 + kNumClocks; k++) {
        u8* const c = gActors[k] = &gParts[(size_t)k * 0x3000];
        const u32 index = 1000 + 7 * (u32)k;
        At<u8*>(gWorld.data(), kComponents + 16 * index) = c;
        At<u32>(c, 0x18) = 3 << 17 | index, At<u8>(c, 0x1C) = 0xD8;
        At<u8*>(c, 0x10) = c + 0x400, std::memcpy(c + 0x410, k < 3 ? kActors[k] : kClocks[k - 3].guid, 8);
        if (k >= 3) continue;
        At<u8*>(c, kEntity) = c + 0x500, At<u8*>(c + 0x500, kPlace) = c + 0x600;
        At<u8*>(c, kRenderer) = c + 0x800, At<u8*>(c + 0x800, kCharacter) = c + 0x1000;
        At<u16>(c + 0x1000, kLayers) = 0x40, Rate(k) = 1;
        for (int i = 0; i < 3; i++) At<float>(c + 0x600, (size_t)(4 * i + i) * 4) = 1;
    }
    gShip = At<float (*)[4]>(gActors[0] + 0x500, kPlace);
}
void Step() {  // as the animation: ahead along its own third axis, and a little to the side
    if (gScene) gStep++;
    for (int k = 0; gScene && k < kNumClocks; k++) Seconds(k) += 1 / 60.0f;
    if (Rate(0) > 0)
        for (int i = 0; i < 3; i++) gShip[i][3] += 2 * gShip[i][2] + 0.5f * gShip[i][0];
    mp4x_approach_step(gWorld.data());
}
void Film() { port::filmrest::Decode(nullptr, nullptr, 0); }

class Tone final : public movie::host::Codec {  // two channels, 100 samples for each packet
public:
    movie::Status Send(const uint8_t*, size_t, int64_t, bool eos) override { return mFrames += !eos, movie::Status_Success; }
    movie::Status Receive(movie::host::Frame* f) override {
        if (!mFrames) return movie::Status_OutputBufferNotAvailable;
        mFrames--, f->channels = 2, f->sampleRate = 48000;
        for (int i = 0; i < 100; i++) f->pcm.push_back(16384), f->pcm.push_back(-8192);
        return movie::Status_Success;
    }
    void Flush() override {}

private:
    int mFrames = 0;
};

void TestSound() {
    using namespace port::filmrest;
    std::vector<float> data[2] = {std::vector<float>(240), std::vector<float>(240)};
    float* out[2] = {data[0].data(), data[1].data()};
    const std::vector<movie::host::Packet> packets(30);
    Decode(std::make_unique<Tone>(), packets.data(), packets.size());
    Mix(out, 2, 240, 48000);
    CHECK(There() && data[0][0] == 0);  // not before the flight
    Play();
    CHECK(!There());
    data[0][5] = 0.25f;
    Level(0.5f);  // too late: it is heard as the film was
    Mix(out, 2, 240, 48000);
    CHECK(data[0][5] == 0.75f && data[0][0] == 0.5f && data[1][239] == -0.25f);
    for (int i = 0; i < 12; i++) Mix(out, 2, 240, 48000);  // 3000 samples are 12.5 blocks: the last is half full
    data[0].assign(240, 0);
    Mix(out, 2, 240, 48000);
    CHECK(data[0][0] == 0);
    Decode(std::make_unique<Tone>(), packets.data(), packets.size());
    Level(0.5f), Play();
    Mix(out, 2, 240, 48000);
    CHECK(data[0][0] == 0.25f);
    Stop();
    Begin(), Level(1);
    std::vector<movie::host::Packet> more(400);
    Decode(std::make_unique<Tone>(), more.data(), more.size());
    Play(), Stop();
    float last = 1;
    int blocks = 0;
    for (; blocks < 100; blocks++) {
        data[0].assign(240, 0);
        Mix(out, 2, 240, 48000);
        if (data[0][239] == 0) break;
        CHECK(data[0][239] < last);
        last = data[0][239];
    }
    CHECK(blocks >= 48 && blocks <= 50);  // a quarter of a second
    Decode(nullptr, nullptr, 0), Stop();
    CHECK(!There());
}
}  // namespace

extern "C" const u8* mp4x_scene_name(int* steps) { return *steps = gStep, gScene; }

int main() {
    TestSound();
    port::nvn::ShipLight light;
    float eye[3][4] = {}, angle = 0.7f;
    MakeWorld();
    // the film was skipped: the landing as in the game
    gScene = kLanding, gStep = 0;
    for (int i = 0; i < 700; i++) Step();
    CHECK(Rate(0) == 1 && mp4x_approach_time(0.5f) == 0.5f && !mp4x_approach_eye(gWorld.data(), eye, &angle) && !mp4x_approach_light(&light));
    float alone[3][4] = {};  // where it is then after 110 steps
    MakeWorld(), gStep = 0;
    for (int i = 0; i < 111; i++) Step();
    std::memcpy(alone, gShip, sizeof(alone));

    MakeWorld(), Film(), gStep = 0;
    CHECK(mp4x_approach_eye(gWorld.data(), eye, &angle) && angle == 0.9f);  // from the first image on, but not for ever if no scene comes
    for (int i = 0; i < 100; i++) mp4x_approach_eye(gWorld.data(), eye, &angle);
    CHECK(!mp4x_approach_eye(gWorld.data(), eye, &angle));
    Step();
    CHECK(Rate(0) == 0 && Rate(1) == 0 && Rate(2) == 0 && mp4x_approach_time(0.5f) == 0 && !port::filmrest::There());
    CHECK(mp4x_approach_eye(gWorld.data(), eye, &angle) && angle == 0.9f && mp4x_approach_light(&light) && light.amount == 1);
    V3 last{gShip[0][3], gShip[1][3], gShip[2][3]};
    for (int i = 2; i < kHold; i++) {
        Step();
        const V3 at{gShip[0][3], gShip[1][3], gShip[2][3]}, way = at - last, nose{gShip[0][2], gShip[1][2], gShip[2][2]};
        const float far = std::sqrt(Dot(way, way));
        if (i != kNear && i != kWide) CHECK(far > 0.1f && far < 6 && Dot(way, nose) > far * 0.9f);  // smoothly, its nose ahead
        CHECK(mp4x_approach_eye(gWorld.data(), eye, &angle));
        const V3 from{eye[0][3], eye[1][3], eye[2][3]}, to = at - from, sight{eye[0][2], eye[1][2], eye[2][2]};
        CHECK(std::abs(Dot(sight, sight) - 1) < 1e-3f && (Dot(Unit(to), sight) > 0.6f || (i > kWide - 25 && i < kWide)));  // in the picture, or just past the camera
        last = at;
        port::nvn::Blast blast;
        port::nvn::ShipLight other;
        CHECK(mp4x_approach_blast(&blast, &other) == (i < kHit[1] + 240) && (blast.size > 0) == (i >= kHit[0] && i < kHit[1] + 240));
        const V3 fire = V3{blast.place[0], blast.place[1], blast.place[2]} - from, pirate = V3{other.ship[0][3], other.ship[1][3], other.ship[2][3]} - from;
        if (i < kHit[1]) CHECK(Dot(Unit(pirate), sight) > 0.9f && other.amount > 0);
        else if (i < kWide) CHECK(Dot(Unit(fire), sight) > 0.9f && other.amount == 0);
        CHECK(blast.shots == (i >= kFire[0] && i < kHit[0]) + (i >= kFire[1] && i < kHit[1]));
        if (gFailed) return printf("at step %d\n", i), 1;
    }
    Step();
    CHECK(Rate(0) == 1 && Rate(2) == 1 && mp4x_approach_time(0.5f) == 0.5f);  // the scene runs
    CHECK(mp4x_approach_held() > 8);  // the skip button works in the whole flight
    while (gStep < kHold + 110) Step();
    for (int i = 0; i < 12; i++) CHECK(std::abs(gShip[i / 4][i % 4] - alone[i / 4][i % 4]) < 0.05f);  // as if nothing had been
    for (int k = 0; k < kNumClocks; k++) CHECK(std::abs(Seconds(k) - 112 / 60.0f) < 0.02f);  // the clocks too
    CHECK(!mp4x_approach_eye(gWorld.data(), eye, &angle) && mp4x_approach_light(&light) && light.amount < 1 && std::abs(light.ship[2][3] - gShip[2][3] - 2) < 0.01f);  // a step ahead
    while (gStep < kLit) Step();
    CHECK(!mp4x_approach_light(&light) && mp4x_approach_held() == 0);
    gScene = nullptr, Step();

    // skipped on the way: the ship is where the scene has it, and everything runs
    MakeWorld(), Film(), gScene = kLanding, gStep = 0;
    for (int i = 0; i < 100; i++) Step();
    gScene = nullptr, Step();
    CHECK(Rate(0) == 1 && Rate(1) == 1 && gShip[0][3] == 0.5f && gShip[1][3] == 0 && gShip[2][3] == 2 && gShip[0][0] == 1 && !mp4x_approach_light(&light));
    // another scene; and a landing pad without her ship
    Film(), gScene = kActors[0], gStep = 0, Step();
    std::vector<u8> other(kComponents + 16 * kMost, 0);
    At<u32>(other.data(), 8) = 1;
    CHECK(!mp4x_approach_eye(other.data(), eye, &angle));
    CHECK(port::filmrest::There());
    At<u8>(gActors[0], 0x1C) = 0, gScene = kLanding, gStep = 0, Step();
    CHECK(!port::filmrest::There() && Rate(1) == 1 && !mp4x_approach_light(&light));
    return Done();
}
