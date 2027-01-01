// The boss rush out of a game of the story: a guardian of the Chrono Tower hovers in Base Camp (src/pcmenu/CampDrone.cpp puts it there), and the run
// starts from it without a restart. Part of BossRush.cpp.
//  - What she has done so far is kept as the save in memory that the game makes anyway (Depart), and put back when the run is over or given up
//    (Return). In between the game is one "After the Story" (mp4x_story_anew), as the mode is. No file is written meanwhile: every save the game
//    asks for stays in memory (wrap of RequestSave), so whatever happens, the player's file is as it was.
//  - Only bosses she has already beaten are in it, and of these the ones chosen in the menu. The finale's variable is 0 again in a finished game, so that
//    it can be played once more (FreshTower in StoryStart.cpp); there the mark of the finished game tells. So it does for Aberax, who has no variable:
//    a game that began after the story does not know the room behind him.
//  - Quit to the title: the run is over (mp4x_bossrush_left; there is no player then, and no frame of ours), and "continue" reads the player's file.
constexpr Guid kCamp("c5623a5931097b4c95859399cd031957");
//  - A second one beside it offers Sylux EX and Carvex EX (SyluxEx.inc, CarvexEx.inc) once the story is finished. That run has no rests, and leads back here at once.
constexpr Guid kAsks[] = {port::kDroneAsks, port::kDroneExAsks}, kArms[] = {port::kDroneArms, port::kDroneExArms};  // awake while a drone can be talked to
constexpr Guid kFigureEx(port::kDroneExFigure);
constexpr int kDrones = (int)std::size(kAsks);
enum class Visit { None, Leaves, Runs, Returns, Arrives };
struct Camp {
    Visit visit = Visit::None;
    u32 drone[kDrones] = {};     // handles of kAsks, 0: not found
    bool ready[kDrones] = {};    // it was awake
    int which = 0;          // that was asked
    u32 figure = 0;         // handle of what shows the second one
    bool glows = false;     // its aura shows
    bool asks = false;      // the window shows
    bool asked = false;     // the one at the end of a run did, and she has not walked away since
    bool once = false;      // it did in this run
    float waits = 0, hidden = 0;
    u32 frames = 0;
    float rests = 1;        // seconds until it can be talked to again
    double at[3] = {};      // where she stood, in the room
} gCamp;
std::vector<u8> gHome;  // the save in memory, as she left the camp
std::string gNews;      // to be told there when she is back

bool Beaten(int i, const int* variable, bool been) {
    const auto& b = kBosses[i];
    return b.beaten.Is(kNone.bytes) ? been : variable && *variable >= b.value;
}
std::vector<int> gKnown;  // of the bosses, those she has beaten in this game
[[gnu::noinline]] void Known(int i, bool first) {
    if (first) gKnown.clear();
    if (i >= 0) gKnown.push_back(i);
}
void GAME LookForBeaten(u8* world) {
    Known(-1, true);
    for (int i = 0; i < kEx; i++) {  // EX stands for himself
        const auto& b = kBosses[i];
        const bool variable = !b.beaten.Is(kNone.bytes);
        const bool ended = (!variable || b.chosen == port::settings::RushFinale) && mp4x_story_ended();
        if (ended || Beaten(i, variable ? mp4x_story_variable(world, b.beaten.bytes) : nullptr, !variable && mp4x_story_been(world, b.leaves.bytes))) Known(i, false);
    }
}
// of the chosen ones those she knows; none of them: all she knows
[[gnu::noinline]] void KeepKnown() {
    if (gVisitsEx) return;
    std::vector<int> all;
    for (int i : Order())
        if (std::find(gKnown.begin(), gKnown.end(), i) != gKnown.end()) all.push_back(i);
    Order() = all.empty() ? gKnown : all;
}
[[gnu::noinline]] void AskCamp() {
    using port::message::InGameLanguage;
    if (gKnown.empty()) return port::message::ShowText(InGameLanguage("R_CampNone"));
    ChooseBosses(), KeepKnown();
    std::vector<port::message::Fact> facts = {{InGameLanguage("R_CampBosses"), std::to_string(Order().size())}};
    if (const double best = Best(); best > 0) facts.push_back({InGameLanguage("R_CampBest"), Time(best)});
    port::message::Choose(InGameLanguage("BossRush"), {{InGameLanguage("R_CampYes"), InGameLanguage("R_CampYesTip")}, {InGameLanguage("R_CampNo"), InGameLanguage("R_CampNoTip")}},
                          {{port::quick::ButtonName(1), InGameLanguage("R_Close")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, facts);
    gCamp.asks = true;
}
[[gnu::noinline]] void ChooseEx(int boss) { gWhichEx = boss, gVisitsEx = true, ChooseBosses(), gVisitsEx = false; }
[[gnu::noinline]] void AskEx() {
    using port::message::InGameLanguage;
    if (!mp4x_story_ended()) return port::message::ShowText(InGameLanguage("R_ExNone"));
    std::vector<port::message::Fact> facts;
    for (int boss = kEx; boss < kCount; boss++)
        if (ChooseEx(boss); Best() > 0) facts.push_back({ExName(boss, false), Time(Best())});
    if (!facts.empty()) facts.insert(facts.begin(), {InGameLanguage("R_CampBest"), ""});
    port::message::Choose("EX (WIP)", {{ExName(kEx), InGameLanguage("R_ExYesTip")}, {ExName(kExCarvex), InGameLanguage("R_ExCarvexTip")}, {InGameLanguage("R_CampNo"), InGameLanguage("R_CampNoTip")}},
                          {{port::quick::ButtonName(1), InGameLanguage("R_Close")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, facts);
    gCamp.asks = true;
}
[[gnu::noinline]] void TellNews() {
    if (!gNews.empty()) port::message::ShowText(gNews);
    gNews.clear();
}
[[gnu::noinline]] void AskHome() {
    using port::message::InGameLanguage;
    port::message::Choose(InGameLanguage("BossRush"), {{InGameLanguage("R_CampHome"), InGameLanguage("R_CampHomeTip")}, {InGameLanguage("R_RushRun"), InGameLanguage("R_RushRunTip")}},
                          {{port::quick::ButtonName(1), InGameLanguage("R_Close")}, {port::quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}});
}
[[gnu::noinline]] void KeepHome(const u8* state) { gHome.assign(state + kMemory, state + kMemoryEnd); }
[[gnu::noinline]] void PutHome(u8* state) {
    std::copy(gHome.begin(), gHome.end(), state + kMemory);
    std::memset(state + kPlace, 0, 16);
    gHome.clear();
}
[[gnu::noinline]] void Forget() {
    if (gVisits) mp4x_story_back();
    gHome.clear(), gRunSave.clear(), gFightSave.clear(), gRun = {}, gCamp = {}, gVisits = gVisitsEx = false, EndEx();
}

void GAME Depart(u8* world) {
    static constexpr u8 kNowhere[16] = {};
    if (!Darkens(world)) return;
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    mp4x_story_spot(world, gCamp.at);
    Fn_710082AF84(state, kCamp.bytes);
    _ZN6CWorld11RequestSaveEjPK12SaveLocation(world, 1 | 4, kNowhere);
    KeepHome(state);
    gCamp.visit = Visit::Runs, gVisits = true, gVisitsEx = gCamp.which == 1, gEntered = false, EndEx();
    for (int k = 0; k < kDrones; k++) gCamp.drone[k] = 0, gCamp.ready[k] = false;
    mp4x_story_anew(world);
    const bool goes = GoTo(world, StartRoom().bytes);
    mp4x_story_anew_over(world);  // the camp is still there for a few frames
    if (!goes) return port::Log("boss rush: no way out of the camp"), Forget();
    Leaves();
    port::Log("boss rush: from the camp to %s, %zu bosses", kBosses[Order()[0]].name, Order().size());
}
void GAME Return(u8* world) {
    if (gHome.empty() || !Darkens(world)) return;
    u8* state = At<u8*>(At<u8*>(world, kGame), kState);
    u8* session = At<u8*>(state, kSession);
    double at[3];
    std::copy_n(gCamp.at, 3, at);
    PutHome(state);
    Forget(), EndBlow();
    std::copy_n(at, 3, gCamp.at);
    Fn_710082AF84(state, kCamp.bytes);
    At<int>(session, kAgain) = 3;
    gCamp.visit = Visit::Arrives;
    port::Log("boss rush: back to the camp");
}
// All are beaten: the window for the way back opens after a while, and again at the statue and the door
void GAME HomeFrame(u8* world) {
    if (gCamp.asks) {
        const int answer = port::message::Answer();
        if (answer == port::message::kNoAnswer) return;
        gCamp.asks = false;
        if (answer == 0) mp4x_bossrush_home();
        if (answer == 1) mp4x_bossrush_again(true);
        return;
    }
    if (gRun.settled < kTells + kGoes) return;
    double at[3], away = 1e9;
    if (!mp4x_story_spot(world, at)) return;
    for (const auto& s : kSpots) away = std::min(away, std::hypot(at[0] - s.at[0], at[1] - s.at[1], at[2] - s.at[2]) - s.near);
    if (away > kAway) gCamp.asked = false;
    if (gCamp.asked || (away > 0 && gCamp.once)) return;
    gCamp.asks = gCamp.asked = gCamp.once = true, AskHome();
}
// In the camp, or on the way back there. true: nothing else of this mode runs
bool GAME CampFrame(u8* world, float seconds) {
    const u8* room = mp4x_story_room(world);
    switch (gCamp.visit) {
    case Visit::Leaves:
        if (!mp4x_paused(world)) Depart(world);
        return true;
    case Visit::Returns:
        if (!mp4x_paused(world)) Return(world);
        return true;
    case Visit::Arrives:
        if ((gCamp.hidden += seconds) < 60 && gCamp.waits < kShows) port::nvn::gl::HidePicture(300);
        if (!room || !kCamp.Is(room) || mp4x_paused(world)) return true;
        if (!gCamp.waits) mp4x_story_move(world, gCamp.at);
        if ((gCamp.waits += seconds) >= kShows) gCamp = {}, TellNews();
        return true;
    case Visit::Runs: return false;
    case Visit::None: break;
    }
    if (On() || !room || !kCamp.Is(room) || !port::settings::DroneInCamp()) {
        if (gCamp.glows) NoAura();
        return gCamp = {}, false;
    }
    {
        const u8* const figure = Kept(world, &gCamp.figure, kFigureEx, gCamp.frames % 16 == 8);
        const u8* const entity = figure ? At<u8*>(figure, 0x20) : nullptr;
        gCamp.glows = entity != nullptr, gCamp.frames++;
        DroneAura(entity ? At<float*>(entity, 0x38) : nullptr, seconds);
    }
    if (gCamp.asks) {
        const int answer = port::message::Answer();
        if (answer == port::message::kNoAnswer) return true;
        gCamp.asks = false;
        if (answer < 0 || answer >= (gCamp.which ? kCount - kEx : 1)) return true;
        if (gCamp.which) ChooseEx(kEx + answer);
        gCamp.visit = Visit::Leaves, gRun.leaves = 0;
        return true;
    }
    if (gCamp.rests > 0) {
        if (!mp4x_paused(world) && (gCamp.rests -= seconds) <= 0) {
            int wait = 0;
            for (const Guid& arms : kArms)
                if (u8* relay = Awake(world, arms)) _ZN16CEntityComponent9SendStateEjP12StateContext(relay, kFires, world), wait++;
            if (wait) port::Log("boss rush: %d drones wait", wait);
            else gCamp.rests = 1;
        }
        return false;
    }
    const bool looks = gCamp.frames % 16 == 0;
    for (int k = 0; k < kDrones; k++) {
        const bool was = gCamp.ready[k];
        gCamp.ready[k] = Kept(world, &gCamp.drone[k], kAsks[k], looks) != nullptr;
        if (!was || gCamp.ready[k]) continue;
        port::Log("boss rush: drone %d was asked", k + 1);
        gCamp.which = k, gCamp.rests = 2;
        if (k) AskEx();
        else LookForBeaten(world), AskCamp();
    }
    return false;
}
