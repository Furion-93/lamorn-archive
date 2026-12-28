// port/launcher/BossRush.cpp: a whole run with stand-ins for the game: the way to each boss, wins, a defeat, the clock, the best time.
#include "../launcher/BossRush.cpp"
#include "Check.h"
#include "../src/pcmenu/Font.h"
#include <chrono>
#include <fstream>
#include <thread>

namespace {
u8 sWorld[0x6F0400], sGame[16], sState[0x81000], sSession[0x600];
Guid sRoom("11111111111111111111111111111111");
float sEnergy = 99;
double sAt[3] = {50, 0, 50}, sPlace[3] = {50, 0, 50};  // in the room, in the world
int sChanges = 0;
int sBeaten[kCount], sWays = 0, sFilled = 0, sAmmo = 0, sBegun = 0, sSaves = 0, sLeft = 0;
u8 sTimer[0x20], sTimerInfo[0x20], sRelay[0x20], sRelayInfo[0x40], sFolk[kFolks][0x20], sFolkInfo[kFolks][0x20];
Link sLinks[10];
u8 sHolder[0x40], sHolderInfo[0x20], sMusic[0x40], sMusicInfo[0x20], sMusicData[0x20];
int sPlayed = 0;
bool sPaused = false, sScene = false, sInRoom = true;
u8 sTo[16];
void Pass(double seconds) {
    for (int i = 0; i < (int)(seconds * 20 + 0.5); i++) mp4x_bossrush_frame(sWorld, 0.05f);
}
void Arrive() {  // the restart is over: she is in the room the save was made for
    std::memcpy(sRoom.bytes, sTo, 16), At<int>(sSession, kAgain) = -1, sEnergy = 99;
}
bool Near(double a, double b) { return a > b - 0.11 && a < b + 0.11; }
}  // namespace

// ---- the game
void Fn_710082AF84(u8*, const u8* room) { std::memcpy(sTo, room, 16), sWays++; }
void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8*, u32 flags, const u8*) { CHECK(flags == 5); std::memset(sState + kMemory, ++sSaves, kMemoryEnd - kMemory); }
bool mp4x_paused(const u8*) { return sPaused; }
bool mp4x_scene_runs() { return sScene; }
const u8* mp4x_story_room(const u8*) { return sInRoom ? sRoom.bytes : nullptr; }
constexpr int kVarmis = [] { int i = 0; while (!kBosses[i].roams) i++; return i; }();
int& sStory = sBeaten[kVarmis];  // his stage of the story: 4 or more, he is dead
int* mp4x_story_variable(u8*, const u8* variable) {
    CHECK(!kNone.Is(variable));
    for (int i = 0; i < kCount; i++)
        if (kBosses[i].beaten.Is(variable)) return &sBeaten[i];
    return nullptr;
}
int* mp4x_story_variable_in(const u8*, const u8* variable) { return mp4x_story_variable(nullptr, variable); }
int sTaken = 0;
void mp4x_story_put(const u8*, const u8* room, const u8* variable, int value) {
    CHECK(value == 1 && !kNone.Is(variable) && std::any_of(std::begin(kBosses), std::end(kBosses), [&](const auto& b) { return b.room.Is(room); }));
    sTaken++;
}
float mp4x_story_amount(const u8*, u32 item) { return item == kEnergy ? sEnergy : -1; }
bool mp4x_story_equipped(const u8*) { return true; }
bool mp4x_story_spot(const u8*, double* at) { return std::copy(sAt, sAt + 3, at), true; }
double* mp4x_story_position(const u8*) { return sPlace; }
Health sHealth;
u8* _Z16FindHealthHolderP16CDamageComponentP12StateContext12EntityHandle(u8*, u8*, u32) { return sHolder; }
Health __real__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(u8*, u8*, const u8*, u32, bool, const u8*, int*, float) { return sHealth; }
u64 __real_Fn_71009B9730(u8*, u8*, u8*) { return ++sChanges, 0; }
int sKept = 0, sBack = 0;
void mp4x_story_keep(u8*, bool back) { (back ? sBack : sKept)++; }
void mp4x_story_set(u8*, u32 item, int, bool add) {
    if (item == kEnergy && !add) sEnergy = kFull;
    else (add ? sFilled : sAmmo)++;
}

u32 __real_Fn_7101214F48(u8*) { return 0; }
void __real_Fn_71012162C4(u8*) {}
u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8*) {
    if (component == sRelay) {
        CHECK(state == kFires);
        for (const Link& l : sLinks) {
            CHECK(l.state == kFires || !l.state);
            if (!l.state) continue;
            if (l.message == kPlays) sPlayed += l.target == 0x500;
            else if (l.message == kSleep) sFolk[l.target - 0x400][0x1C] = 0xC3;
            else CHECK(l.message == 5 && l.target == 77);
        }
        return sLeft += sLinks[0].message != kPlays, 0;
    }
    CHECK(component == sTimer && state == 0x8B072938);
    return sBegun++, 0;
}

int main() {
    namespace settings = port::settings;
    CHECK(Bosses("ice,volt,ice,nobody") == (std::vector<int>{4, 3}) && Bosses(nullptr).size() == kCount && Bosses("nobody").size() == kCount);
    CHECK(Time(0) == "0:00.0" && Time(59.96) == "1:00.0" && Time(125.34) == "2:05.3");

    const std::filesystem::path folder = std::filesystem::temp_directory_path() / "mp4_bossrush_test";
    std::filesystem::remove_all(folder);
    port::Config config = port::GetConfig();
    config.savePath = port::Utf8Path(folder / "save"), config.settingsPath = "", config.video = config.audio = false;
    mp4x_bossrush_frame(sWorld, 5);
    CHECK(!sWays);  // off
    settings::StartValue(settings::BossRush, 1), settings::StartValue(settings::Randomizer, 1), settings::StartValue(settings::RandoSeed, 5);
    settings::StartValue(settings::RushRest, 0);  // but for the part about it
    const auto own = folder / "save_bossrush";  // with a game from the last time, and the options from before it
    std::filesystem::create_directories(own);
    std::ofstream(own / "save.bin") << std::string(0x9000, 'g'), std::ofstream(own / "options.bin") << "options", std::ofstream(own / "slots_4_to_10.bin") << "slots";
    CHECK(port::Initialize(config));
    CHECK(std::filesystem::file_size(own / "save.bin") == 7 && !std::filesystem::exists(own / "slots_4_to_10.bin"));
    CHECK(settings::StoryStarts() && !settings::Value(settings::Randomizer));  // one of them at a time
    CHECK(port::HostPath(port::GetConfig().savePath) == own);
    settings::SetPosition(settings::FreeGame, 1);
    CHECK(!settings::Value(settings::BossRush) && settings::Pending(settings::BossRush));
    settings::SetPosition(settings::BossRush, 1);
    CHECK(settings::Value(settings::BossRush) && !settings::Value(settings::FreeGame));

    At<u8*>(sWorld, kGame) = sGame, At<u8*>(sGame, kState) = sState, At<u8*>(sState, kSession) = sSession, At<int>(sSession, kAgain) = -1;
    At<u8*>(sWorld, 0x570160 + 16 * 0x123) = sTimer, At<u32>(sTimer, 0x18) = 0x123, sTimer[0x1C] = 0xDB, At<u8*>(sTimer, 0x10) = sTimerInfo;
    At<u8*>(sWorld, 0x570160 + 16 * 0x321) = sRelay, At<u32>(sRelay, 0x18) = 0x321, sRelay[0x1C] = 0xDB, At<u8*>(sRelay, 0x10) = sRelayInfo;
    std::memcpy(sRelayInfo + 0x10, kSilence.bytes, 16), At<int>(sRelayInfo, 0x30) = 10, At<Link*>(sRelayInfo, 0x38) = sLinks;
    for (Link& l : sLinks) l.state = kFires, l.message = 5, l.target = 77;
    for (int i = 0; i < kFolks; i++) {
        At<u8*>(sWorld, 0x570160 + 16 * (0x400 + i)) = sFolk[i], At<u32>(sFolk[i], 0x18) = 0x400 + i, sFolk[i][0x1C] = 0xDB, At<u8*>(sFolk[i], 0x10) = sFolkInfo[i];
        std::memcpy(sFolkInfo[i] + 0x10, kFolk[i].bytes, 16);
    }
    At<u8*>(sWorld, 0x570160 + 16 * 0x500) = sMusic, At<u32>(sMusic, 0x18) = 0x500, sMusic[0x1C] = 0xDB, At<u8*>(sMusic, 0x10) = sMusicInfo, At<u8*>(sMusic, 0x30) = sMusicData;
    std::memcpy(sMusicInfo + 0x10, kMusic.bytes, 16);
    for (const auto& boss : kBosses)
        if (boss.state) std::memcpy(sTimerInfo + 0x10, boss.begins.bytes, 16);
    const auto run = [&](double each, bool defeat) {
        std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
        mp4x_bossrush_loaded(true, nullptr);
        for (int i = 0; i < kCount; i++) {
            const int ways = sWays, ammo = sAmmo;
            Pass(i ? kGoes + 2 : 3);
            CHECK(sWays == ways + 1 && !std::memcmp(sTo, kBosses[i].room.bytes, 16) && At<int>(sSession, kAgain) == 3);
            CHECK(sAmmo == ammo + (i ? 2 : 0));
            Arrive();
            const int begun = sBegun;
            Pass(each / 2);
            CHECK(sBegun == begun + (kBosses[i].state != 0));  // once, and only where it takes that
            sPaused = true, Pass(7), sPaused = false, sScene = true, Pass(7), sScene = false, sInRoom = false, Pass(7), sInRoom = true;  // the clock stands
            if (defeat && i == 1) {
                const int filled = sFilled;
                sEnergy = 0, Pass(9);  // "Game Over"
                CHECK(gRun.lost && !gRun.defeats);
                Arrive(), Pass(kTells + 0.1);
                CHECK(sFilled == filled + (int)std::size(kGear) && gRun.defeats == 1);
                gRun.clock -= kTells + 0.1;
            }
            Pass(each / 2);
            sBeaten[i] = kBosses[i].value - 1, Pass(0.05), gRun.clock -= 0.05;
            CHECK(!gRun.won);
            if (kBosses[i].leaves.Is(kNone.bytes)) sBeaten[i] = kBosses[i].value;
            else sRoom = kBosses[i].leaves;  // no variable: he is beaten when she gets to the next room
            Pass(0.05);
            CHECK(gRun.won && gRun.now == i);
        }
        Pass(kTells + 0.2);
        CHECK(gRun.now == kCount && gRun.rests);
        const int ways = sWays;
        Pass(2);
        CHECK(sWays == ways + 1 && kRest.Is(sTo));  // where the run ends
        Arrive(), Pass(30);
        CHECK(gRun.told && sWays == ways + 1 && Near(gRun.clock, each * kCount + (defeat ? kPenalty : 0)));
        return gRun.clock;
    };
    CHECK(Best() == 0);
    const double slow = run(20, true);
    CHECK(sBack == kCount && sKept);
    CHECK(Near(Best(), slow));
    ReadBests();
    CHECK(gBests.size() == kCount && Near(gBests[0], gRun.split[0]) && Near(gBests[kCount - 1], slow) && sLeft > 0);  // her companions where it ends
    const double fast = run(10, false);
    CHECK(Near(Best(), fast));
    run(15, false);
    CHECK(Near(Best(), fast));  // a slower one does not count

    // the way led nowhere: another try after a while; elsewhere than with her boss: back to him, that is no defeat
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true, nullptr);
    std::memset(sRoom.bytes, 0x11, 16);
    int ways = sWays;
    Pass(3), At<int>(sSession, kAgain) = -1, Pass(10);
    CHECK(sWays == ways + 1);
    Pass(15);
    CHECK(sWays == ways + 2);
    Arrive(), Pass(3), std::memset(sRoom.bytes, 0x22, 16), Pass(kLost + 1);
    CHECK(sWays == ways + 3 && !gRun.defeats);
    Arrive(), Pass(3);
    CHECK(!gRun.defeats);
    mp4x_bossrush_loaded(false, nullptr), std::memset(sRoom.bytes, 0x22, 16), Pass(3), Arrive(), Pass(3);  // a defeat, and then the last save instead of the checkpoint
    CHECK(gRun.defeats == 1);

    // the usual way with Aberax first: the station behind a black picture, and on to him when the scene there is over
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    Guid start = kRest;
    mp4x_bossrush_start(start.bytes);
    CHECK(kRest.Is(start.bytes));  // any other room
    start = kStation, mp4x_bossrush_start(start.bytes);
    CHECK(kStation.Is(start.bytes) && kBosses[0].later);
    sTaken = 0, mp4x_bossrush_loaded(true, nullptr), sRoom = kStation, ways = sWays;
    CHECK(sTaken == (int)std::size(kFinds) && gRun.arrives);
    const int saves = sSaves, all = sFilled;
    Pass(0.05), sScene = true, Pass(2);
    CHECK(sWays == ways && sFilled == all + (int)std::size(kGear) && gRun.passes && Near(gRun.dark, 2.05));
    sScene = false, Pass(0.2);
    CHECK(sWays == ways);
    Pass(kFades - 0.1);
    CHECK(sWays == ways);  // the picture fades out first
    Pass(0.3);
    CHECK(sWays == ways + 1 && sSaves == saves + 1 && sFilled == all + (int)std::size(kGear) && !gRun.there && !gRun.greeted && At<int>(sSession, kAgain) == 3);
    Pass(0.5);
    CHECK(!gRun.passes && sWays == ways + 1);  // the loading screen shows
    Arrive(), mp4x_bossrush_loaded(false, nullptr), Pass(0.05);
    CHECK(gRun.there && !gRun.greeted && mp4x_bossrush_can(true) && mp4x_bossrush_can(false));
    CHECK(sTaken == (int)std::size(kFinds) && gRun.arrives);  // black until she stands there, but never for good
    Pass(10);
    CHECK(sWays == ways + 1 && sSaves == saves + 1 && gRun.greeted && Near(gRun.clock, 10) && !gRun.defeats && At<int>(sSession, kAgain) == -1);
    mp4x_bossrush_again(true), Pass(kFades - 0.1);
    CHECK(sWays == ways + 1);
    for (int k = 0; k < 4 && sWays == ways + 1; k++) Pass(0.05);  // the game leaves the room at once
    CHECK(sWays == ways + 2 && At<int>(sSession, kAgain) == 3 && gRunSave[0] == (u8)sSaves);
    Arrive(), mp4x_bossrush_loaded(false, nullptr), Pass(3);
    CHECK(sWays == ways + 2 && gRun.there && !gRun.defeats && !gRun.arrives);
    // the slot page: on to the difficulty, back to the main menu, and each new game starts over
    CHECK(mp4x_bossrush_slots() == 0 && mp4x_bossrush_slots() == 1 && mp4x_bossrush_slots() == 0);
    mp4x_bossrush_loaded(true, nullptr);
    CHECK(mp4x_bossrush_slots() == 0);
    // Varmis first: his stage of the story is there before the room loads
    for (const auto& boss : kBosses) settings::SetPosition(boss.chosen, boss.chosen == settings::RushVarmis);
    sStory = 7, sRoom = kBosses[0].room;
    mp4x_bossrush_start(start.bytes), mp4x_bossrush_loaded(true, nullptr);
    CHECK(sStory == 1 && Order().size() == 1 && kBosses[Order()[0]].room.Is(start.bytes));
    for (const auto& boss : kBosses) settings::SetPosition(boss.chosen, 1);
    sStory = 7, std::memset(sRoom.bytes, 0x22, 16);

    // a boss that has to be called: not while the component sleeps, and again after a defeat
    int core = 0;
    while (!kBosses[core].state) core++;
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true, nullptr), gRun.now = core, sRoom = kBosses[core].room, sTimer[0x1C] = 0;
    int begun = sBegun;
    Pass(3);
    CHECK(sBegun == begun);
    sTimer[0x1C] = 0xDB, Pass(3);
    CHECK(sBegun == begun + 1);
    sEnergy = 0, Pass(3), sEnergy = 99, mp4x_bossrush_loaded(false, nullptr), Pass(3);
    CHECK(sBegun == begun + 2 && gRun.defeats == 1);

    // Varmis: she sits on the bike as soon as she is there, once, and again after a defeat
    constexpr int varmis = kVarmis;
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true, nullptr), gRun.now = varmis, sRoom = kBosses[varmis].room;
    CHECK(!__wrap_Fn_7101214F48(sGame));
    Pass(0.05);
    CHECK(__wrap_Fn_7101214F48(sGame));
    __wrap_Fn_71012162C4(sGame), Pass(5), std::memset(sRoom.bytes, 0x33, 16), Pass(5);
    CHECK(!__wrap_Fn_7101214F48(sGame));
    sEnergy = 0, Pass(1), sEnergy = 99, Pass(0.05);
    CHECK(__wrap_Fn_7101214F48(sGame));
    __wrap_Fn_71012162C4(sGame);
    // his third hit is the win, whatever the story wants after that
    sStory = 3, Pass(2);
    CHECK(gRun.there && !gRun.won);
    sStory = 4, Pass(0.05);
    CHECK(gRun.won && gRun.now == varmis);
    sStory = 1;

    // the ways out are shut
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true, nullptr), gRun.now = 4, gRun.equipped = true, sRoom = kBosses[4].room;
    const auto stand = [](double x, double z) { sPlace[0] = 1000 + (sAt[0] = x), sPlace[2] = sAt[2] = z, sPlace[1] = sAt[1] = -13.5; };
    alignas(8) u8 request[0x70] = {};
    std::memset(request + 0x14, 0x22, 16);
    port::challenges::Light lines[4];
    for (const double z : {-20.0, 0.0, 70.0, 91.0, 120.0}) {  // nothing holds her within his room
        stand(0, z), Pass(1);
        CHECK(gRun.there && sPlace[2] == z && !mp4x_bossrush_fence(lines, 4));
    }
    stand(0, 70), Pass(1);
    sRoom = Guid("22222222222222222222222222222222"), stand(0, 86), ways = sWays, Pass(0.05);
    CHECK(sPlace[0] == 1000 && sPlace[2] == 70 && sWays == ways);  // the next room of the zone
    CHECK(mp4x_bossrush_fence(lines, 4) == 4 && Near(lines[0].points[4].at[2], 72.2) && lines[0].points[0].at[0] != lines[0].points[8].at[0]);
    sRoom = kBosses[4].room, stand(0, 70), Pass(2);
    CHECK(!mp4x_bossrush_fence(lines, 4));
    sRoom = kBosses[4].room, __wrap_Fn_71009B9730(nullptr, sWorld, request);
    CHECK(!sChanges);
    std::memcpy(request + 0x14, kBosses[4].room.bytes, 16), __wrap_Fn_71009B9730(nullptr, sWorld, request);
    CHECK(sChanges == 1);
    std::memset(request + 0x14, 0x22, 16), sScene = true, __wrap_Fn_71009B9730(nullptr, sWorld, request), sScene = false;
    CHECK(sChanges == 2);  // a scene goes where it wants
    stand(0, 70), Pass(1), stand(500, 0), Pass(0.05);
    CHECK(sPlace[0] == 1500);  // the game took her there
    gRun.now = varmis, sRoom = kBosses[varmis].room, NoFence();
    const auto ride = [](double far) { sPlace[0] = kGround[0] + far, sPlace[2] = kGround[1]; };
    ride(kRing - 5), Pass(1), ride(kRing + 5), Pass(0.05);
    CHECK(Near(sPlace[0], kGround[0] + kRing));
    gRun.now = 5, sRoom = kBosses[5].room;
    sScene = false, stand(50, 50);

    // the choice in the menu: read with a new game; none is all; another choice has another best time
    for (const auto& boss : kBosses) settings::SetPosition(boss.chosen, 0);
    CHECK(Order().size() == kCount && settings::Enabled(settings::RushFinale));  // not in the middle of a run
    mp4x_bossrush_loaded(true, nullptr);
    CHECK(Order().size() == kCount);
    settings::SetPosition(settings::RushFinale, 1), settings::SetPosition(settings::RushPhenoros, 1);
    mp4x_bossrush_loaded(true, nullptr);
    CHECK(Order().size() == 2 && Name() == "pool,finale" && Best() == 0);
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    At<int>(sSession, kAgain) = -1, std::memset(sRoom.bytes, 0x11, 16), Pass(3), Arrive(), Pass(4);
    // a fight that goes on in the next room, and a win in a scene that leads out of there
    ways = sWays, sRoom = kBosses[Order()[0]].next, Pass(4);
    CHECK(sWays == ways && Near(gRun.clock, 8));
    sScene = true, Pass(1), sBeaten[Order()[0]] = 1, Pass(1), std::memset(sRoom.bytes, 0x22, 16), sScene = false;
    CHECK(gRun.won && !gRun.told && sWays == ways);
    Pass(kGoes + 2);
    CHECK(sWays == ways + 1 && gRun.now == 1 && Near(gRun.clock, 8));
    // a scene after a win that goes on: she is taken out of it
    const Run on = gRun;
    gRun.now = 0, gRun.there = true, ways = sWays, At<int>(sSession, kAgain) = -1, sScene = true, sPaused = true, Pass(4);
    CHECK(gRun.won && sWays == ways);
    sPaused = false, Pass(kCuts - 0.2);
    CHECK(sWays == ways);
    Pass(kFades);
    CHECK(sWays == ways);  // not yet dark
    Pass(0.4);
    CHECK(sWays == ways + 1 && gRun.now == 1 && !gRun.won && kBosses[Order()[1]].room.Is(sTo) && gFightSave[0] == sState[kMemory]);
    gRun = on, sScene = false;
    // the pause menu: this fight again, from the save on the way to it, for the price of a defeat; and the whole run
    Arrive(), Pass(2);
    CHECK(mp4x_bossrush_can(false) && mp4x_bossrush_can(true) && mp4x_bossrush_skips());
    const int fight = sState[kMemory], defeats = gRun.defeats;
    std::memset(sState + kMemory, 0xEE, kMemoryEnd - kMemory), ways = sWays, sPaused = true;  // the game saved in the fight
    mp4x_bossrush_again(false), Pass(1);
    CHECK(sWays == ways);
    sPaused = false, Pass(kFades + 0.05);
    CHECK(sWays == ways + 1 && kBosses[Order()[1]].room.Is(sTo) && At<int>(sSession, kAgain) == 3 && sState[kMemory] == fight && sState[kMemoryEnd - 1] == fight);
    const double was = gRun.clock;
    Arrive(), mp4x_bossrush_loaded(false, nullptr), Pass(2);
    CHECK(gRun.defeats == defeats + 1 && Near(gRun.clock, was + kPenalty + 2) && gRun.now == 1 && !gRun.retry && !gRun.again);
    const Run before = gRun;
    ways = sWays, mp4x_bossrush_again(true), Pass(kFades + 0.05);
    CHECK(sWays == ways + 1 && kBosses[Order()[0]].room.Is(sTo) && sState[kMemory] == gRunSave[0] && gRunSave[0] < fight && !gRun.clock && !gRun.now && !gRun.defeats);
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0), Arrive(), mp4x_bossrush_loaded(false, nullptr), Pass(2);
    CHECK(gRun.there && !gRun.defeats && Near(gRun.clock, 2) && sWays == ways + 1);
    gRun = before, gRun.clock = 8, sBeaten[Order()[0]] = 1, std::memcpy(sTo, kBosses[Order()[1]].room.bytes, 16), gRun.there = false;
    // the last boss falls in another way than by the last hit: the time is kept at once, his scene is left, and the run ends in the room of the rests
    Arrive(), Pass(2), sBeaten[Order()[1]] = 4, sScene = true, ways = sWays, Pass(0.05);
    CHECK(Near(Best(), 10) && gRun.now == 1);
    CHECK(mp4x_bossrush_skips() && !mp4x_bossrush_can(false));
    Pass(kCuts + kFades + 0.1), sScene = false;
    CHECK(gRun.now == 2 && gRun.rests && sWays == ways + 1 && kRest.Is(sTo) && mp4x_bossrush_skips());
    Arrive(), Pass(0.05);
    CHECK(!gRun.told);
    Pass(2);
    port::nvn::Mood end;
    CHECK(gRun.told && gRun.rests && !gRun.arrives && Near(gRun.clock, 10) && sWays == ways + 1 && !mp4x_bossrush_skips());
    CHECK(mp4x_bossrush_mood(&end) && end.door[1] == kGold[1] && !end.amount);
    std::memset(sRoom.bytes, 0x44, 16), Pass(5);  // through the door: she stays there
    CHECK(!gRun.rests && !mp4x_bossrush_mood(&end) && sWays == ways + 1);
    sLeft = sPlayed = 0;
    for (auto& folk : sFolk) folk[0x1C] = 0xDB;
    ways = sWays, mp4x_bossrush_again(false), Pass(kFades + 0.05);  // all beaten: only the whole run is left
    CHECK(sWays == ways + 1 && kBosses[Order()[0]].room.Is(sTo) && !gRun.now);

    // ---- a rest between two fights
    sLeft = sPlayed = 0;
    for (auto& folk : sFolk) folk[0x1C] = 0xDB;
    using port::message::ChoiceInput;
    settings::SetPosition(settings::RushRest, 1);
    CHECK(Name() == "pool,finale");  // from the next run on
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0), std::memset(sRoom.bytes, 0x11, 16), At<int>(sSession, kAgain) = -1;
    mp4x_bossrush_loaded(true, nullptr);
    CHECK(Name() == "pool,finale+rest" && Best() == 0);
    const auto at = [](double x) { for (int i = 0; i < 3; i++) sAt[i] = kSpots[0].at[i] + (i ? 0 : x); };
    port::pcmenu::Font font;
    for (char16_t c = 32; c < 127; c++) font.signs[c] = {0, 30, 20, 30, 0, 0, 1, 1, 24};
    font.width = font.height = 4, font.picture.assign(16, 255);
    port::pcmenu::UseFont(font);
    const auto take = [](int down) {  // the window is up; the row that many below the first is taken, -1: closed
        const port::message::Picture* picture;
        float alpha;
        for (int i = 0; i < 50; i++) port::message::Next(1280, 720, &picture, &alpha), std::this_thread::sleep_for(std::chrono::milliseconds(20));
        ChoiceInput(false, false, false, false);
        for (int i = 0; i < down; i++) ChoiceInput(false, true, false, false), ChoiceInput(false, false, false, false);
        CHECK(ChoiceInput(false, false, down >= 0, down < 0));
    };
    at(40), Pass(3), Arrive(), Pass(8), sBeaten[Order()[0]] = 1, ways = sWays;
    CHECK(kBosses[Order()[0]].room.Is(sRoom.bytes));  // none before the first
    const int kept = gFightSave[0];
    Pass(kGoes + 2);
    CHECK(sWays == ways + 1 && kRest.Is(sTo) && gRun.now == 1 && gRun.rests && !gRun.rested && gFightSave[0] == kept);
    CHECK(!sLeft && gBests.empty());
    port::nvn::Mood mood;
    CHECK(!mp4x_bossrush_mood(&mood));  // on the way there
    sRelay[0x1C] = 0, Arrive(), Pass(0.05);
    CHECK(!sLeft && !gRun.quiet && !sPlayed);  // the room is there before its relays
    CHECK(mp4x_bossrush_mood(&mood) && mood.amount == 1 && !std::memcmp(mood.door, kColours[Order()[1]], sizeof mood.door));  // two bosses: the last one is next
    sRelay[0x1C] = 0xDB, sFolk[4][0x1C] = 0xC3, Pass(0.05);
    CHECK(sLeft == 2 && gRun.quiet && sFolk[0][0x1C] == 0xC3 && sFolk[3][0x1C] == 0xC3 && sLinks[0].message == 5 && sLinks[9].target == 77);
    CHECK(sPlayed == 1 && At<u32>(sMusicData, 0x10) == kTense && sLinks[9].state == kFires);
    sFolk[4][0x1C] = 0xDB, Pass(1);  // one comes later, one again
    CHECK(sLeft == 3 && sFolk[4][0x1C] == 0xC3);
    sFolk[1][0x1C] = 0xDB, Pass(0.05);
    CHECK(sLeft == 4 && sFolk[1][0x1C] == 0xC3);
    sEnergy = 40, Pass(9);
    CHECK(sLeft == 4 && sPlayed == 1);
    auto standing = Standing();
    CHECK(standing.size() == 3 && standing[0].value == "1 / 2" && standing[2].value == Time(gRun.clock) && standing[1].value == Time(gRun.split[0]));
    gBests = {gRun.split[0] + 4.2, 99}, standing = Standing();
    CHECK(standing.size() == 4 && standing[3].value == "-0:04.2" && standing[3].tone == 1);
    gBests[0] = gRun.split[0] - 61;
    CHECK(Standing()[3].value == "+1:01.0" && Standing()[3].tone == -1);
    gBests[0] = gRun.split[0];
    CHECK(Standing()[3].value == "0:00.0" && !Standing()[3].tone);
    CHECK(gRun.rested && gRun.told && !gRun.asks && sWays == ways + 1 && Near(gRun.clock, 8));  // the clock stands
    CHECK(!mp4x_bossrush_can(false) && mp4x_bossrush_can(true));
    at(kSpots[0].near - 1), Pass(0.05);
    CHECK(gRun.asks && port::message::Choosing());
    take(-1), Pass(0.05);
    CHECK(!gRun.asks);
    Pass(3);
    CHECK(!gRun.asks);  // not again while she stands there
    at(kSpots[0].near + kAway + 1), Pass(0.1), at(1), Pass(0.05);
    CHECK(gRun.asks);
    take(1), Pass(0.05);
    CHECK(sEnergy == kFull && Near(gRun.clock, 8 + kHeal) && sWays == ways + 1);
    Pass(0.05);
    CHECK(gRun.asks);  // now the fight
    take(0), Pass(kFades + 0.05);
    CHECK(sWays == ways + 2 && kBosses[Order()[1]].room.Is(sTo) && !gRun.rests && gFightSave[0] == sState[kMemory]);
    Arrive(), Pass(0.05);
    CHECK(gRun.arrives);  // here nobody tells that the game goes on
    Pass(1.95);
    CHECK(!gRun.arrives && gRun.there && Near(gRun.clock, 8 + kHeal + 2) && !mp4x_bossrush_mood(&mood));
    // the same through a door, with the window open; and a win in a scene
    gRun.now = 0, gRun.there = true, gRun.won = false, sRoom = kBosses[Order()[0]].room, ways = sWays;
    Pass(0.05), sScene = true, Pass(kCuts + kFades + 0.2);
    CHECK(sWays == ways + 1 && kRest.Is(sTo));
    sScene = false, at(1), Arrive(), Pass(2);
    CHECK(gRun.asks);
    std::memset(sRoom.bytes, 0x44, 16), Pass(3);
    CHECK(!gRun.asks && !gRun.rests && !port::message::Choosing() && sWays == ways + 2 && kBosses[Order()[1]].room.Is(sTo));
    // with more bosses the light changes step by step, and the music is calm until the last
    Order() = {0, 3, 4, 9}, gRun.rests = true, sRoom = kRest, at(40);
    for (int now = 1; now < 4; now++) {
        gRun.now = now, gRun.plays = false, sPlayed = 0, Pass(0.1);
        CHECK(mp4x_bossrush_mood(&mood) && Near(mood.amount * 10, (now - 1) * 5) && mood.door[1] == kColours[Order()[(size_t)now]][1]);
        CHECK(sPlayed == 1 && At<u32>(sMusicData, 0x10) == (now == 3 ? kTense : kCalm));
    }
    for (int i = 0; i < 70; i++) mp4x_bossrush_mood(&mood);
    CHECK(!mp4x_bossrush_mood(&mood));  // the world stands still
    // ---- the last hit
    port::nvn::Burst burst;
    const auto slowly = [](double seconds) {  // real time: the world gets its share of it
        for (int i = 0; i < (int)(seconds * 20 + 0.5); i++) mp4x_bossrush_frame(sWorld, 0.05f * mp4x_bossrush_pace());
    };
    const auto meet = [&](int boss, bool rests) {
        for (const auto& b : kBosses) settings::SetPosition(b.chosen, b.chosen == settings::RushCarvex || b.chosen == settings::RushKeratos);
        settings::SetPosition(settings::RushRest, rests), std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
        mp4x_bossrush_loaded(true, nullptr), gRun.now = boss, gRun.arrives = false, sRoom = kBosses[Order()[(size_t)boss]].room, At<int>(sSession, kAgain) = -1, sScene = false, Pass(8);
    };
    for (const auto& b : kBosses) CHECK(!b.heart.Is(kNone.bytes));
    for (bool rests : {true, false}) {
        meet(0, rests);
        const u8* heart = kBosses[Order()[0]].heart.bytes;
        CHECK(Order().size() == 2 && gRun.there && !gRun.won && !mp4x_bossrush_burst(&burst));
        CHECK(!mp4x_bossrush_fallen(kBosses[Order()[1]].heart.bytes));  // somebody else
        CHECK(!gRun.won && mp4x_bossrush_pace() == 1);
        ways = sWays;
        CHECK(mp4x_bossrush_fallen(heart));  // the boss does not get to know
        CHECK(gRun.won && gRun.blow && mp4x_bossrush_pace() == kSlow && Near(gRun.split[0], 8));
        CHECK(mp4x_bossrush_fallen(heart) && Near(gRun.split[0], 8));
        slowly(0.5);
        CHECK(mp4x_bossrush_burst(&burst) && burst.amount > 0.4f && burst.amount < 0.6f && burst.flash < 0.1f && Near(burst.seconds, 0.5) && Near(gRun.clock, 8));
        sPaused = true, slowly(5), sPaused = false;
        CHECK(Near(gRun.since, 0.5) && mp4x_bossrush_pace() == kSlow);
        slowly(kBlow - 0.6);
        CHECK(gRun.now == 0 && sWays == ways);
        slowly(kFades + 0.4);
        CHECK(sBeaten[Order()[0]] == kBosses[Order()[0]].value);  // as if he had died
        CHECK(!mp4x_bossrush_fallen(heart));
        CHECK(sWays == ways + 1 && gRun.now == 1 && !gRun.blow && !gRun.won && mp4x_bossrush_pace() == 1 && !mp4x_bossrush_burst(&burst) && Near(gRun.clock, 8));
        CHECK(rests ? kRest.Is(sTo) : kBosses[Order()[1]].room.Is(sTo));
    }
    // of the last one the same, and then to the room where the run ends, with rests or without. The time is kept at once
    meet(1, false), gRun.best = false, ways = sWays;
    mp4x_bossrush_fallen(kBosses[Order()[1]].heart.bytes);
    CHECK(gRun.won && Best() > 0 && gRun.best);
    slowly(kBlow - 0.2);
    CHECK(mp4x_bossrush_pace() == kSlow && mp4x_bossrush_burst(&burst) && sWays == ways);
    slowly(kFades + 0.4);
    CHECK(!gRun.blow && gRun.now == 2 && mp4x_bossrush_pace() == 1 && !mp4x_bossrush_burst(&burst) && sWays == ways + 1 && kRest.Is(sTo));
    Arrive(), Pass(2);
    CHECK(gRun.told && gRun.rests && sWays == ways + 1);
    // the scene between the finale's rooms, while the second one loads: covered until it is over, but no other boss's
    for (const bool finale : {true, false}) {
        meet(0, false), settings::SetPosition(settings::RushFinale, 1), mp4x_bossrush_loaded(true, nullptr);
        gRun.now = finale ? (int)Order().size() - 1 : 0, gRun.arrives = false, sRoom = kBosses[Order()[(size_t)gRun.now]].room, Pass(8);
        CHECK((kBosses[Order()[(size_t)gRun.now]].chosen == settings::RushFinale) == finale && gRun.there);
        CHECK(!gRun.covered);
        sScene = true, Pass(3), sInRoom = false, Pass(3);
        CHECK(finale ? Near(gRun.covered, 6) : !gRun.covered);
        sScene = false, Pass(1);  // the room is not there yet
        CHECK(finale ? Near(gRun.covered, 7) : !gRun.covered);
        sInRoom = true, Pass(0.05);
        CHECK(!gRun.covered);
    }
    // the damage that ends him leaves him a trace, but only him
    meet(0, false);
    int fate = 2;
    const auto hit = [&](const Guid& who, Health health) {
        std::memcpy(sHolderInfo + 0x10, who.bytes, 16), At<u8*>(sHolder, 0x10) = sHolderInfo, sHealth = health, fate = 2;
        return __wrap__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(nullptr, sWorld, nullptr, 0, true, nullptr, &fate, 1).after;
    };
    CHECK(hit(kBosses[Order()[0]].heart, {5, 0}) == kLeast && !fate && !gRun.won);
    CHECK(hit(kBosses[Order()[0]].heart, {kLeast, 0}) == kLeast && !fate);
    CHECK(hit(kBosses[Order()[0]].heart, {5, 4}) == 4 && fate == 2);
    CHECK(hit(kBosses[Order()[1]].heart, {5, 0}) == 0 && fate == 2);
    // both fall at once, and the run again in the midst of it: at its usual pace
    meet(0, false), mp4x_bossrush_fallen(kBosses[Order()[0]].heart.bytes), sEnergy = 0, slowly(0.1);
    CHECK(gRun.won && !gRun.blow && !gRun.lost && mp4x_bossrush_pace() == 1);
    sEnergy = 99, meet(0, false), mp4x_bossrush_fallen(kBosses[Order()[0]].heart.bytes), slowly(0.1), mp4x_bossrush_again(true), slowly(0.1);
    CHECK(mp4x_bossrush_pace() == 1 && !mp4x_bossrush_burst(&burst));
    std::filesystem::remove_all(folder);
    return Done();
}
