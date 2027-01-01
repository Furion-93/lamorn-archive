// "Carvex EX", work in progress: his fight as the story has it, harder. Part of BossRush.cpp, after SyluxEx.inc, whose aura, pace, fury and window at
// the end it shares. The second drone in Base Camp offers it (RushCamp.inc).
//  - He calls the vines of the phase after the one he is in (wrap of CarvexCore_SpawnVinesForPhase). The room has a fifth set of them, which the
//    story with its four phases never calls: here it comes in the last one. His first vine comes with his scene and not by a script, so the relay
//    that brings the second one is told when the fight begins.
//  - He and his vines are faster (Hastens): each vine is a figure of its own, with a pace of its own, and the pauses between blows go with it.
//  - His core stays open for a shorter time: the clock of it runs ahead (Closes).
//  - His aura goes from the green of his poison over gold and orange to red. Nothing else in the picture is turned: the whole place is green.
// The fight, and the clock with it, begins after his scene, which is left out: before that she walks up to him.
// Tests: MP4X_BOSSRUSH=excarvex, MP4X_EX_PACE=<n>, MP4X_EX_LOG=1.
constexpr Guid kCarvexFigure("d1e518b2c684020dae0a1d6c34339ab0"), kCarvexCore("56461c5033a5ba0caa0514b072bc936f");
constexpr Guid kSecondVines("7bca6a1ea28b1d0dbe01dfdec47bec43");  // the relay of the room that brings those of phase 2
constexpr size_t kCoreHeart = 0x8C, kVineCount = 0xB0, kVines = 0xB8, kCoreOpen = 0xC8;  // include/ai/Carvex.h; seconds it has been open
constexpr size_t kTypeCount = 0xE8, kTypes = 0xF0, kComponents = 0xB0, kFigureType = 0xBCA078F7;  // of an entity
constexpr int kLastVines = 16, kCarvexLast = 3;
constexpr float kCarvexPaces[] = {1.15f, 1.2f, 1.3f, 1.4f}, kCarvexFurious = 1.55f;
constexpr float kCloses = 0.6f;       // so much faster the core closes: 12.5 seconds instead of 20
constexpr float kCarvexFury = 0.4f;   // of the health of the last phase
constexpr float kPoison[][3] = {{0.45f, 1, 0.04f}, {1, 0.72f, 0.03f}, {1, 0.3f, 0.02f}, {1, 0.05f, 0.03f}};
constexpr float kPoisonTips[][3] = {{0.03f, 0.5f, 0.12f}, {0.75f, 0.3f, 0.01f}, {0.8f, 0.06f, 0.01f}, {0.5f, 0, 0.06f}};
constexpr float kPoisonCores[][3] = {{0.94f, 1, 0.6f}, {1, 0.95f, 0.6f}, {1, 0.86f, 0.45f}, {1, 0.7f, 0.5f}};
constexpr Look kLookCarvex{kPoison, kPoisonTips, kPoisonCores, 14, 4, 10, 16, -2, 0};
struct Carvex {
    u32 core = 0;
    float vines[kLastVines] = {};  // the pace left in each, as Ex::set
    float open = 0;                // kCoreOpen, as it was left
} gCarvex;

// The phase of his health, for the vines he calls. null: not he, or not this fight
int* GAME VinesPhase(u8* core, u8* world) {
    if (!IsCarvex() || gRun.won || !kCarvexCore.Is(At<u8*>(core, 0x10) + 0x10)) return nullptr;
    u8* const heart = Awake(world, At<u32>(core, kCoreHeart) & 0x1FFFF);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    if (!phases) return nullptr;
    port::Log("excarvex: the vines of phase %d", At<int>(phases, kPhase) + 2);
    return &At<int>(phases, kPhase);
}
u8* GAME FigureOf(u8* world, u32 handle) {  // what shows the entity
    u8* const entity = handle == ~0u ? nullptr : At<u8*>(world, 0x570160 + 16 * (size_t)(handle & 0x1FFFF));
    if (!entity || At<u32>(entity, 0x18) != handle) return nullptr;
    const u32* const types = At<u32*>(entity, kTypes);
    for (int i = 0; types && i < At<int>(entity, kTypeCount); i++)
        if (types[i] == kFigureType) return Awake(world, At<u32*>(entity, kComponents)[i] & 0x1FFFF);
    return nullptr;
}
void GAME Closes(u8* core) {
    float& open = At<float>(core, kCoreOpen);
    if (open > gCarvex.open) open += (open - gCarvex.open) * kCloses;
    gCarvex.open = open;
}
void GAME HastensVines(u8* world, u8* core, float by) {
    const u32* const vines = At<u32*>(core, kVines);
    for (int i = 0; vines && i < std::min(At<int>(core, kVineCount), kLastVines); i++)
        if (u8* const figure = FigureOf(world, vines[i])) Hastens(figure, by, &gCarvex.vines[i]);
}
void GAME CarvexFrame(u8* world, float seconds) {
    gLook = &kLookCarvex;
    if (!gRun.there) return gCarvex = {}, EndEx();
    if (mp4x_paused(world)) return gEx.pace = gEx.tone = 1, port::SoundDark(0);
    gEx.seconds += seconds, gEx.flared += seconds;
    const bool looks = ++gEx.frames % 16 == 0;
    u8 *const figure = Kept(world, &gEx.figure, kCarvexFigure, looks), *const heart = Kept(world, &gEx.heart, kBosses[kExCarvex].heart, looks),
       *const core = Kept(world, &gCarvex.core, kCarvexCore, looks);
    u8* const phases = heart ? At<u8*>(heart, kPhases) : nullptr;
    if (gRun.blow) gEx.bursts = true;
    else if (gEx.bursts) gEx.shows = 0;
    gEx.tone = gRun.blow && gEnd == End::Shows ? kDeep : 1, gEx.pace = 1;
    if (gRun.won) {
        port::SoundDark(0);
        if (figure) gEx.shows = std::max(0.0f, gEx.shows - seconds / kGoesOut), Seen(figure, seconds);
        return;
    }
    if (gRun.again || mp4x_story_amount(world, kEnergy) == 0) return gEx.stands = gEx.fury = gEx.scene = false, port::SoundDark(0);  // her end; then all of it anew
    if (!figure || !phases || !core) return NoAura();
    if (!gEx.stands) {
        gEx.scene |= mp4x_scene_runs();
        if (gRun.lost || !gEx.scene || mp4x_scene_runs() || gRun.settled < kShows) return NoAura();
        gEx.stands = gEx.first = true, gEx.flared = 0, port::SoundBlow(1), Fires(world, kSecondVines), port::Log("excarvex: the fight begins");
    }
    const int phase = std::clamp(At<int>(phases, kPhase), 0, kCarvexLast);
    if (phase != gEx.phase) gEx.phase = phase, gEx.most = 0, Flares(), port::Log("excarvex: phase %d", phase + 1);
    const float health = Fn_7100701694(heart, world);
    gEx.most = std::max(gEx.most, health);
    if (phase == kCarvexLast && !gEx.fury && gEx.most > 0 && health < kCarvexFury * gEx.most) gEx.fury = true, Flares(), port::Log("excarvex: furious");
    const float by = gEx.fury ? kCarvexFurious : kCarvexPaces[phase];
    Hastens(figure, by, &gEx.set), HastensVines(world, core, by), Closes(core);
    gEx.pace = gEx.tone = Holds(), Heart();
    gEx.shows = std::min(1.0f, gEx.shows + seconds);
    Seen(figure, seconds);
    LogEx(health);
}
