// "Carvex EX", work in progress: his fight as the story has it, harder. Part of BossRush.cpp, after SyluxEx.inc, whose aura, pace, fury and window at
// the end it shares. The second drone in Base Camp offers it (RushCamp.inc).
//  - He calls the vines of the phase after the one he is in (wrap of CarvexCore_SpawnVinesForPhase). The room has a fifth set of them, which the
//    story with its four phases never calls: here it comes in the last one. His first vine comes with his scene and not by a script, so the relay
//    that brings the second one is told near the end of it (kBoth): both stand when she sees the room again. If the scene is left out, when the fight begins.
//  - From phase 2 on the vines turn by the next phase too while they wait (FacingPhase): the story's rule for phase 2 keeps each at an angle to her,
//    two of three at 120 degrees, so they went round with her and were behind him wherever she stood.
//  - He and his vines are faster (Hastens): each vine is a figure of its own, with a pace of its own, and the pauses between blows go with it.
//  - His core stays open for a shorter time, and each phase shorter than the one before: the clock of it runs ahead (Closes).
//  - In the last two phases a vine comes back while it is open (Joins), and she has to look out for it besides the thorns, which the story has too.
//    While it is closed the story itself brings a vine back after some 3 seconds, as long as another one stands (CarvexVine_ShouldRevive).
//  - A vine that is about to strike lights up from its root to its head (Warns), about two seconds before the blow.
//  - What she shoots out of the air gives nothing (SeedGives): in the story each of his slow shots leaves energy and ammunition. A vine she has
//    brought down still does, and so does he.
//  - Those shots fly faster from phase to phase (Flies): the story's leave him quickly and then come after her
//    with 8 meters in a second.
//  - His aura goes from the green of his poison over gold and orange to red. Nothing else in the picture is turned: the whole place is green.
// The fight, and the clock with it, begins after his entrance; that and his end are cut out of the story's scenes (CarvexIntro.inc).
// Tests: MP4X_BOSSRUSH=excarvex, MP4X_EX_PACE=<n>, MP4X_EX_LOG=1.
constexpr Guid kCarvexFigure("d1e518b2c684020dae0a1d6c34339ab0"), kCarvexCore("56461c5033a5ba0caa0514b072bc936f");
constexpr Guid kSecondVines("7bca6a1ea28b1d0dbe01dfdec47bec43");  // the relay of the room that brings those of phase 2
constexpr Guid kSeeds[] = {  // what leaves something behind for each of his six slow shots
    Guid("9f31c2ae2c83e90ba30449a8b13fc2ef"), Guid("bc76828a8080210a9b08ecb3ef55753d"), Guid("ac6662d64f94a8038605f0cec030281b"),
    Guid("26f352302a24f60c9804c42c1becf258"), Guid("05b4121486273e0da00861374586458a"), Guid("36e3b26ce5307f058509d8513489af7e")};
constexpr Guid kSlowShots[] = {  // the shots themselves
    Guid("64b66201dc17f803b101f8e19bd4fad0"), Guid("47f1222570143002890d5dfac5be4d02"), Guid("57e1c279bf00b90b94004187eadb1024"),
    Guid("dd74f29fdab0e7048a0175653107ca67"), Guid("fe33b2bb76b32f05b20dd07e6f6d7db5"), Guid("cd6412c315a46e0d970c69181e629741")};
constexpr float kShotPaces[] = {1.6f, 1.8f, 2, 2.2f}, kShotFurious = 2.4f;
constexpr size_t kFlightProperties = 8, kFlightSpeed = 0x68;  // of a flight after her; of those: the speed over time, a curve (math/KeyedCurve.h)
constexpr u32 kLeaves = 0x9BF6B141;  // the message to it
constexpr size_t kMessageId = 0x40;
constexpr size_t kCoreHeart = 0x8C, kVineCount = 0xB0, kVines = 0xB8, kCoreOpen = 0xC8;  // include/ai/Carvex.h; seconds it has been open
constexpr size_t kTypeCount = 0xE8, kTypes = 0xF0, kComponents = 0xB0, kFigureType = 0xBCA078F7;  // of an entity
constexpr size_t kCoreState = 0xC0, kVineHealth = 0x91E6BDC4, kVineLeft = 0x1C, kVineTurns = 0xB1A28758, kTurnsNow = 0x125;  // VineFacing: three flags, while it aims at her to strike
constexpr size_t kCharacter = 0xF8, kPoseAt = 0x16, kToJoint = 0x0E, kJoints = 8, kMatrices = 0x10;  // ui/CharacterRenderer.h, JointPose.h: as in LiveShots.cpp
constexpr u32 kVineGrows = 0x1B7989EC;  // CarvexVine_Revive
constexpr int kOpen = 1, kVineJoints = 60, kFirstLit = 16, kLastLit = 49, kLitVines = 4;  // a vine is a chain of joints; those before are in the ground
constexpr int kLastVines = 16, kCarvexLast = 3;
constexpr float kCarvexPaces[] = {1.15f, 1.2f, 1.3f, 1.5f}, kCarvexFurious = 1.65f;
constexpr float kCloses[] = {20 / 15.0f - 1, 20 / 13.5f - 1, 20 / 12.0f - 1, 20 / 10.0f - 1};  // so much faster the core closes: after 15, 13.5, 12 and 10 seconds instead of 20
constexpr float kJoins[] = {0, 0, 5, 3};        // seconds after the core has opened until a vine comes back; 0: none
constexpr float kWarns = 0.7f, kWarnWide = 9, kThick = 2;  // seconds a vine is lit before it strikes; the line of light: 0.3 meters to each side for 1; so much nearer than the middle of the vine is its skin
constexpr float kCarvexFury = 0.5f;   // of the health of the last phase
constexpr float kPoison[][3] = {{0.45f, 1, 0.04f}, {1, 0.72f, 0.03f}, {1, 0.3f, 0.02f}, {1, 0.05f, 0.03f}};
constexpr float kPoisonTips[][3] = {{0.03f, 0.5f, 0.12f}, {0.75f, 0.3f, 0.01f}, {0.8f, 0.06f, 0.01f}, {0.5f, 0, 0.06f}};
constexpr float kPoisonCores[][3] = {{0.94f, 1, 0.6f}, {1, 0.95f, 0.6f}, {1, 0.86f, 0.45f}, {1, 0.7f, 0.5f}};
constexpr Look kLookCarvex{kPoison, kPoisonTips, kPoisonCores, 14, 4, 10, 16, -2, 0};
struct Carvex {
    u32 core = 0;
    float vines[kLastVines] = {};  // the pace left in each, as Ex::set
    float open = 0;                // kCoreOpen, as it was left
    float stays = 0;               // seconds the core has been open, by the clock of the fight
    bool joined = false;           // a vine has come back since
    bool fights = false;           // the fight has begun
    bool second = false;           // his second vine was called
    bool aims[kLastVines] = {};
    float lit[kLastVines] = {};    // seconds since it began to aim, 0: it does not
} gCarvex;
struct Lit {  // vines that are about to strike. The line along each is made where the game makes its joints ready to be drawn: they stand nowhere before
    struct Vine {
        const u8* pose = nullptr;
        float place[12], lit;  // place: of its entity, 3x4
        bool known = false;
        port::challenges::Light line;
    } vines[kLitVines];
    int count = 0, phase = 0, images = 0;
} gLit;  // under gMoodLock
std::atomic<bool> gLitNow{false};  // there are some: asked for each character of an image

// The phase of his health, for the vines he calls. null: not he, or not this fight
int* GAME VinesPhase(u8* core, u8* world) {
    if (!IsCarvex() || gRun.won || !kCarvexCore.Is(At<u8*>(core, 0x10) + 0x10)) return nullptr;
    u8* const heart = Awake(world, At<u32>(core, kCoreHeart) & 0x1FFFF);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    if (!phases) return nullptr;
    port::Log("excarvex: the vines of phase %d", At<int>(phases, kPhase) + 2);
    return &At<int>(phases, kPhase);
}
u8* GAME PartOf(u8* world, u32 handle, u32 type) {  // of an entity, null: it is not there or asleep
    u8* const entity = handle == ~0u ? nullptr : At<u8*>(world, 0x570160 + 16 * (size_t)(handle & 0x1FFFF));
    if (!entity || At<u32>(entity, 0x18) != handle) return nullptr;
    const u32* const types = At<u32*>(entity, kTypes);
    for (int i = 0; types && i < At<int>(entity, kTypeCount); i++)
        if (types[i] == type) return Awake(world, At<u32*>(entity, kComponents)[i] & 0x1FFFF);
    return nullptr;
}
// The same, for the vines while they wait. null in his first phase too: there both stay before her, in the story's next one they do not
int* GAME FacingPhase(u8* world) {
    if (!IsCarvex() || !Fights()) return nullptr;
    u8* const heart = Kept(world, &gEx.heart, kBosses[kExCarvex].heart, false);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    return phases && At<int>(phases, kPhase) > 0 ? &At<int>(phases, kPhase) : nullptr;
}
// Whether something may be left behind now: false for his slow shots
bool GAME SeedGives(const u8* leaves, const u8* message) {
    if (At<u32>(message, kMessageId) != kLeaves || !IsCarvex() || !On()) return true;
    const u8* const guid = At<u8*>(leaves, 0x10) + 0x10;
    if (std::none_of(std::begin(kSeeds), std::end(kSeeds), [&](const Guid& seed) { return seed.Is(guid); })) return true;
    port::Log("excarvex: a shot of his was hit and leaves nothing");
    return false;
}
// How much faster than in the story a shot flies, 1 for any other
float GAME Flies(const u8* shot) {
    if (!IsCarvex() || !Fights()) return 1;
    const u8* const entity = At<u8*>(shot, 0x20);
    const u8* const guid = entity ? At<u8*>(entity, 0x10) : nullptr;
    if (!guid || std::none_of(std::begin(kSlowShots), std::end(kSlowShots), [&](const Guid& own) { return own.Is(guid + 0x10); })) return 1;
    return gEx.fury ? kShotFurious : kShotPaces[std::clamp(gEx.phase, 0, kCarvexLast)];
}
// The speed of a flight is so much higher until Ends. No destructor: g++ for Windows makes wrong code of one in a function of the game
struct Faster {
    static constexpr int kMost = 4;
    struct Key {
        float x, y;
        u8 rest[0x14];
    }* keys = nullptr;
    float was[kMost];
    int count = 0;
    GAME Faster(u8* flight, float by) {
        u8* const properties = by == 1 ? nullptr : At<u8*>(flight, kFlightProperties);
        if (!properties) return;
        keys = At<Key*>(properties, kFlightSpeed + 0x18), count = keys ? std::clamp(At<int>(properties, kFlightSpeed + 0x10), 0, kMost) : 0;
        for (int i = 0; i < count; i++) was[i] = keys[i].y, keys[i].y *= by;
    }
    void GAME Ends() {
        for (int i = 0; i < count; i++) keys[i].y = was[i];
    }
};
void GAME Closes(u8* core, int phase) {
    float& open = At<float>(core, kCoreOpen);
    if (open > gCarvex.open) open += (open - gCarvex.open) * kCloses[phase];
    gCarvex.open = open;
}
void GAME HastensVines(u8* world, u8* core, float by) {
    const u32* const vines = At<u32*>(core, kVines);
    for (int i = 0; vines && i < std::min(At<int>(core, kVineCount), kLastVines); i++)
        if (u8* const figure = PartOf(world, vines[i], kFigureType)) Hastens(figure, by, &gCarvex.vines[i]);
}
void GAME Grows(u8* world, u32 vine, int i) {
    u8* const turns = PartOf(world, vine, kVineTurns);
    if (!turns) return;
    _ZN16CEntityComponent9SendStateEjP12StateContext(turns, kVineGrows, world);
    port::Log("excarvex: vine %d grows again, the core is open", i + 1);
}
void GAME Joins(u8* world, u8* core, int phase, float seconds) {
    if (At<int>(core, kCoreState) != kOpen) return void((gCarvex.stays = 0, gCarvex.joined = false));
    gCarvex.stays += seconds;
    if (kJoins[phase] <= 0 || gCarvex.joined || gCarvex.stays < kJoins[phase]) return;
    const u32* const vines = At<u32*>(core, kVines);
    for (int i = 0; vines && i < std::min(At<int>(core, kVineCount), kLastVines); i++) {
        const u8* const health = PartOf(world, vines[i], kVineHealth);
        const u8* const left = health ? At<const u8*>(health, kPhases) : nullptr;
        if (!left || At<float>(left, kVineLeft) > 0 || !PartOf(world, vines[i], kVineTurns)) continue;  // it stands, or has not been called yet
        gCarvex.joined = true;
        return Grows(world, vines[i], i);
    }
}
// A line of light along the vine, wider than it is. Where its joints are: what takes them to 0, back from the pose the model was made in
[[gnu::noinline]] bool Lights(const u8* made, const u8* matrices, const float* place, float lit, int phase, port::challenges::Light* line) {
    using Rows = float[3][4];
    if (At<uint16_t>(made, kJoints) != kVineJoints || At<int16_t>(matrices, kToJoint) <= 0) return false;
    const Rows *const to = reinterpret_cast<const Rows*>(matrices + At<int16_t>(matrices, kToJoint)), *const now = At<const Rows*>(made, kMatrices);
    if (!now) return false;
    line->count = (int)std::size(line->points), line->wide = kWarnWide, line->rgb = 0;
    for (int i = 0; i < 3; i++) line->rgb = line->rgb << 8 | (u32)std::lround(255 * (0.55f * gLook->colour[phase][i] + 0.45f * gLook->core[phase][i]));
    const float runs = lit / kWarns;  // it runs up the vine, and then all of it goes out
    for (int k = 0; k < line->count; k++) {
        const float along = (float)k / (float)(line->count - 1);
        const int j = kFirstLit + (int)std::lround(along * (kLastLit - kFirstLit));
        float at[3], is[3];
        for (int i = 0; i < 3; i++) at[i] = -(to[j][0][i] * to[j][0][3] + to[j][1][i] * to[j][1][3] + to[j][2][i] * to[j][2][3]);
        for (int i = 0; i < 3; i++) is[i] = now[j][i][0] * at[0] + now[j][i][1] * at[1] + now[j][i][2] * at[2] + now[j][i][3];
        for (int i = 0; i < 3; i++) line->points[k].at[i] = place[4 * i] * is[0] + place[4 * i + 1] * is[1] + place[4 * i + 2] * is[2] + place[4 * i + 3];
        line->points[k].left = Rises(runs * 2.5f - along, 0, 0.3f) * (1 - Rises(runs, 0.6f, 1)) * (0.45f + 0.25f * along);
    }
    return true;
}
[[gnu::noinline]] void Dark() {
    std::lock_guard lock(gMoodLock);
    gLit.count = 0, gLitNow.store(false, std::memory_order_relaxed);
}
[[gnu::noinline]] void LitToo(const u8* figure, float lit, int phase) {
    const u8* const entity = At<const u8*>(figure, 0x20);
    const u8* const renderer = At<const u8*>(figure, kRenderer);
    const u8* const character = renderer ? At<const u8*>(renderer, kCharacter) : nullptr;
    const float* const place = entity ? At<const float*>(entity, 0x38) : nullptr;
    if (!character || !place) return;
    std::lock_guard lock(gMoodLock);
    gLit.images = 0, gLit.phase = phase;
    if (gLit.count == kLitVines) return;
    auto& vine = gLit.vines[gLit.count++];
    const u8* const pose = character + At<uint16_t>(character, kPoseAt);
    vine.known &= vine.pose == pose;  // until it is posed anew, the line of the image before
    vine.pose = pose, vine.lit = lit;
    std::copy_n(place, 12, vine.place);
    gLitNow.store(true, std::memory_order_release);
}
void GAME Warns(u8* world, u8* core, int phase, float seconds) {
    const u32* const vines = At<u32*>(core, kVines);
    for (int i = 0; vines && i < std::min(At<int>(core, kVineCount), kLastVines); i++) {
        const u8* const turns = PartOf(world, vines[i], kVineTurns);
        const bool aims = turns && (At<u8>(turns, kTurnsNow) | At<u8>(turns, kTurnsNow + 1) | At<u8>(turns, kTurnsNow + 2));
        if (aims && !gCarvex.aims[i]) gCarvex.lit[i] = 0.001f, port::Log("excarvex: vine %d is about to strike", i + 1);
        gCarvex.aims[i] = aims;
        float& lit = gCarvex.lit[i];
        if (lit <= 0) continue;
        lit += seconds;
        if (lit > kWarns) lit = 0;
        else if (const u8* const figure = PartOf(world, vines[i], kFigureType)) LitToo(figure, lit, phase);
    }
}
void GAME CarvexFrame(u8* world, float seconds) {
    gLook = &kLookCarvex;
    if (!gRun.there) {
        gCarvex = {}, Dark();
        const u8* const room = mp4x_story_room(world);
        return room && kBosses[kExCarvex].room.Is(room) ? Cover(true) : EndEx();
    }
    if (mp4x_paused(world)) return Halts(seconds);
    gEx.halts = 0, TrackWaits(false);
    gEx.seconds += seconds, gEx.flared += seconds, Dark();
    const bool looks = ++gEx.frames % ((gEx.step >= kCarvexCalms || (gEx.acts && !gEx.actor)) && !gEx.stands ? 2 : 16) == 0;
    u8 *const figure = Kept(world, &gEx.figure, kCarvexFigure, looks), *const heart = Kept(world, &gEx.heart, kBosses[kExCarvex].heart, looks),
       *const core = Kept(world, &gCarvex.core, kCarvexCore, looks);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    const bool enters = Entrance(world, seconds), waits = Waits(world, seconds, figure && phases && core);
    Cover(waits || (enters && gEx.cut && gEx.cut->shot == Shot::Hidden));
    if (enters) {
        if (gEx.step >= kBoth && gEx.acts && !std::exchange(gCarvex.second, true)) Fires(world, kSecondVines), port::Log("excarvex: both vines grow");
        return;
    }
    LastHit();
    if (gRun.won) {
        if (figure && gEnd == End::Shows) gEx.shows = std::max(0.0f, gEx.shows - seconds / kGoesOut), Seen(figure, seconds);
        return;
    }
    if (gRun.again || mp4x_story_amount(world, kEnergy) == 0) return gEx.fury = gCarvex.fights = gCarvex.second = false, port::SoundDark(0);  // her end; then all of it anew
    if (!gEx.stands || !figure || !phases || !core) return figure && gEx.acts && gEx.first ? Seen(figure, seconds) : NoAura();  // between the scene and the fight it goes on
    if (!std::exchange(gCarvex.fights, true)) {
        if (!gEx.first) gEx.first = true, gEx.flared = 0;  // his scene was left out
        if (!std::exchange(gCarvex.second, true)) Fires(world, kSecondVines);
        port::SoundBlow(1), port::Log("excarvex: the fight begins");
    }
    const int phase = std::clamp(At<int>(phases, kPhase), 0, kCarvexLast);
    if (phase != gEx.phase) gEx.phase = phase, gEx.most = 0, Flares(), port::Log("excarvex: phase %d", phase + 1);
    const float health = Fn_7100701694(heart, world);
    gEx.most = std::max(gEx.most, health);
    if (phase == kCarvexLast && !gEx.fury && gEx.most > 0 && health < kCarvexFury * gEx.most) gEx.fury = true, Flares(), port::Log("excarvex: furious");
    const float by = gEx.fury ? kCarvexFurious : kCarvexPaces[phase];
    Hastens(figure, by, &gEx.set), HastensVines(world, core, by), Closes(core, phase);
    if (!gRun.blow) Joins(world, core, phase, seconds), Warns(world, core, phase, seconds);
    Holds(seconds), Heart();
    gEx.shows = std::min(1.0f, gEx.shows + seconds);
    Seen(figure, seconds);
    LogEx(health);
}
