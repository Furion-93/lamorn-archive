// "Sylux EX", work in progress: the last part of the finale alone, harder. Part of BossRush.cpp; a drone in Base Camp offers it (RushCamp.inc).
//  - It begins in ct_2030, where she falls through the tunnel after him. That part is left out: the room's relay for its end is told so (begins in
//    kBosses), as the developers' own switch "Skip Subspace Tunnel" does. It is black and silent until his entrance.
//  - His entrance is the story's own scene of him in this arena (Enters), from where the rift opens: he comes out of it, lands, and as he clenches his
//    fist ("Just you and me, Samus") his aura breaks out, and with the ring of fire it is at its highest (Ignites). It is cut anew, with cameras of
//    our own (SyluxIntro.inc). It comes once for each time the drone is asked, any button that skips scenes ends it. After a defeat, or when she
//    faces him again, there are only its last two seconds (kBrief).
//    The clock runs from the fight on.
//  - He is faster (Hastens). His figure has a pace of its own, which the game sets back in each step, and all pauses of his state machines are
//    counted in the time of his animations, so one number makes the blows and the pauses shorter, and the warnings with them.
//  - His scripts ask for the phase of his health wherever they choose how many blows follow each other and how long he waits. They get the next one
//    (wrap of HealthPhases_GetPhase): he has the attacks of the second phase in the first and those of the last from the second on.
//  - What hits her hurts more, what hits him less (kHurts, kTough; FreeGame.cpp asks).
//  - An aura (nvn::DrawAura) of another colour in each phase tells how far it is, and his blows, green in the story, have it too. In the last quarter of the last one he gets furious.
// Tests: MP4X_EX_PACE=<n> his pace, MP4X_EX_LOG=1 his health and phase each second.
constexpr Guid kFigure("f7a1ce2f92884a03b90552c300703fb1");  // of ct_2030: the component that shows him
constexpr size_t kModel = 0x2E8, kPace = 0x7B8;              // of it, a pointer to a pointer to the model; of the model
// The box around his model in the world (include/ui/CharacterRenderer.h): of the figure its renderer, of that the first node, of that the pointer to
// the box when it is valid, and of what kind it is. He jumps without his entity: only the box is where he is seen
constexpr size_t kRenderer = 0x260, kNode = 0x20, kBox = 0xA8, kBoxKind = 0x174;
constexpr u8 kInWorld = 1;
// His entrance: the scene, he in it (another component than in the fight, with its renderer elsewhere), and its steps, 60 a second
constexpr Guid kEntrance("ab2cd3ec3ca0f809b008b8bc62d04d8d"), kActor("4886eca610184f03b6017829a79345f3");
constexpr size_t kActorRenderer = 0x148;
constexpr int kRift = 170, kClenches = 905, kStrikes = 1033, kCalms = 1200;  // white before the rift; his fist; the blow, seen from further off; over
constexpr float kTall = 4.5f, kSpare = 1;  // meters: with his horns; the box is so much larger than he is
constexpr size_t kPhases = 0x88, kPhase = 0x18, kMost = 0x20, kLeft = 0x24;  // of kBosses' heart, what is behind it; of that (include/ai/AiEntity.h)
constexpr int kLastPhase = 2;
constexpr int kStill = 6;     // steps without one of the scene: it is over
constexpr int kGone = 3;      // steps in a row
constexpr float kHalts = 2;    // seconds: leaving out his scene takes less
constexpr float kNoScene = 4;  // seconds: so long after he was sent for his scene can still begin
constexpr float kPaces[] = {1.15f, 1.25f, 1.35f}, kFurious = 1.5f;
constexpr float kHurts = 1.3f, kTough = 0.85f;
constexpr float kFury = 0.25f;  // of the health of the last phase
// of each phase: its colour, the flames where they go out, and where they are hottest
constexpr float kAuras[][3] = {{0.72f, 0.05f, 1}, {1, 0.03f, 0.26f}, {1, 0.16f, 0.02f}};
constexpr float kTips[][3] = {{0.2f, 0.03f, 1}, {0.5f, 0, 0.5f}, {0.85f, 0.02f, 0.02f}}, kCores[][3] = {{1, 0.74f, 1}, {1, 0.62f, 0.5f}, {1, 0.86f, 0.42f}};
// A wave runs from him over the ground when a phase begins, and when he gets furious: short, so that nobody takes it for his ring, which she has to
// jump over. The one of his entrance goes further
constexpr float kWaveLasts = 0.55f, kWaveGoes = 7, kFirstLasts = 1.3f, kFirstGoes = 22;  // seconds, meters
constexpr float kFlares = 1.6f;  // seconds the aura is wild after it
constexpr float kGoesOut = 1.2f;   // seconds it takes to go out when he is beaten
// A phase begins, or his fury: the game slows down, stays slow for a moment and gets up to its pace again, all of it softly. In seconds of the one who looks on:
// slow by then, until then, and as fast as ever by then. The music keeps its tempo and its pitch (slowed with the picture it sounded like a broken tape); it is dull meanwhile
constexpr float kSlows = 0.18f, kHolds = 0.45f, kHeld = 1.15f, kTurns = 0.35f, kDull = 0.7f;
// The last hit, in seconds of the one who looks on: the game brakes within the first; the music goes under, deeper than in his fury, and comes up again until the scene of his end cuts in
constexpr float kBrakes = 0.15f, kSinks = 1.5f, kRises = 1.1f, kRisen = 1.9f;
constexpr float kBreaks = 1.5f;  // seconds until the last splinter of his aura is gone after it
constexpr float kBeats = 10;     // the aura's light in his fury, in radians per second (AuraPass.inc, beat): his heart goes with it
constexpr float kLeap = 6, kTrails = 0.11f, kTrail = 1.8f;  // meters in one frame; seconds of his way the flames trail behind, at most so many meters
using namespace port::shots;
struct Cut;
struct Ex {
    u32 figure = 0, heart = 0;  // handles, 0: not found
    u32 frames = 0;
    float set = 0;              // the pace we have left in the model, 0: none
    int phase = 0, asked = 0;   // of his health; the last one a script was told of
    float most = 0;             // the health at the start of this phase
    bool fury = false;
    bool full = false;          // his bar was made to begin full
    float shows = 0;            // 0..1: how much of the aura
    float flared = 99;          // seconds since a phase began
    float slowed = 99;          // the same, in seconds of the one who looks on
    float held = 1;             // the pace then, as Holds gave it: others set `pace` too
    bool first = false;         // it was his entrance
    float black = 0;            // seconds the picture has been hidden
    float halts = 0;            // seconds in a pause, while it is hidden
    float begins = 0;           // seconds since he was sent for
    bool covers = false, fell = false;   // the picture is hidden; she was beaten
    bool scene = false, stands = false;  // his scene has been there; it is over, and the fight is on
    float seconds = 0;
    u32 actor = 0;       // a handle
    bool enters = false;  // his entrance is to be seen, or was
    int step = 0;         // of it, in 1/60 s of its time
    int told6 = 0;        // for the log
    int counted = 0;      // the steps it has taken, and its time, the pace and the shot by it (SyluxIntro.inc)
    float time = 0, pace = 1;
    double sound = 0;     // port::SoundSeconds at its beginning
    double mixed = 0;     // the same at the last step
    bool silent = false;  // the picture is hidden, and nothing is heard
    V3 theirs = {};       // the place of the game's camera, and when it jumped
    float leapt = 0;
    bool apart = false;   // the picture and its track, and they come together again
    int gone = 0;         // steps without the scene of his end
    int was = 0, still = 0;  // the scene's step in the step before, and for how many steps it has been that
    int left = 0;         // steps without him in that of his coming
    bool told = false;    // the window at the end was opened
    bool bursts = false;  // his aura has, at the last hit
    int beat = 0;         // of his heart
    const Cut* cut = nullptr;
    bool brief = false;   // the short one
    bool seen = false;    // he was, in that
    bool falls = false, sent = false;  // it is the scene of his end; it was called for
    bool again = false;   // chosen after the win
    bool veils = false;   // the picture gets dark before the next part, which is hidden
    bool keeps = false;   // what is hidden is so behind the picture before it
    bool acts = false;    // he in it was found: when he is gone, the scene is over or was left out
} gEx;
#include "SyluxIntro.inc"
#include "CarvexIntro.inc"
bool gEntered = false;  // he had his entrance, for this visit
port::nvn::Aura gAura;  // under gMoodLock
bool gGlows = false;
int gStays = 60;  // images without a step of the world until it goes; longer in his entrance, which gets black slowly when a button leaves it out

int Ex_() { return On() && gRun.now < (int)Order().size() ? Order()[(size_t)gRun.now] : -1; }
bool IsSylux() { return Ex_() == kEx; }
bool IsCarvex() { return Ex_() == kExCarvex; }
bool IsEx() { return Ex_() >= kEx; }
bool ExWaits() { return IsEx() && !gEx.stands; }
bool Fights() { return IsEx() && gRun.there && !gRun.won && (IsSylux() ? gRun.begun : gEx.stands); }
// What the aura is made of: for each phase its colour, the tips of the flames and where they are hottest; his height in meters, and how wide and high his box may be
struct Look {
    const float (*colour)[3], (*tip)[3], (*core)[3];
    float size, narrow, wide, most, spare;  // spare: the box is so much wider than he is, to each side
    float turned;  // how much of the green light of the picture is his
};
constexpr Film kFilmSylux{kEntrance, kActor, kHisPlace, kRift, kClenches, kStrikes, kCalms, kHeardFrom, kSaid, kBurnsFrom, kShots, kBrief, kFall,
    "4fa4116c330f880da80416e63360394f", "7f29bf57295f8c049f018c33c6ad76e5", "1e2199c54a9e5f4c9a91ac5a0fc207b2", "c52b160b67558046ae98bf5cd6b8ac74", "93583f5bd1950c46be76973c5bb2b074", 985, {0, 0}, false};
const Film& TheFilm() { return IsCarvex() ? kFilmCarvex : kFilmSylux; }
constexpr Look kLookSylux{kAuras, kTips, kCores, kTall, 1.9f, 3.2f, 12, kSpare, 1};
const Look* gLook = &kLookSylux;
void ExColour(float (&to)[3]) {  // bright enough to read
    for (int i = 0; i < 3; i++) to[i] = 0.65f * gLook->colour[0][i] + 0.35f * gLook->core[0][i];
}
[[gnu::noinline]] float TestPace() {
    static const float pace = [] { const char* v = std::getenv("MP4X_EX_PACE"); return v ? (float)std::atof(v) : 0.0f; }();
    return pace;
}
u8* Kept(u8* world, u32* handle, const Guid& guid, bool looks) {  // the component, by its handle once it was found
    u8* c = *handle ? Awake(world, *handle & 0x1FFFF) : looks ? Awake(world, guid) : nullptr;
    if (c && *handle && At<u32>(c, 0x18) != *handle) c = nullptr;
    *handle = c ? At<u32>(c, 0x18) : 0;
    return c;
}
[[gnu::noinline]] void LogEx(float health) {
    static const bool on = std::getenv("MP4X_EX_LOG") != nullptr;
    static float told = 0;
    if (!on || gEx.seconds - told < 1) return told = std::min(told, gEx.seconds), (void)0;
    told = gEx.seconds;
    port::Log("%s: phase %d, health %.0f of %.0f, pace %.2f%s", kBosses[Ex_()].name, gEx.phase, health, gEx.most, gEx.set, gEx.fury ? ", furious" : "");
}
[[gnu::noinline]] void SetAura(const u8* figure, const float* m, float seconds);
void GAME Seen(const u8* figure, float seconds) {
    const u8* const entity = At<u8*>(figure, 0x20);
    SetAura(figure, entity ? At<float*>(entity, 0x38) : nullptr, seconds);
}
// The numbers on their own, without the lock: g++ 13 for Windows ends with an internal error (choose_baseaddr) otherwise
struct Room { float place[3], wide, high; };  // where he is seen, and how much of it is his
[[gnu::noinline]] Room RoomOf(const u8* renderer, const float* m) {  // m: where his entity is, null: not known, and wide 0 if the box is not either
    Room room = {{m ? m[3] : 0, m ? m[7] : 0, m ? m[11] : 0}, m ? gLook->narrow : 0, gLook->size};
    const u8* const node = renderer ? At<const u8*>(renderer, kNode) : nullptr;
    const float* const box = node && At<u8>(node, kBoxKind) == kInWorld ? At<const float*>(node, kBox) : nullptr;  // least and most x, y, z
    if (!box) return room;
    const float half = std::max(box[3] - box[0], box[5] - box[2]) / 2;
    const float low = std::max(m ? m[7] : -1e9f, box[1] + kSpare), top = box[4] - kSpare / 2;
    const float most = gLook->most * (m || IsSylux() ? 1 : 1.5f);  // in his scenes Carvex rears up
    if (!(half > 0 && half < most && top > low && top - low < 1.5f * most)) return room;
    return {{(box[0] + box[3]) / 2, low, (box[2] + box[5]) / 2}, std::clamp(half - gLook->spare, gLook->narrow, gLook->wide), std::min(top - low, 1.5f * gLook->most)};
}
[[gnu::always_inline]] inline float Rises(float at, float from, float to) {  // inline: a call to it is too much for g++ 13 (Windows) as well
    const float x = std::clamp((at - from) / (to - from), 0.0f, 1.0f);
    return x * x * (3 - 2 * x);
}
// How far his entrance is: how much of the aura there is, and how wild it is
struct Flames { float amount, rage; };
[[gnu::noinline]] Flames Ignites(int step) {
    const Film& film = TheFilm();
    const float at = (float)step, wild = Rises(at, (float)film.gathers, (float)film.strikes) * (1 - Rises(at, (float)film.strikes + 40, (float)film.calms));
    // from close by only a little of it, which flickers: his face is to be seen. With the blow all of it breaks out
    const float first = kGathers + 0.08f * std::sin(at * 0.9f) * std::sin(at * 0.37f);
    return {step < film.strikes ? first : 0.6f + 0.4f * wild, wild};
}
void Waves(port::nvn::Aura* aura) {
    const float part = gEx.flared / (gEx.first ? kFirstLasts : kWaveLasts), left = std::max(1 - part, 0.0f);
    aura->wave = 0.8f + (gEx.first ? kFirstGoes : kWaveGoes) * (1 - left * left), aura->wavy = left > 0 ? gEx.first ? left : 0.6f * left : 0;  // quick at first
}
// The last hit: his aura flares up, bursts, and a wave takes it over the ground. By the time of the one who looks on, not by that of the game
[[gnu::noinline]] void Bursts(port::nvn::Aura* aura) {
    const float part = std::clamp(gRun.since / kBreaks, 0.0f, 1.0f), left = 1 - part;
    aura->breaks = part, aura->amount = std::max(0.02f, aura->amount * (1 - Rises(gRun.since, 0.04f, 0.4f))), aura->arcs *= 1 - Rises(gRun.since, 0.1f, 0.6f);
    aura->wave = 0.8f + kFirstGoes * (1 - left * left), aura->wavy = left;
}
[[gnu::noinline]] void Mixes(port::nvn::Aura* aura, const Room& room, float seconds) {
    aura->wide = room.wide, aura->high = room.high, aura->size = gLook->size;
    const float step = std::min(1.0f, seconds * 2), soon = std::min(1.0f, seconds * 9);
    float way[3], far = 0;
    for (int i = 0; i < 3; i++) way[i] = room.place[i] - aura->place[i], far = std::max(far, std::fabs(way[i]));
    for (int i = 0; i < 3; i++) {
        const float to = far < kLeap && seconds > 0 ? std::clamp(-way[i] / seconds * kTrails, -kTrail, kTrail) : 0;  // he was put elsewhere: none
        aura->trail[i] += (to - aura->trail[i]) * soon;
        aura->place[i] = room.place[i], aura->colour[i] += (gLook->colour[gEx.phase][i] - aura->colour[i]) * step;
    }
    const auto turns = [&](float* to, const float* colour) { for (int i = 0; i < 3; i++) to[i] += (colour[i] - to[i]) * step; };
    turns(aura->tip, gLook->tip[gEx.phase]), turns(aura->core, gLook->core[gEx.phase]);
    const float flare = 1 - Rises(gEx.flared, 0.2f, kFlares);
    aura->rage += (std::max(gEx.fury ? 1.0f : 0.25f * (float)gEx.phase, flare) - aura->rage) * (flare > 0.5f ? soon : step);
    aura->turned = gEx.shows * gLook->turned, aura->strict = 1;  // his blows too
    aura->seconds = gEx.seconds, aura->amount = gEx.shows * std::min(1.0f, (gEx.fury ? 1.0f : 0.6f + 0.12f * (float)gEx.phase) + 0.4f * flare);
    aura->arcs = gEx.shows * std::min(1.0f, (gEx.fury ? 1.0f : 0.3f + 0.2f * (float)gEx.phase) + flare);
    Waves(aura);
    aura->breaks = 0;
    if (gRun.blow && gEnd == End::Shows) Bursts(aura);
}
[[gnu::noinline]] void SetAura(const u8* figure, const float* m, float seconds) {
    const Room room = m ? RoomOf(At<const u8*>(figure, kRenderer), m) : Room{};
    std::lock_guard lock(gMoodLock);
    gImages = 0, gStays = 60, gGlows = m && gEx.shows > 0;
    if (gGlows) Mixes(&gAura, room, seconds);
}
[[gnu::noinline]] void Entering(port::nvn::Aura* aura, const Room& room, float seconds) {
    const Flames flames = Ignites(gEx.step);
    if (room.wide > 0) Mixes(aura, room, seconds);
    for (int i = 0; i < 3; i++) aura->colour[i] = gLook->colour[0][i], aura->tip[i] = gLook->tip[0][i], aura->core[i] = gLook->core[0][i];
    aura->rage = flames.rage, aura->turned = gLook->turned, aura->strict = 0, aura->amount = room.wide > 0 ? flames.amount : 0, aura->seconds = gEx.seconds;
    aura->arcs = gEx.step < TheFilm().strikes ? 0.5f : 0.3f + 0.7f * flames.rage;  // they gather while he clenches his fist
    Waves(aura);
}
[[gnu::noinline]] void EntranceAura(const u8* actor, float seconds) {
    const Room room = RoomOf(actor ? At<const u8*>(actor, kActorRenderer) : nullptr, nullptr);
    std::lock_guard lock(gMoodLock);
    gImages = 0, gStays = 240, gGlows = gEx.time >= TheFilm().burns;
    Entering(&gAura, room, seconds);
}
[[gnu::noinline]] void NoAura() {
    std::lock_guard lock(gMoodLock);
    gGlows = false;
}
// Black, and silent unless the track of his scene plays on. It is asked for anew in each step, but the first image with him and the end of his scene take longer than a step, and no step runs
// while the scene is left out: so it is asked for much longer, and taken back at once when it is over
constexpr int kBlack = 20000;
void Cover(bool on, bool silent = true) {
    if (on) port::nvn::gl::HidePicture(kBlack);
    else if (gEx.covers) port::nvn::gl::HidePicture(1);
    silent &= on;
    if (silent) port::QuietSound(kBlack);
    else if (gEx.silent) port::QuietSound(1), port::SoundGoesTo(-1);
    gEx.covers = on, gEx.silent = silent;
}
void Keep(bool on) {  // the picture before stays, and then comes a cut; all is heard
    if (on || gEx.keeps) port::nvn::gl::KeepPicture(on ? kBlack : 0);
    gEx.keeps = on;
}
[[gnu::noinline]] void EndEx() { Cover(false), Keep(false), port::SoundGoesTo(-1), gEx = {}, gEnd = End::Shows, NoAura(), port::SoundDark(0); }  // the next fight begins from nothing
// The drone in Base Camp that offers him: his last colour, and the place is its middle
[[gnu::noinline]] void Hovers(port::nvn::Aura* aura, const float* m, float seconds) {  // without the lock, as Mixes
    aura->wide = 1.2f, aura->high = aura->size = 2.4f, aura->amount = 0.55f, aura->seconds += seconds, aura->rage = aura->turned = aura->wavy = aura->breaks = 0, aura->arcs = 0.35f;
    for (int i = 0; i < 3; i++) aura->tip[i] = kTips[kLastPhase][i], aura->core[i] = kCores[kLastPhase][i], aura->place[i] = m[4 * i + 3] - (i == 1 ? aura->high / 2 : 0), aura->colour[i] = kAuras[kLastPhase][i], aura->trail[i] = 0;
}
[[gnu::noinline]] void DroneAura(const float* m, float seconds) {
    std::lock_guard lock(gMoodLock);
    gImages = 0, gStays = 60, gGlows = m != nullptr;
    if (m) Hovers(&gAura, m, seconds);
}
void Flares() { gEx.flared = gEx.slowed = 0, gEx.first = false, port::SoundBlow(1); }
[[gnu::noinline]] void Holds(float seconds) {  // of the game
    gEx.slowed += seconds / gEx.held;
    gEx.pace = gEx.held = gEx.first ? 1 : 1 - (1 - kTurns) * Rises(gEx.slowed, 0, kSlows) * (1 - Rises(gEx.slowed, kHolds, kHeld));
}
// His fury is heard: all is darker, and his heart beats whenever the light of the aura is at its most
[[gnu::noinline]] void Heart() {
    const bool rages = gEx.fury && !gEx.fell;
    port::SoundDark(rages ? 1.0f : kDull * (1 - gEx.pace) / (1 - kTurns));
    const int beat = (int)std::floor((gEx.seconds * kBeats - 1.5707963f) / 6.2831853f);
    if (beat != std::exchange(gEx.beat, beat) && rages && gEx.flared > kFlares / 2) port::SoundBlow(0.85f);
}
[[gnu::noinline]] void LastHit() {
    if (!gRun.blow && gEx.bursts) gEx.shows = 0;  // the picture of the hit was ended early: it does not come back
    if (gRun.blow && !std::exchange(gEx.bursts, true)) port::SoundBlow(1);
    if (!gRun.won) return;
    if (gEnd == End::Shows) gEx.pace = 1;  // he may be beaten while it is slow
    port::SoundDark(gRun.blow && gEnd == End::Shows ? kSinks * (1 - Rises(gRun.since, kRises, kRisen)) : 0);
}
void GAME Hastens(u8* figure, float by, float* set) {
    u8** const to = At<u8**>(figure, kModel);
    u8* const model = to ? *to : nullptr;
    if (!model) return;
    float& pace = At<float>(model, kPace);
    if (pace == *set) return;  // the game has not set it back yet
    pace *= TestPace() > 0 ? TestPace() : by;
    *set = pace;
}
bool Enters(const u8* scene) { return IsEx() && gEx.enters && scene && TheFilm().scene.Is(scene); }
bool GAME Entrance(u8* world, float seconds) {  // true while it is to be seen
    int step = 0;
    const u8* const scene = mp4x_scene_name(&step);
    if (!gEx.enters && !gRun.lost && !gEx.stands && !gEx.fell) gEx.enters = true, gEx.brief = gEntered || gRun.defeats;
    const Film& film = TheFilm();
    const u8* const actor = Kept(world, &gEx.actor, film.actor, gEx.enters && !gEx.stands && gEx.frames % 8 == 0);
    // Carvex is not there while Samus is seen: there the scene is over when it stands still
    gEx.left = gEx.acts && !actor && (!film.parts || step == gEx.counted) ? gEx.left + 1 : 0;
    if (!Enters(scene) || gEx.stands || gEx.left > (film.parts ? kGone : 0)) {
        gEx.pace = 1, gEx.cut = nullptr, gEx.veils = false;
        return gEx.acts && actor && !gEx.stands;  // left out by a button: he is still to be seen while it gets black, with the aura he had
    }
    gEx.acts |= actor != nullptr;
    IntroStep(&gEx, seconds, step);
    step = gEx.step;
    if (step < film.shows) return false;
    if (step >= film.strikes && !gEx.first) gEx.first = true, gEx.flared = 0;
    gEntered = true, gEx.shows = step >= film.strikes ? 1.0f : 0.0f;  // the fight goes on with all of it
    EntranceAura(actor, seconds);
    return true;
}
// Until the fight is on. His scene comes a few frames after he was sent for; if it does not, or something else goes wrong, the picture comes back
bool GAME Waits(u8* world, float seconds, bool found) {
    if (gRun.won) return false;
    if (gRun.again || mp4x_story_amount(world, kEnergy) == 0) return gEx.fell = true, false;  // asked for in the pause menu; her end is to be seen
    if (gEx.fell) gEx.fell = gEx.stands = gEx.scene = gEx.enters = gEx.acts = false, gEx.black = gEx.begins = 0, gEx.step = 0;  // the room anew
    if (gEx.stands) return false;
    if (!gRun.lost && gRun.begun) {
        gEx.begins += seconds, gEx.scene |= mp4x_scene_runs();
        // mp4x_scene_runs goes by the clock: images that take long look like the end of the scene to it. Its name can stay after it was left out
        int step = 0;
        mp4x_scene_name(&step);
        gEx.still = std::exchange(gEx.was, step) == step ? gEx.still + 1 : 0;
        gEx.stands = found && !mp4x_scene_runs() && gEx.still > kStill && (gEx.scene ? gRun.settled >= kShows : gEx.begins > kNoScene);
    }
    return !gEx.stands && gEx.step < TheFilm().shows && (gEx.black += seconds) < kCovers;
}
[[gnu::noinline]] void TrackWaits(bool waits) {  // in a pause the game stops its sounds, and the mixer runs on, unless it waits for the scene
    const double now = port::SoundSeconds();
    if (waits && !gEx.silent && gEx.mixed > 0) gEx.sound += now - gEx.mixed;
    gEx.mixed = now;
}
[[gnu::noinline]] void Halts(float seconds) {  // his scene is left out, or it is the pause menu, which is to be seen
    if (gEx.covers && (gEx.halts += seconds / std::max(gEx.pace, 0.01f)) > kHalts) Cover(false);  // as they pass for the player
    Keep(false), gEx.pace = gEx.held = 1, port::SoundDark(0);  // and heard as ever
    TrackWaits(true);
}
void GAME ExFrame(u8* world, float seconds) {
    gLook = &kLookSylux;
    if (!IsSylux() || !gRun.there) {
        const u8* const room = IsSylux() ? mp4x_story_room(world) : nullptr;
        if (room && kBosses[kEx].room.Is(room)) return Cover(true);  // the room is there, and she not yet in control: the tunnel
        return EndEx();
    }
    if (mp4x_paused(world)) return Halts(seconds);
    gEx.halts = 0, TrackWaits(false);
    gEx.seconds += seconds, gEx.flared += seconds;
    const bool looks = ++gEx.frames % ((gEx.step >= kCalms || (gEx.acts && !gEx.actor)) && !gEx.stands ? 2 : 16) == 0;  // through the whole list; he is needed at once after the scene
    u8 *const figure = Kept(world, &gEx.figure, kFigure, looks), *const heart = Kept(world, &gEx.heart, kBosses[kEx].heart, looks);
    const bool enters = Entrance(world, seconds), waits = Waits(world, seconds, figure && heart);
    const bool leaves = enters && gEx.cut && gEx.cut->shot == Shot::Hidden;
    Cover(waits || leaves);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    // the most counts the parts of the finale before this one: his bar would begin at half. Already in his entrance, or the bar is seen to fill
    if (phases && !gEx.full && At<float>(phases, kLeft) > 0) gEx.full = true, At<float>(phases, kMost) = At<float>(phases, kLeft);
    if (enters) return;
    LastHit();
    if (gRun.won && figure) return gEx.shows = std::max(0.0f, gEx.shows - seconds / kGoesOut), Seen(figure, seconds);  // it goes out with him
    if (!Fights() || !figure || !phases) return gRun.won ? (void)0 : NoAura();
    const int phase = std::clamp(At<int>(phases, kPhase), 0, kLastPhase);
    if (phase != gEx.phase) gEx.phase = phase, gEx.most = 0, Flares(), port::Log("sylux ex: phase %d", phase + 1);
    const float health = Fn_7100701694(heart, world);
    gEx.most = std::max(gEx.most, health);
    if (phase == kLastPhase && !gEx.fury && gEx.most > 0 && health < kFury * gEx.most) gEx.fury = true, Flares(), port::Log("sylux ex: furious");
    if (gEx.stands) Hastens(figure, gEx.fury ? kFurious : kPaces[gEx.phase], &gEx.set), Holds(seconds), Heart();
    gEx.shows = std::min(1.0f, gEx.shows + seconds);
    Seen(figure, seconds);
    LogEx(health);
}

// He is beaten: the picture turns to the colour of his aura, and a window tells how it went, with the way home or the same again. The world goes on
// behind it as slowly as in his last moment (mp4x_bossrush_harder: nothing hurts her any more), silent
[[gnu::noinline]] void AskEnd() {
    using port::message::InGameLanguage;
    std::vector<port::message::Fact> facts = {{InGameLanguage("R_ExTime"), Time(gRun.clock)}};
    const double before = gRun.before, gap = gRun.clock - before;
    if (gRun.best) facts.push_back({InGameLanguage("R_RushNew"), before > 0 ? "-" + Time(-gap) : "", 1});
    else if (before > 0) facts.push_back({InGameLanguage("R_CampBest"), Time(before)}), facts.push_back({InGameLanguage("R_RushGap"), (gap < 0 ? "-" : "+") + Time(std::fabs(gap)), gap < 0 ? 1 : -1});
    facts.push_back({InGameLanguage("R_ExTries"), std::to_string(gRun.defeats + 1)});
    port::message::Choose(port::message::With("R_ExWon", ExName(Order()[0], false)), {{InGameLanguage("R_CampHome"), InGameLanguage("R_ExHomeTip")}, {InGameLanguage("R_ExAgain"), InGameLanguage("R_ExAgainTip")}},
                          {{port::quick::ButtonName(1), InGameLanguage("R_CampHome")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, facts);
}
constexpr float kDims = 0.2f;  // seconds until the window is gone
// The room has a scene for it, both of them in it, which his death would begin: this relay does, and it also clears his shots away and puts him of the
// fight to sleep. Behind the scene the way leads on into the story, and its room is loaded meanwhile: another relay puts all of that to sleep before.
// Carvex EX has that too, without the one before. The guids are in kFilmSylux and kFilmCarvex.
constexpr float kComes = 4;   // seconds until the scene has to be there
constexpr float kIdle = 0.02f;  // how fast the world goes on behind the window
// also behind the window and on the way from there, or what is left of it would be skipped, and no step runs meanwhile
bool Falling(const u8* scene) { return gVisitsEx && gEnd != End::Shows && scene && IsEx() && TheFilm().falling.Is(scene); }
bool GAME Fires(u8* world, const Guid& relay) {
    if (relay.Is(kNone.bytes)) return true;
    u8* const c = Awake(world, relay);
    if (c) _ZN16CEntityComponent9SendStateEjP12StateContext(c, kFires, world);
    else port::Log("%s: a relay is missing", kBosses[Ex_()].name);
    return c != nullptr;
}
[[gnu::noinline]] void FallAura(const u8* actor, float seconds) {  // what is left of it, and his own light in its colour
    const Room room = RoomOf(actor ? At<const u8*>(actor, kActorRenderer) : nullptr, nullptr);
    std::lock_guard lock(gMoodLock);
    gImages = 0, gStays = 60, gGlows = true;
    if (room.wide > 0) Mixes(&gAura, room, seconds);
    const Film& film = TheFilm();
    const float left = film.out[1] > film.out[0] && room.wide > 0 ? 1 - Rises(gEx.time, film.out[0], film.out[1]) : 0;
    gAura.turned = gLook->turned, gAura.strict = 0, gAura.amount = 0.8f * left, gAura.arcs = left * left, gAura.wavy = gAura.breaks = 0;
}
[[gnu::noinline]] bool GAME HisEnd(u8* world, float seconds) {  // false: it is over, or does not come
    int step = 0;
    const Film& film = TheFilm();
    const u8* const scene = mp4x_scene_name(&step);
    if (!gEx.falls) {
        gEx.falls = true, gEx.counted = 0, gEx.time = 0, gEx.acts = false, gEx.actor = 0;
        if (!Fires(world, film.stays)) return false;
    } else if (!gEx.sent) {  // a step later: that has to be asleep by then
        gEx.sent = true;
        if (!Fires(world, film.fells)) return false;
    }
    const u8* const actor = Kept(world, &gEx.actor, film.fallen, gEx.acts && !gEx.seen && gEx.frames % 8 == 0);
    gEx.seen |= actor != nullptr;
    // a button leaves it out: its name stays for a while, or for good, but he is gone. Not at once: after a pause or a long image it looks the same
    gEx.gone = gEx.acts && step == gEx.counted && (!mp4x_scene_runs() || (gEx.seen && !actor)) ? gEx.gone + 1 : 0;
    if (!Falling(scene) || gEx.gone > kGone) {
        if (gEx.acts || gRun.since > kComes) return false;
        return Keep(true), true;
    }
    if (!gEx.acts) gEx.acts = true, Fires(world, film.maySkip);
    IntroStep(&gEx, seconds, step);
    const bool hidden = gEx.cut && gEx.cut->shot == Shot::Hidden;
    FallAura(actor, seconds);
    if (hidden && gEx.time >= film.ends) return false;
    Keep(hidden);
    if (gEx.veils) port::nvn::gl::HidePicture(100, true);  // as a film ends
    return true;
}
bool GAME ExEnds(u8* world, float seconds) {
    if (gEnd == End::Shows) {
        gPace = 1 - (1 - kSlow) * Rises(gRun.since, 0, kBrakes);
        if (gRun.since < kBlow || !CanGo(world)) return false;
        gEnd = End::Falls, gRun.since = 0, EndBurst(1);
    }
    if (gEnd == End::Falls) {
        if (HisEnd(world, seconds)) return false;
        Keep(false), gEx.cut = nullptr, gEx.veils = false, gEx.pace = 1, port::SoundGoesTo(-1);
        if (!port::message::Ready()) return gEnd = End::Shows, true;  // no window then
        gEnd = End::Asks, gRun.leaves = 0, EndBurst(kIdle);
    }
    NoAura();
    if (gEnd == End::Asks) {
        Cover(true);
        const bool open = port::message::Choosing();  // before the answer: that is there when it closes
        if (!gEx.told) {
            if (!open) gEx.told = true, AskEnd();  // not over another one, as that of quitting
            return false;
        }
        const int answer = port::message::Answer();
        if (answer == port::message::kNoAnswer) {
            if (!open) AskEnd();  // another one took its place, and is gone
            return false;
        }
        gEnd = End::Leaves, gEx.again = answer == 1;
    }
    gEx.covers = gEx.silent = false, port::QuietSound(300);  // it stays dark from here on
    port::nvn::gl::HidePicture(1500);
    if ((gRun.leaves += gStep) < kDims) return false;
    if (gEx.again) mp4x_bossrush_again(true);  // with the next step
    return !gEx.again;
}
