// "Sylux EX", work in progress: the last part of the finale alone, harder. Part of BossRush.cpp; a drone in Base Camp offers it (RushCamp.inc).
//  - It begins in ct_2030, where she falls through the tunnel after him. That part is left out: the room's relay for its end is told so (begins in
//    kBosses), as the developers' own switch "Skip Subspace Tunnel" does. The picture stays black until he stands before her.
//  - He is faster (Hastens). His figure has a pace of its own, which the game sets back in each step, and all pauses of his state machines are
//    counted in the time of his animations, so one number makes the blows and the pauses shorter, and the warnings with them.
//  - His scripts ask for the phase of his health wherever they choose how many blows follow each other and how long he waits. They get the next one
//    (wrap of HealthPhases_GetPhase): he has the attacks of the second phase in the first and those of the last from the second on.
//  - What hits her hurts more, what hits him less (kHurts, kTough; FreeGame.cpp asks).
//  - An aura (nvn::DrawAura) of another colour in each phase tells how far it is. In the last quarter of the last one he gets furious.
// Tests: MP4X_EX_PACE=<n> his pace, MP4X_EX_LOG=1 his health and phase each second.
constexpr Guid kFigure("f7a1ce2f92884a03b90552c300703fb1");  // of ct_2030: the component that shows him
constexpr size_t kModel = 0x2E8, kPace = 0x7B8;              // of it, a pointer to a pointer to the model; of the model
constexpr size_t kPhases = 0x88, kPhase = 0x18, kMost = 0x20, kLeft = 0x24;  // of kBosses' heart, what is behind it; of that (include/ai/AiEntity.h)
constexpr int kLastPhase = 2;
constexpr float kPaces[] = {1.15f, 1.25f, 1.35f}, kFurious = 1.5f;
constexpr float kHurts = 1.3f, kTough = 0.85f;
constexpr float kFury = 0.25f;  // of the health of the last phase
constexpr float kAuras[][3] = {{0.8f, 0.05f, 0.95f}, {1, 0.03f, 0.3f}, {1, 0.16f, 0.02f}};
struct Ex {
    u32 figure = 0, heart = 0;  // handles, 0: not found
    u32 frames = 0;
    float set = 0;              // the pace we have left in the model, 0: none
    int phase = 0, asked = 0;   // of his health; the last one a script was told of
    float most = 0;             // the health at the start of this phase
    bool fury = false;
    bool full = false;          // his bar was made to begin full
    float shows = 0;            // 0..1: how much of the aura
    float black = 0;            // seconds the picture has been hidden
    float seconds = 0;
} gEx;
port::nvn::Aura gAura;  // under gMoodLock
bool gGlows = false;

bool IsEx() { return On() && gRun.now < (int)Order().size() && Order()[(size_t)gRun.now] == kEx; }
bool Fights() { return IsEx() && gRun.there && !gRun.won && gRun.begun; }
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
    port::Log("sylux ex: phase %d, health %.0f of %.0f, pace %.2f%s", gEx.phase, health, gEx.most, gEx.set, gEx.fury ? ", furious" : "");
}
// The numbers on their own, without the lock: g++ 13 for Windows ends with an internal error (choose_baseaddr) otherwise
[[gnu::noinline]] void Mixes(port::nvn::Aura* aura, const float* m, float seconds) {
    aura->wide = 1.9f, aura->high = 4.5f;  // with his horns
    const float step = std::min(1.0f, seconds * 2);
    for (int i = 0; i < 3; i++) aura->place[i] = m[4 * i + 3], aura->colour[i] += (kAuras[gEx.phase][i] - aura->colour[i]) * step;
    aura->seconds = gEx.seconds, aura->amount = gEx.shows * (gEx.fury ? 1.0f : 0.6f + 0.12f * (float)gEx.phase);
}
[[gnu::noinline]] void SetAura(const float* m, float seconds) {
    std::lock_guard lock(gMoodLock);
    gImages = 0, gGlows = m && gEx.shows > 0;
    if (gGlows) Mixes(&gAura, m, seconds);
}
[[gnu::noinline]] void NoAura() {
    std::lock_guard lock(gMoodLock);
    gGlows = false;
}
void EndEx() { gEx = {}, NoAura(); }  // the next fight begins from nothing
// The drone in Base Camp that offers him: his last colour, and the place is its middle
[[gnu::noinline]] void DroneAura(const float* m, float seconds) {
    std::lock_guard lock(gMoodLock);
    gImages = 0, gGlows = m != nullptr;
    if (!m) return;
    gAura.wide = 1.2f, gAura.high = 2.4f, gAura.amount = 0.55f, gAura.seconds += seconds;
    for (int i = 0; i < 3; i++) gAura.place[i] = m[4 * i + 3] - (i == 1 ? gAura.high / 2 : 0), gAura.colour[i] = kAuras[kLastPhase][i];
}
void GAME Hastens(u8* figure) {
    u8** const to = At<u8**>(figure, kModel);
    u8* const model = to ? *to : nullptr;
    if (!model) return;
    float& pace = At<float>(model, kPace);
    if (pace == gEx.set) return;  // the game has not set it back yet
    pace *= TestPace() > 0 ? TestPace() : gEx.fury ? kFurious : kPaces[gEx.phase];
    gEx.set = pace;
}
void GAME ExFrame(u8* world, float seconds) {
    if (!IsEx() || !gRun.there || mp4x_paused(world)) return IsEx() && gRun.there ? (void)0 : EndEx();
    gEx.seconds += seconds;
    if (!gRun.won && (!gRun.begun || (gEx.black < kDark && !gEx.heart)) && gEx.black < kCovers) gEx.black += seconds, port::nvn::gl::HidePicture(300);
    const bool looks = ++gEx.frames % 16 == 0;  // through the whole list
    u8 *const figure = Kept(world, &gEx.figure, kFigure, looks), *const heart = Kept(world, &gEx.heart, kBosses[kEx].heart, looks);
    if (!Fights() || !figure || !heart) return gRun.won ? (void)0 : NoAura();
    u8* const phases = At<u8*>(heart, kPhases);
    if (!phases) return;
    // the most counts the parts of the finale before this one: his bar would begin at half
    if (!gEx.full) gEx.full = true, At<float>(phases, kMost) = At<float>(phases, kLeft);
    const int phase = std::clamp(At<int>(phases, kPhase), 0, kLastPhase);
    if (phase != gEx.phase) gEx.phase = phase, gEx.most = 0, port::Log("sylux ex: phase %d", phase + 1);
    const float health = Fn_7100701694(heart, world);
    gEx.most = std::max(gEx.most, health);
    if (phase == kLastPhase && !gEx.fury && gEx.most > 0 && health < kFury * gEx.most) gEx.fury = true, port::Log("sylux ex: furious");
    Hastens(figure);
    gEx.shows = std::min(1.0f, gEx.shows + seconds);
    const u8* const entity = At<u8*>(figure, 0x20);
    SetAura(entity ? At<float*>(entity, 0x38) : nullptr, seconds);
    LogEx(health);
}
