// port/launcher/BossRush.cpp: a whole run with stand-ins for the game: the way to each boss, wins, a defeat, the clock, the best time.
#include "port/SaveShared.h"
#include "../launcher/BossRush.cpp"
#include "Check.h"
#include "../src/pcmenu/Font.h"
#include <chrono>
#include <fstream>
#include <thread>

extern "C" {  // launcher/SceneViewer.cpp: nobody watches a scene
bool mp4x_viewer_on() { return false; }
}

namespace {
u8 sWorld[0x770200], sGame[16], sState[0x81000], sSession[0x600];
Guid sRoom("11111111111111111111111111111111");
float sEnergy = 99;
double sAt[3] = {50, 0, 50}, sPlace[3] = {50, 0, 50};  // in the room, in the world
int sChanges = 0;
int sBeaten[kEx], sWays = 0, sFilled = 0, sAmmo = 0, sBegun = 0, sSaves = 0, sLeft = 0;
u8 sTimer[0x20], sTimerInfo[0x20], sRelay[0x20], sRelayInfo[0x40], sFolk[kFolks][0x20], sFolkInfo[kFolks][0x20], sPoints[std::size(kPoints)][0x20], sPointsInfo[std::size(kPoints)][0x20];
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
u32 sFlags = 0;  // of the last save
void __real__ZN6CWorld11RequestSaveEjPK12SaveLocation(u8*, u32 flags, const u8*) { sFlags = flags; }
void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8*, u32 flags, const u8*) { CHECK(flags == 5); std::memset(sState + kMemory, ++sSaves, kMemoryEnd - kMemory); }
int sAnew = 0, sOver = 0, sMoved = 0;
void mp4x_story_anew(u8*) { sAnew++, std::fill(std::begin(sBeaten), std::end(sBeaten), 0), mp4x_bossrush_loaded(true, nullptr); }
void mp4x_story_anew_over(u8*) { CHECK(sAnew == ++sOver && sSaves > 41); }
int sBacks = 0, sBeen = 0;
bool sEnded = false;
bool mp4x_story_ended() { return sEnded; }
void mp4x_story_back() { sBacks++; }
bool mp4x_story_been(u8*, const u8*) { return sBeen; }
void mp4x_story_move(u8*, const double* at) { sMoved++, std::copy(at, at + 3, sAt); }
bool mp4x_paused(const u8*) { return sPaused; }
bool sStands = false;  // it is over, but its name still there
bool mp4x_scene_runs() { return sScene && !sStands; }
int sStep = 0;  // of his entrance, or of
const u8* sSceneName = nullptr;
const u8* mp4x_scene_name(int* steps) { return *steps = sStep, sScene && sStep ? sSceneName ? sSceneName : kEntrance.bytes : nullptr; }
const u8* mp4x_story_room(const u8*) { return sInRoom ? sRoom.bytes : nullptr; }
extern "C" GAME bool mp4x_title_world(const u8*) { return false; }
extern "C" GAME bool mp4x_title_mounts(bool) { return false; }
constexpr int kVarmis = [] { int i = 0; while (!kBosses[i].roams) i++; return i; }();
int& sStory = sBeaten[kVarmis];  // his stage of the story: 4 or more, he is dead
int* mp4x_story_variable(u8*, const u8* variable) {
    CHECK(!kNone.Is(variable));
    for (int i = 0; i < kEx; i++)
        if (kBosses[i].beaten.Is(variable)) return &sBeaten[i];
    return nullptr;
}
int* mp4x_story_variable_in(const u8*, const u8* variable) { return mp4x_story_variable(nullptr, variable); }
int sTaken = 0;
void mp4x_story_put(const u8*, const u8* room, const u8* variable, int value) {
    CHECK(value == 1 && !kNone.Is(variable) && std::any_of(std::begin(kBosses), std::end(kBosses), [&](const auto& b) { return b.room.Is(room); }));
    sTaken++;
}
void mp4x_story_enter(u8*, const u8*, const u8*, int) {}
float mp4x_story_amount(const u8*, u32 item) { return item == kEnergy ? sEnergy : -1; }
bool mp4x_story_equipped(const u8*) { return true; }
bool mp4x_story_spot(const u8*, double* at) { return std::copy(sAt, sAt + 3, at), true; }
double* mp4x_story_position(const u8*) { return sPlace; }
Health sHealth;
u8* _Z16FindHealthHolderP16CDamageComponentP12StateContext12EntityHandle(u8*, u8*, u32) { return sHolder; }
Health __real__ZN16CDamageComponent14EvaluateHealthEP12StateContextRK10DamageInfo12EntityHandlebRK12DamageEffectPif(u8*, u8*, const u8*, u32, bool, const u8*, int*, float) { return sHealth; }
u64 __real_Fn_71009B9730(u8*, u8*, u8*) { return ++sChanges, 0; }
void mp4x_story_changes(u8*, const u8*) {}
int sKept = 0, sBack = 0;
void mp4x_story_keep(u8*, bool back) { (back ? sBack : sKept)++; }
void mp4x_story_set(u8*, u32 item, int, bool add) {
    if (item == kEnergy && !add) sEnergy = kFull;
    else (add ? sFilled : sAmmo)++;
}

u32 __real_Fn_7101214F48(u8*) { return 0; }
float sHealthNow = 600;
float Fn_7100701694(u8*, u8*) { return sHealthNow; }
int sTold = -1;  // the phase a script got
void __real_Fn_710060B754(u8* self, u8*, void*, u64) { sTold = At<int>(self, 0x84) == 77 ? At<int>(self, 0x18) : -1; }
int sTurned = -1;  // the phase a waiting vine turned by
int sCalled = -1;  // the phase whose vines Carvex called, from 0
u8* sPhasesHere = nullptr;
void __real_Fn_71009F7DA8(u8*, u8*, u64, u64, u64, u64, u64, u64) { sCalled = At<int>(sPhasesHere, 0x18); }
void __real_fn_7100317204(u8*, u8*) { sTurned = At<int>(sPhasesHere, 0x18); }
float sSpeed = 0;  // of a shot, by the curve it has
void __real__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(float, float, float, float, float, float, float, float, u8* flight, u8*, u8*) {
    sSpeed = At<Faster::Key*>(At<u8*>(flight, kFlightProperties), kFlightSpeed + 0x18)->y;
}
int sGiven = 0;  // times something was left behind
void __real_Fn_71006560C0(u8*, u8*, const u8*) { sGiven++; }
void __real_Fn_71012162C4(u8*) {}
u8* sArmsHere = nullptr;  // the relay that lets the drone be used
int sArmed = 0;
const u8* sEnds[3] = {};           // the relays for the end of Sylux EX
std::vector<const u8*> sFired;  // those that were, in order
std::vector<const u8*> sGrown;  // vines of Carvex EX that came back
u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8*) {
    if (component == sArmsHere) {
        CHECK(state == kFires);
        return sArmed++, 0;
    }
    if (component == sRelay) {
        CHECK(state == kFires);
        if (sLinks[0].message == kSleep && sLinks[0].target >= 0x600) return sPoints[sLinks[0].target - 0x600][0x1C] = 0xC3, 0;
        for (const Link& l : sLinks) {
            CHECK(l.state == kFires || !l.state);
            if (!l.state) continue;
            if (l.message == kPlays) sPlayed += l.target == 0x500;
            else if (l.message == kSleep) sFolk[l.target - 0x400][0x1C] = 0xC3;
            else CHECK(l.message == 5 && l.target == 77);
        }
        return sLeft += sLinks[0].message != kPlays, 0;
    }
    if (std::find(std::begin(sEnds), std::end(sEnds), component) != std::end(sEnds)) return sFired.push_back(component), 0;
    if (state == kVineGrows) return sGrown.push_back(component), 0;
    CHECK(component == sTimer && (state == 0x8B072938 || (state == (IsCarvex() ? kBosses[kExCarvex].state : kFires) && IsEx())));
    return sBegun++, 0;
}

// The whole entrance with its track, which runs at its own pace: `fps` images a second, one of `hitch` seconds at a step, a pause at another
void TestTrack(float fps, float hitchAt = -1, float hitch = 0, float pauseAt = -1) {
    Ex ex;
    float last = 0, worst = 0;
    for (int image = 1; image < 4000 && ex.time < 1570; image++) {
        const float was = ex.time;
        const double before = ex.sound;
        IntroStep(&ex, ex.pace / 60, image);
        if (image > 1 && ex.time >= kHeardFrom) CHECK(ex.sound == before && !ex.veils && !(ex.cut && ex.cut->shot == Shot::Hidden));  // nothing is left out of it
        const auto crosses = [&](float at) { return was < at && ex.time >= at; };
        float took = 1 / fps;
        if (crosses(hitchAt)) took = hitch;
        if (crosses(pauseAt)) ex.pace = 1;  // as ExFrame does; the track is taken along by TrackWaits
        if (ex.time < kHeardFrom) ex.sound = -ex.time / 60;  // SoundGoesTo; port::SoundSeconds stays 0 here
        for (const float line : {890.0f, 1460.0f}) {
            if (crosses(line)) CHECK(ex.time < line + 3);  // no step is jumped over
            if (ex.time > line + 20 && ex.time < line + 110) worst = std::max(worst, std::fabs(ex.time + (float)ex.sound * 60));
        }
        ex.sound -= took, last = (float)image / fps;
    }
    std::printf("track: %.0f images a second, %.1f s, at most %.1f steps apart while he speaks\n", (double)fps, (double)last, (double)worst);
    CHECK(ex.time >= 1570 && worst <= (fps < 40 ? 18 : hitch > 0.4f ? 10 : 6.5f));
}

// Behind its track by a long way, it still ends at pace 1: the game brings her displays back there
void TestTrackEnd() {
    Ex ex;
    for (int image = 1; image < 4000 && ex.time < 1660; image++) {
        IntroStep(&ex, ex.pace / 60, image);
        CHECK(ex.time < kSaid || ex.pace == 1);
        ex.sound = ex.time < kHeardFrom ? -ex.time / 60 : -ex.time / 60 - 3;
    }
    CHECK(ex.time >= 1660);
}

int main() {
    TestTrackEnd(), TestTrack(60), TestTrack(58), TestTrack(45), TestTrack(40), TestTrack(30);
    TestTrack(60, 750, 0.3f), TestTrack(60, 1115, 0.2f), TestTrack(60, 1300, 0.5f), TestTrack(60, -1, 0, 690), TestTrack(60, -1, 0, 1255);
    namespace settings = port::settings;
    CHECK(Bosses("ice,volt,ice,nobody") == (std::vector<int>{4, 3}) && Bosses(nullptr).size() == kEx && Bosses("nobody").size() == kEx && Bosses("ex") == std::vector<int>{kEx});
    CHECK(Time(0) == "0:00.00" && Time(59.96) == "0:59.96" && Time(125.34) == "2:05.34");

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
    const auto made = [](char option, size_t games) {  // a save.bin
        std::string f(port::saves::kSharedEnd + games, option);
        const u32 head[] = {0, (u32)f.size() - 8, port::saves::kSaveVersion, port::saves::kSaveSign, 2, 6, 0x01010101, 0x01010101};
        std::memcpy(f.data(), head, 30);
        const u32 crc = port::saves::SaveCrc(f);
        return std::memcpy(f.data(), &crc, 4), f;
    };
    {   // the player's options go along, those changed in the mode stay until the player's are other ones again
        using namespace port::saves;
        const auto player = folder / "p.bin", mode = folder / "m.bin", taken = folder / "t.bin";
        const auto takes = [&] { return TakeShared(player, mode, taken), ReadAll(mode); };
        const auto a = SharedOnly(made('a', 0x9000)), b = SharedOnly(made('b', 0)), c = SharedOnly(made('c', 0));
        CHECK(a.size() == kSharedEnd && a == SharedOnly(a) && a[0x1E] == 'a' && !a[0x10] && !a[0x18] && !a[0x1D] && a != b);
        CHECK(takes().empty() && !std::filesystem::exists(mode));
        WriteAll(player, made('a', 0x9000)), WriteAll(mode, made('c', 0x9000));  // from before there was this
        CHECK(takes() == a && takes() == a);
        WriteAll(mode, made('c', 0x9000));
        CHECK(takes() == c && takes() == c);
        WriteAll(player, made('b', 0x100));
        CHECK(takes() == b);
        std::string bad = made('a', 0x9000);
        bad[0x5000] ^= 1, WriteAll(player, bad);
        CHECK(takes() == b);
        std::filesystem::remove(player), WriteAll(mode, bad);
        CHECK(takes() == b);
    }
    std::filesystem::create_directories(folder / "save"), port::saves::WriteAll(folder / "save" / "save.bin", made('o', 0x9000));
    port::saves::WriteAll(own / "save.bin", made('g', 0x9000)), std::ofstream(own / "options.bin") << "options", std::ofstream(own / "slots_4_to_10.bin") << "slots";
    CHECK(port::Initialize(config));
    CHECK(port::saves::ReadAll(own / "save.bin") == port::saves::SharedOnly(made('o', 0)) && !std::filesystem::exists(own / "slots_4_to_10.bin"));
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
    for (size_t i = 0; i < std::size(kPoints); i++) {
        At<u8*>(sWorld, 0x570160 + 16 * (0x600 + i)) = sPoints[i], At<u32>(sPoints[i], 0x18) = 0x600 + (u32)i, sPoints[i][0x1C] = 0xDB, At<u8*>(sPoints[i], 0x10) = sPointsInfo[i];
        std::memcpy(sPointsInfo[i] + 0x10, kPoints[i].bytes, 16);
    }
    At<u8*>(sWorld, 0x570160 + 16 * 0x500) = sMusic, At<u32>(sMusic, 0x18) = 0x500, sMusic[0x1C] = 0xDB, At<u8*>(sMusic, 0x10) = sMusicInfo, At<u8*>(sMusic, 0x30) = sMusicData;
    std::memcpy(sMusicInfo + 0x10, kMusic.bytes, 16);
    for (const auto& boss : kBosses)
        if (boss.state && &boss < &kBosses[kEx]) std::memcpy(sTimerInfo + 0x10, boss.begins.bytes, 16);
    const auto run = [&](double each, bool defeat) {
        std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
        mp4x_bossrush_loaded(true, nullptr);
        for (int i = 0; i < kEx; i++) {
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
            CHECK(gRun.named);  // his name was shown
            Pass(0.05);
            CHECK(gRun.won && gRun.now == i && gSinceWin < 1);
        }
        Pass(kTells + 0.2);
        CHECK(gRun.now == kEx && gRun.rests && !gRun.named);
        const int ways = sWays;
        Pass(2);
        CHECK(sWays == ways + 1 && kRest.Is(sTo));  // where the run ends
        Arrive(), Pass(30);
        CHECK(gRun.told && sWays == ways + 1 && Near(gRun.clock, each * kEx + (defeat ? kPenalty : 0)));
        return gRun.clock;
    };
    CHECK(Best() == 0);
    const double slow = run(20, true);
    CHECK(sBack == kEx && sKept);
    CHECK(Near(Best(), slow));
    ReadBests();
    CHECK(gBests.size() == kEx && Near(gBests[0], gRun.split[0]) && Near(gBests[kEx - 1], slow) && sLeft > 0);  // her companions where it ends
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
    Guid start("44444444444444444444444444444444");
    mp4x_bossrush_start(start.bytes);
    CHECK(start.bytes[0] == 0x44);  // any other room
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
    CHECK(Order().size() == kEx && settings::Enabled(settings::RushFinale));  // not in the middle of a run
    mp4x_bossrush_loaded(true, nullptr);
    CHECK(Order().size() == kEx);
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
        // a thread draws the window, slowly on a busy computer; it takes input 0.6 s after it is first shown
        for (int i = 0, shown = 0; i < 1500 && shown < 45; i++) shown += port::message::Next(1280, 720, &picture, &alpha), std::this_thread::sleep_for(std::chrono::milliseconds(20));
        ChoiceInput(false, false, false, false);
        for (int i = 0; i < down; i++) ChoiceInput(false, true, false, false), ChoiceInput(false, false, false, false);
        CHECK(ChoiceInput(false, false, down >= 0, down < 0));
    };
    // the run begins there: the first boss, a hint for him, and no clock yet
    start = kStation, mp4x_bossrush_start(start.bytes);
    CHECK(kRest.Is(start.bytes));
    mp4x_bossrush_start(start.bytes);
    CHECK(kRest.Is(start.bytes));  // the page opens again
    port::nvn::Mood dark;
    sRoom = kRest, at(40), ways = sWays, Pass(3);
    const u8 begins = gRunSave.at(0);
    CHECK(gRun.rests && gRun.rested && gRun.told && gRun.greeted && !gRun.passes && !gRun.clock && sWays == ways + 1 && begins == (u8)sSaves);
    CHECK(mp4x_bossrush_mood(&dark) && !dark.amount && dark.door[1] == kColours[Order()[0]][1] && Standing().empty());
    CHECK(mp4x_bossrush_can(true) && !mp4x_bossrush_can(false));
    at(1), Pass(0.05);
    CHECK(gRun.asks && gRows == (std::vector<Row>{Row::Fight, Row::Heal, Row::Hint, Row::GiveUp}));  // Arrive() leaves her 99 of energy
    // give up: asked again, and the first row of that is to stay
    take(3), Pass(0.05);
    CHECK(gRun.asks && gRun.sure);
    take(0), Pass(0.1);
    CHECK(gRun.asks && !gRun.sure && !gRun.quits);
    take(-1), Pass(0.05);
    CHECK(!gRun.asks && !gRun.quits);
    at(40), Pass(0.1), at(1), sEnergy = kFull, Pass(0.05);
    CHECK(gRows == (std::vector<Row>{Row::Fight, Row::Hint, Row::GiveUp}));
    take(1), Pass(0.05);
    CHECK(gRun.asks && port::message::Choosing());  // the hint is there to be read
    ChoiceInput(false, false, false, false), ChoiceInput(false, true, false, false), ChoiceInput(false, false, false, false), ChoiceInput(false, false, true, false), Pass(0.05);
    CHECK(gRun.sure);
    take(1), Pass(0.05);
    CHECK(gRun.quits && At<int>(sSession, kAgain) == -1);
    ways = sWays, Pass(kFades + 0.1);
    CHECK(At<int>(sSession, kAgain) == kToTitle && gRun.quitting > 0 && sWays == ways);
    Pass(kAgainAfter + 1), At<int>(sSession, kAgain) = -1;
    CHECK(!gRun.quits && gRun.rests);  // it led nowhere: the run is still there
    at(40), Pass(0.1), at(1), Pass(0.05), take(0), Pass(kFades + 0.05);
    CHECK(sWays == ways + 1 && kBosses[Order()[0]].room.Is(sTo) && gRunSave[0] == begins && gFightSave[0] != begins && !gRun.clock);
    sLeft = sPlayed = 0, gBests.clear();
    for (auto& folk : sFolk) folk[0x1C] = 0xDB;
    for (auto& point : sPoints) point[0x1C] = 0xDB;
    at(40), Arrive(), Pass(8), sBeaten[Order()[0]] = 1, ways = sWays;
    CHECK(kBosses[Order()[0]].room.Is(sRoom.bytes) && Near(gRun.clock, 8));
    const int kept = gFightSave[0];
    Pass(kGoes + 2);
    CHECK(sWays == ways + 1 && kRest.Is(sTo) && gRun.now == 1 && gRun.rests && !gRun.rested && gFightSave[0] == kept);
    CHECK(!sLeft && gBests.empty() && std::all_of(std::begin(sPoints), std::end(sPoints), [](const u8* c) { return c[0x1C] == 0xDB; }));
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
    // a scan cannot start the scene of the statue, and the doors say nothing; a door wakes its point again
    const auto shut = [] { return std::all_of(std::begin(sPoints), std::end(sPoints), [](const u8* c) { return c[0x1C] == 0xC3; }); };
    CHECK(shut() && sLinks[0].message == 5 && sLinks[9].target == 77);
    sPoints[3][0x1C] = 0xDB, Pass(0.5);
    CHECK(shut());
    sEnergy = 40, Pass(9);
    CHECK(sLeft == 4 && sPlayed == 1);
    // the statue tells of the next boss: the words, how to beat him, and how it went so far
    const std::string next = kBosses[Order()[1]].name;
    std::vector<std::string> told = mp4x_bossrush_statue();
    CHECK(told.size() == 3 && told[0].find(NextBoss()) == 1 && told[0].find(port::message::InGameLanguage(("R_RushWords_" + next).c_str())) != told[0].npos);
    CHECK(told[1].find(port::message::InGameLanguage(("R_RushHint_" + next).c_str())) != told[1].npos && told[2].find("2 / 2") != told[2].npos);
    const Foe earlier = Foes()[next];
    KeepFoe(false), TellStatue(), told = mp4x_bossrush_statue();
    CHECK(Foes()[next].defeats == earlier.defeats + 1 && Near(Foes()[next].best, earlier.best));
    CHECK(told[2].find("\1" + std::to_string(earlier.defeats + 1) + "\2") != told[2].npos);
    CHECK(Foes()[kBosses[Order()[0]].name].best > 0);  // the one that fell
    auto standing = Standing();
    CHECK(standing.size() == 2 && standing[1].value == Time(gRun.clock) && standing[0].value == Time(gRun.split[0]));
    gBests = {gRun.split[0] + 4.2, 99}, standing = Standing();
    CHECK(standing.size() == 3 && standing[2].value == "-0:04.20" && standing[2].tone == 1);
    gBests[0] = gRun.split[0] - 61;
    CHECK(GapText(Gap(0)) == "+1:01.00" && ToneOf(Gap(0)) == -1);
    CHECK(Standing()[2].value == "+1:01.00" && Standing()[2].tone == -1);
    gBests[0] = gRun.split[0];
    CHECK(Standing()[2].value == "0:00.00" && !Standing()[2].tone);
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
    // the run again from there: to the room where it began
    At<int>(sSession, kAgain) = -1, ways = sWays, mp4x_bossrush_again(true), Pass(kFades + 0.05);
    CHECK(sWays == ways + 1 && kRest.Is(sTo) && sState[kMemory] == begins && gRun.rests && !gRun.now && !gRun.clock);
    // it begins elsewhere after all: on to it, and that is the run's save
    std::memset(sRoom.bytes, 0x11, 16), At<int>(sSession, kAgain) = -1, mp4x_bossrush_loaded(true, nullptr), ways = sWays, Pass(3);
    CHECK(sWays == ways + 1 && kRest.Is(sTo) && !gRunSave.empty() && gRunSave[0] == sState[kMemory]);
    // one boss: he has the room too, but no best time of its own
    settings::SetPosition(settings::RushFinale, 0), mp4x_bossrush_loaded(true, nullptr);
    CHECK(gRests && StartRoom().Is(kRest.bytes) && Name() == "pool");
    settings::SetPosition(settings::RushFinale, 1), mp4x_bossrush_loaded(true, nullptr), At<int>(sSession, kAgain) = -1;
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
        mp4x_bossrush_loaded(true, nullptr), gRun.now = boss, gRun.equipped = rests, gRun.arrives = false, sRoom = kBosses[Order()[(size_t)boss]].room, At<int>(sSession, kAgain) = -1, sScene = false, Pass(8);
    };
    for (const auto& b : kBosses) CHECK(!b.heart.Is(kNone.bytes));
    for (bool rests : {true, false}) {
        meet(0, rests);
        const u8* heart = kBosses[Order()[0]].heart.bytes;
        CHECK(Order().size() == 2 && gRun.there && !gRun.won && !mp4x_bossrush_burst(&burst));
        CHECK(!mp4x_bossrush_fallen(kBosses[Order()[1]].heart.bytes, nullptr, ~0u));  // somebody else
        CHECK(!gRun.won && mp4x_bossrush_pace() == 1);
        ways = sWays;
        const float place[3] = {3, 4, 5};
        static u8 sBody[0x40];  // he stands at 1 2 3 and turns by a quarter, on his way to 11 2 3
        float pose[12] = {1, 0, 0, 1, 0, 1, 0, 2, 0, 0, 1, 3};
        At<u8*>(sWorld, 0x570160 + 16 * 0x700) = sBody, At<u32>(sBody, 0x18) = 0x700, sBody[0x1C] = 0xDB, At<u8*>(sBody, 0x20) = sBody, At<float*>(sBody, 0x38) = pose;
        CHECK(mp4x_bossrush_fallen(heart, place, 0x700));  // the boss does not get to know
        CHECK(gRun.won && gRun.blow && mp4x_bossrush_pace() == kSlow && Near(gRun.split[0], 8));
        CHECK(mp4x_bossrush_fallen(heart, nullptr, ~0u) && Near(gRun.split[0], 8));
        slowly(0.05);
        CHECK(mp4x_bossrush_burst(&burst) && Near(burst.place[0], 3) && Near(burst.place[1], 4) && Near(burst.place[2], 5));
        const float turned[12] = {0, 0, 1, 11, 0, 1, 0, 2, -1, 0, 0, 3};
        std::copy_n(turned, 12, pose), slowly(0.05);
        CHECK(mp4x_bossrush_burst(&burst) && Near(burst.place[0], 13) && Near(burst.place[1], 4) && Near(burst.place[2], 1));
        At<u32>(sBody, 0x18) = 0x20700, pose[3] = 99;  // the place is another's by now
        slowly(0.4);
        CHECK(mp4x_bossrush_burst(&burst) && burst.amount > 0.7f && burst.amount < 0.8f && burst.red > 0.7f && burst.beam < 0.5f && burst.placed == 1 && Near(burst.place[0], 13) && burst.wide == kReach[Order()[0]] && burst.flash < 0.1f && Near(burst.seconds, 0.5) && Near(gRun.clock, 8));
        sPaused = true, slowly(5), sPaused = false;
        CHECK(Near(gRun.since, 0.5) && mp4x_bossrush_pace() == kSlow);
        slowly(kBlow - 0.6);
        CHECK(gRun.now == 0 && sWays == ways);
        slowly(kFades + 0.4);
        CHECK(sBeaten[Order()[0]] == kBosses[Order()[0]].value);  // as if he had died
        CHECK(!mp4x_bossrush_fallen(heart, nullptr, ~0u));
        CHECK(sWays == ways + 1 && gRun.now == 1 && !gRun.blow && !gRun.won && mp4x_bossrush_pace() == 1 && !mp4x_bossrush_burst(&burst) && Near(gRun.clock, 8));
        CHECK(rests ? kRest.Is(sTo) : kBosses[Order()[1]].room.Is(sTo));
        At<u8*>(sWorld, 0x570160 + 16 * 0x700) = nullptr;
    }
    // of the last one the same, and then to the room where the run ends, with rests or without. The time is kept at once
    meet(1, false), gRun.best = false, ways = sWays;
    mp4x_bossrush_fallen(kBosses[Order()[1]].heart.bytes, nullptr, ~0u);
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
    meet(0, false), mp4x_bossrush_fallen(kBosses[Order()[0]].heart.bytes, nullptr, ~0u), sEnergy = 0, slowly(0.1);
    CHECK(gRun.won && !gRun.blow && !gRun.lost && mp4x_bossrush_pace() == 1);
    sEnergy = 99, meet(0, false), mp4x_bossrush_fallen(kBosses[Order()[0]].heart.bytes, nullptr, ~0u), slowly(0.1), mp4x_bossrush_again(true), slowly(0.1);
    CHECK(mp4x_bossrush_pace() == 1 && !mp4x_bossrush_burst(&burst));
    // ---- out of the player's own game: a drone in Base Camp offers the bosses she has beaten, and brings her back
    settings::StartValue(settings::BossRush, 0), settings::StartValue(settings::Randomizer, 0), settings::StartValue(settings::RushCamp, 1), settings::Load();
    CHECK(!On() && settings::DroneInCamp());
    static u8 sDrone[0x20], sDroneInfo[0x20], sArms[0x20], sArmsInfo[0x40];
    const auto part = [&](size_t i, u8* c, u8* info, const Guid& name) {
        At<u8*>(sWorld, 0x570160 + 16 * i) = c, At<u32>(c, 0x18) = (u32)i, c[0x1C] = 0xDB, At<u8*>(c, 0x10) = info, std::memcpy(info + 0x10, name.bytes, 16);
    };
    part(0x601, sDrone, sDroneInfo, kAsks[0]), part(0x602, sArms, sArmsInfo, kArms[0]), sArmed = 0, sArmsHere = sArms;
    const auto ask = [&] { Pass(3), sDrone[0x1C] = 0xC3, Pass(0.1); };
    for (const auto& b : kBosses) settings::SetPosition(b.chosen, b.chosen != settings::RushKeratos);
    settings::SetPosition(settings::RushRest, 0), std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    const auto story = [&] {  // she is in the camp, and has beaten these two
        for (int i = 0; i < kEx; i++)
            if (const auto c = kBosses[i].chosen; c == settings::RushCarvex || c == settings::RushKeratos) sBeaten[i] = kBosses[i].value;
        sDrone[0x1C] = 0xDB;
    };
    story(), sRoom = kCamp, sAt[0] = 7, sAt[1] = 8, sAt[2] = 9, At<int>(sSession, kAgain) = -1, sEnergy = 55, ways = sWays, sSaves = 40;
    Pass(3);
    CHECK(sArmed == 1 && !port::message::Choosing() && sWays == ways);
    ask();
    CHECK(gKnown.size() == 2 && Order().size() == 1 && kBosses[Order()[0]].chosen == settings::RushCarvex);  // beaten, and chosen in the menu
    take(-1), Pass(3);
    CHECK(!On() && sWays == ways && !sAnew && sArmed == 2);  // not now: it can be asked again
    story(), ask(), take(1), Pass(3);
    CHECK(!On() && sWays == ways && sArmed == 3);
    story(), ask(), take(0), Pass(2);
    CHECK(On() && mp4x_bossrush_visits() && sAnew == 1 && sWays == ways + 2 && kBosses[Order()[0]].room.Is(sTo));  // her place in the camp, then the boss
    CHECK(gHome.size() == kMemoryEnd - kMemory && gHome[0] == 41);
    __wrap__ZN6CWorld11RequestSaveEjPK12SaveLocation(sWorld, 2, nullptr);
    CHECK(sFlags == (2 | 4));  // no file meanwhile
    Arrive(), Pass(3), sAt[0] = 1, mp4x_bossrush_home();  // given up in the pause menu
    std::memset(sState + kMemory, 99, kMemoryEnd - kMemory), Pass(2);
    CHECK(!On() && !mp4x_bossrush_visits() && kCamp.Is(sTo) && At<int>(sSession, kAgain) == 3 && sState[kMemory] == 41 && sState[kMemoryEnd - 1] == 41 && sBacks == 1);
    __wrap__ZN6CWorld11RequestSaveEjPK12SaveLocation(sWorld, 2, nullptr);
    CHECK(sFlags == 2);
    Arrive(), sMoved = 0, Pass(2);
    CHECK(sMoved == 1 && sAt[0] == 7 && sAt[1] == 8 && sAt[2] == 9 && gCamp.visit == Visit::None);  // where she stood
    // the run to its end, and then the way home; its time is kept beside those of the mode
    story(), ask(), take(0), Pass(2), Arrive(), Pass(8);
    mp4x_bossrush_fallen(kBosses[Order()[0]].heart.bytes, nullptr, ~0u), slowly(kBlow + kFades + 1);
    CHECK(kRest.Is(sTo) && gRun.now == 1);
    Arrive(), sAt[0] = sAt[2] = 1000, Pass(kTells + kGoes + 2), take(0), Pass(2);
    CHECK(!On() && kCamp.Is(sTo));
    Arrive(), Pass(2);
    CHECK(std::filesystem::exists(folder / "save_bossrush" / "best.txt") && sAt[0] == 7);
    // to the title in the midst of it: over. Nothing beaten yet: no window to choose from
    story(), ask(), take(0), Pass(2), mp4x_bossrush_left(), At<int>(sSession, kAgain) = -1;
    CHECK(!On() && gHome.empty() && sBacks == 3);
    __wrap__ZN6CWorld11RequestSaveEjPK12SaveLocation(sWorld, 2, nullptr);
    CHECK(sFlags == 2);  // what is played next is saved
    // Aberax is the first: by way of the station, as in the mode
    story(), sRoom = kCamp, sBeen = 1, settings::SetPosition(settings::RushAberax, 1), ask(), take(0), Pass(2);
    CHECK(On() && kBosses[Order()[0]].later && kStation.Is(sTo));
    mp4x_bossrush_left(), At<int>(sSession, kAgain) = -1, sBeen = 0;
    sRoom = kCamp, sDrone[0x1C] = 0xDB, std::fill(std::begin(sBeaten), std::end(sBeaten), 0), ask();
    CHECK(gKnown.empty() && !port::message::Choosing());
    // after the finale: its variable is 0 again, the finished game itself tells, for Aberax too (he has none, and she may not have been in the room behind
    // him). Chosen alone, the finale is the run; off, it stays out
    sEnded = true, sDrone[0x1C] = 0xDB, ask();
    CHECK(gKnown.size() == 2 && kBosses[gKnown[0]].chosen == settings::RushAberax && kBosses[gKnown[1]].chosen == settings::RushFinale && Order() == gKnown && port::message::Choosing());
    take(1), Pass(3), settings::SetPosition(settings::RushAberax, 0), story(), ask();
    CHECK(gKnown.size() == 4 && Order().size() == 2 && kBosses[Order()[1]].chosen == settings::RushFinale);
    take(1), Pass(3), settings::SetPosition(settings::RushFinale, 0), story(), ask();
    CHECK(gKnown.size() == 4 && Order().size() == 1 && kBosses[Order()[0]].chosen == settings::RushCarvex);
    take(1), Pass(3), settings::SetPosition(settings::RushFinale, 1);
    for (const auto& b : kBosses) settings::SetPosition(b.chosen, b.chosen == settings::RushFinale);
    story(), ask(), take(0), Pass(2);
    CHECK(On() && mp4x_bossrush_visits() && Order().size() == 1 && kBosses[Order()[0]].room.Is(sTo));
    Arrive(), Pass(3), mp4x_bossrush_home(), Pass(2);
    CHECK(!On() && kCamp.Is(sTo));
    Arrive(), Pass(2), sEnded = false;
    for (const auto& b : kBosses) settings::SetPosition(b.chosen, b.chosen != settings::RushKeratos);
    // with the rests it begins there, and to give up leads home
    settings::SetPosition(settings::RushRest, 1), story(), sRoom = kCamp, sAt[0] = 7, At<int>(sSession, kAgain) = -1, ask(), take(0), Pass(2);
    CHECK(On() && gRests && kRest.Is(sTo));
    sEnergy = kFull, Arrive(), sEnergy = kFull, at(1), Pass(2);
    CHECK(gRun.asks && !gRun.now);
    take(2), Pass(0.05);
    CHECK(gRun.sure);
    take(1), Pass(2);
    CHECK(!On() && kCamp.Is(sTo));
    Arrive(), Pass(2);
    // ---- Sylux EX: the other drone. Not before the finale; a run without rests, whatever the menu says, and at once back home
    static u8 sOther[0x20], sOtherInfo[0x20], sFigure[0x300], sFigureInfo[0x20], sBody[0x40], sHeart[0x90], sHeartInfo[0x20], sPhases[0x28], sModel[0x7C0], sScript[0x90];
    static u8* sModels = sModel;
    static float sPose[12] = {1, 0, 0, 11, 0, 1, 0, 12, 0, 0, 1, 13};
    port::nvn::Aura aura;
    std::memcpy(sTimerInfo + 0x10, kBosses[kEx].begins.bytes, 16);
    part(0x603, sOther, sOtherInfo, kAsks[1]);
    const auto other = [&] { story(), sOther[0x1C] = 0xDB, sRoom = kCamp, sAt[0] = 7, At<int>(sSession, kAgain) = -1, sEnergy = 99, Pass(3), sOther[0x1C] = 0xC3, Pass(0.1); };
    other();
    CHECK(!On() && !port::message::Choosing() && gCamp.which == 1);
    sEnded = true, other();
    CHECK(port::message::Choosing() && Order()[0] >= kEx && !gVisitsEx);
    take(2), Pass(3);
    CHECK(!On());
    other(), ways = sWays, take(0), Pass(2);
    CHECK(On() && gVisitsEx && IsEx() && !gRests && Name() == "ex" && kBosses[kEx].room.Is(sTo) && sWays == ways + 2);
    const int started = sBegun;
    Arrive(), Pass(4);
    CHECK(sBegun == started + 1 && Fights() && !mp4x_bossrush_aura(&aura));  // he is not found yet
    // his entrance: only that scene is to be seen, first black, then he, and his light turns as he clenches his fist
    static u8 sActor[0x150], sActorInfo[0x20], sLook[0x30], sNode[0x180];
    static float sBox[6] = {20, 5, 30, 26, 12, 36};
    part(0x712, sActor, sActorInfo, kActor);
    At<u8*>(sActor, kActorRenderer) = sLook, At<u8*>(sLook, kNode) = sNode, At<u8>(sNode, kBoxKind) = kInWorld, At<float*>(sNode, kBox) = sBox;
    CHECK(mp4x_bossrush_shows(kEntrance.bytes) && !mp4x_bossrush_shows(kRest.bytes) && mp4x_bossrush_skips());
    sScene = true, sStep = kRift - 1, Pass(0.05);
    CHECK(gEx.covers && !mp4x_bossrush_aura(&aura) && !gEntered);
    // what is left out runs ahead unseen, and a camera of ours is there only in a shot of ours
    static float sEye[3][4];
    float angle = 1;
    sStep = 400, Pass(0.05);
    CHECK(gEx.covers && gEntered && mp4x_bossrush_speed() == kAhead && mp4x_bossrush_pace() == 1 && !mp4x_bossrush_eye(sWorld, sEye, &angle));
    CHECK(gEx.time == 400 && (sStep++, Pass(0.05), Near(gEx.time, 403)));  // a step of 0.05 s
    At<u32>(sWorld, 8) = 1, sStep = 591, Pass(0.4);  // the world that is played
    CHECK(!gEx.covers && mp4x_bossrush_aura(&aura) && aura.turned == 1 && aura.amount < 0.6f);
    CHECK(mp4x_bossrush_eye(sWorld, sEye, &angle) && Near(angle, 0.9) && sEye[1][3] > kHisPlace.y && std::fabs(sEye[0][3] - kHisPlace.x) < 12);
    for (const Cut& cut : kShots) CHECK(cut.from < kHeardFrom || (cut.pace == 1 && cut.shot != Shot::Hidden));  // once it is heard, nothing is left out
    for (const Cut& cut : kShots)
        for (int i = 0; i < 2; i++) CHECK(cut.shot != Shot::Ours || (cut.eye[i].z > 0.3f && cut.eye[i].y > 3));  // over the floor, not within him
    sStep = kStrikes + 10, Pass(0.05);
    // after a shot of Samus ours comes with the cut of the game, or some steps later without one
    const auto sees = [&](int step, float x) { return sStep = step, sEye[0][3] = x, Pass(0.05), mp4x_bossrush_eye(sWorld, sEye, &angle); };
    for (const int from : {865, 1422}) {
        CHECK(!sees(from - 30, 100) && !sees(from + 2, 100) && !sees(from + 4, 103) && sees(from + 6, 130) && sees(from + 8, 130));
        CHECK(!sees(from - 20, 300) && !sees(from + 2, 300) && sees(from + 31, 300));
    }
    sStep = kStrikes + 10, Pass(0.05);
    gEx.sound = -gEx.time / 60, Pass(0.05);
    CHECK(mp4x_bossrush_speed() == 1 && mp4x_bossrush_pace() == 1 && !gEx.covers && !gEx.veils);
    gEx.sound = -(gEx.time + 20) / 60, Pass(0.05);  // a hitch: the picture comes after its track
    CHECK(mp4x_bossrush_speed() > 1.5f);
    sPaused = true, Pass(0.05);  // the menu does not hurry
    CHECK(mp4x_bossrush_speed() == 1);
    sPaused = false, sStep++, Pass(0.05);
    CHECK(mp4x_bossrush_speed() > 1.5f);
    sActorInfo[0x10] ^= 0xFF, gEx.actor = 0, Pass(0.05);  // left out by a button: nothing of it stays
    CHECK(mp4x_bossrush_speed() == 1 && !mp4x_bossrush_eye(sWorld, sEye, &angle));
    sActorInfo[0x10] ^= 0xFF, Pass(0.4);
    sStep = kCalms, Pass(0.05);
    CHECK(!mp4x_bossrush_eye(sWorld, sEye, &angle));  // the game's own shot
    gEx.first = false, sStep = kClenches + 50, Pass(0.05);
    CHECK(mp4x_bossrush_aura(&aura) && aura.place[0] == 23 && aura.place[1] == 6 && aura.place[2] == 33);
    sStep = kStrikes, Pass(0.05);
    CHECK(mp4x_bossrush_aura(&aura) && aura.turned == 1 && !aura.strict && Near(aura.amount, 1) && Near(aura.rage, 1) && !gEx.stands);
    CHECK(aura.wavy > 0.8f && aura.wave > 0.5f);  // the wave of his blow
    const float first = aura.wave;
    sStep = kStrikes + 20, Pass(0.4);
    CHECK(mp4x_bossrush_aura(&aura) && aura.wave > first + 5 && aura.wavy > 0 && aura.wavy < 0.8f);
    sStep = kCalms, sBox[0] = 0, sBox[3] = 100, Pass(0.05);  // no box to go by: his light stays turned
    CHECK(mp4x_bossrush_aura(&aura) && aura.turned == 1 && aura.amount == 0);
    part(0x710, sFigure, sFigureInfo, kFigure), part(0x711, sHeart, sHeartInfo, kBosses[kEx].heart);
    At<u8*>(sFigure, 0x20) = sBody, At<float*>(sBody, 0x38) = sPose, At<u8**>(sFigure, kModel) = &sModels, At<float>(sModel, kPace) = 1, At<u8*>(sHeart, kPhases) = sPhases, At<float>(sPhases, kMost) = 3500, At<float>(sPhases, kLeft) = 1900;
    // the scene stands at its end, its actor is gone, and he of the fight there: no moment without his aura, and his bar is full before it is seen
    const u8 kind = sNode[kBoxKind];
    sActorInfo[0x10] ^= 0xFF, gEx.actor = 0, Pass(0.4);
    CHECK(mp4x_bossrush_aura(&aura) && aura.amount > 0.5f && aura.place[0] == 11 && At<float>(sPhases, kMost) == 1900);
    sActorInfo[0x10] ^= 0xFF, sNode[kBoxKind] = kind, sScene = false, sStep = 0;
    Pass(2);
    CHECK(mp4x_bossrush_speed() == 1 && !mp4x_bossrush_eye(sWorld, sEye, &angle));
    CHECK(Near(At<float>(sModel, kPace) * 10, kPaces[0] * 10) && mp4x_bossrush_aura(&aura) && aura.place[0] == 11 && aura.place[2] == 13 && aura.colour[2] > 0.9f && At<float>(sPhases, kMost) == 1900);  // the pace: once until the game sets it back
    At<float>(sModel, kPace) = 0.5f, Pass(0.05);
    CHECK(Near(At<float>(sModel, kPace) * 10, 5 * kPaces[0]));
    CHECK(mp4x_bossrush_harder(true) == kHurts && mp4x_bossrush_harder(false) == kTough);
    const auto phase = [&](int is) {  // what a script gets when it is this one
        At<int>(sScript, 0x18) = is, At<u32>(sScript, 0x84) = 77, __wrap_Fn_710060B754(sScript, sWorld, nullptr, 0);
        CHECK(At<int>(sScript, 0x18) == is);
        return sTold;
    };
    CHECK(phase(0) == 1 && phase(1) == 1 && phase(1) == 2 && phase(2) == 2 && phase(2) == 2);
    At<int>(sPhases, kPhase) = 2, At<float>(sModel, kPace) = 1, Pass(0.05);
    CHECK(mp4x_bossrush_speed() > kTurns && mp4x_bossrush_speed() < 1);  // on its way, no jump
    for (float last = mp4x_bossrush_speed(); gEx.slowed < kSlows; last = mp4x_bossrush_speed()) {
        Pass(0.05);
        CHECK(mp4x_bossrush_speed() <= last);
    }
    CHECK(mp4x_bossrush_aura(&aura) && aura.wavy > 0.2f && aura.arcs == 1 && aura.breaks == 0);  // a wave as it begins, and wild for a moment
    CHECK(Near(mp4x_bossrush_speed() * 10, kTurns * 10) && mp4x_bossrush_pace() == 1);  // slow, with the displays; the music goes on as ever
    sPaused = true, Pass(0.05);
    CHECK(mp4x_bossrush_speed() == 1);
    sPaused = false, Pass(kHeld);
    CHECK(mp4x_bossrush_speed() == 1);
    Pass(3);
    CHECK(mp4x_bossrush_aura(&aura) && aura.wavy == 0 && aura.arcs < 1 && aura.core[1] > 0.8f && aura.tip[0] > 0.8f);
    CHECK(gEx.phase == 2 && !gEx.fury && aura.amount < 1);
    sHealthNow = 100, At<float>(sModel, kPace) = 1, Pass(0.05);
    CHECK(gEx.fury && Near(At<float>(sModel, kPace) * 10, kFurious * 10) && mp4x_bossrush_aura(&aura) && aura.amount == 1);
    CHECK(!gEx.covers && mp4x_bossrush_aura(&aura) && aura.turned == 1 && aura.strict == 1);
    // a defeat, and on from the "last checkpoint": the room begins with the tunnel again, and he has no entrance
    sEnergy = 0, Pass(1), sEnergy = 99, Pass(3);
    CHECK(sBegun == started + 2 && Fights() && !gEx.fury);
    // only the last of it this time, and that leads into the fight
    CHECK(mp4x_bossrush_shows(kEntrance.bytes) && gEx.brief);
    sScene = true, sStep = 600, Pass(0.05);
    CHECK(gEx.covers && mp4x_bossrush_speed() == kAhead);
    sPaused = true, mp4x_bossrush_frame(sWorld, 0.05f * kAhead);  // the button leaves it out: the step was a long one
    for (int i = 0; i < 20; i++) mp4x_bossrush_frame(sWorld, 0.05f * mp4x_bossrush_speed());
    CHECK(gEx.covers);
    sPaused = false;
    for (const int step : {1600, 1690}) {
        sStep = step, Pass(0.05);
        CHECK(!gEx.covers && !gEx.veils && mp4x_bossrush_speed() == 1 && !mp4x_bossrush_eye(sWorld, sEye, &angle) && mp4x_bossrush_aura(&aura) && aura.turned == 1);
    }
    sActorInfo[0x10] ^= 0xFF, sScene = false, sStep = 0, Pass(2);
    CHECK(gEx.stands && !gEx.covers && mp4x_bossrush_speed() == 1);
    mp4x_bossrush_fallen(kBosses[kEx].heart.bytes, nullptr, ~0u);
    CHECK(mp4x_bossrush_pace() < 1 && mp4x_bossrush_speed() > 0.9f);  // without the displays, and it only begins to brake
    slowly(0.05);
    CHECK(mp4x_bossrush_speed() > 0.5f && mp4x_bossrush_speed() < 0.9f);
    slowly(0.15);
    CHECK(Near(mp4x_bossrush_speed() * 10, kSlow * 10));
    slowly(0.3);
    CHECK(mp4x_bossrush_aura(&aura) && aura.amount > 0 && aura.amount < 0.1f && aura.breaks > 0.2f && aura.breaks < 0.5f && aura.wave > 5);  // it bursts
    gRun.blow = false, gPace = 1, Pass(0.05);  // ended early: it does not come back whole
    CHECK(!mp4x_bossrush_aura(&aura));
    gRun.blow = true, gPace = kSlow;
    // the room's scene of his end: what would lead on from it is put to sleep a step before
    static u8 sRelays[3][0x20], sRelayInfo[3][0x40];
    const Guid* const relays[3] = {&kFilmSylux.stays, &kFilmSylux.fells, &kFilmSylux.maySkip};
    for (size_t i = 0; i < 3; i++) part(0x720 + i, sRelays[i], sRelayInfo[i], *relays[i]), sEnds[i] = sRelays[i];
    const auto won = [&] {
        sFired.clear(), slowly(kBlow - gRun.since);
        CHECK(gEnd == End::Shows);
        for (int i = 0; i < 40 && gEnd == End::Shows; i++) slowly(0.05);
        CHECK(gEnd == End::Falls && sFired == std::vector<const u8*>{sRelays[0]} && mp4x_bossrush_speed() == 1);
        Pass(0.05);
        CHECK(sFired.size() == 2 && sFired[1] == sRelays[1] && gEx.keeps && !gEx.covers && !gEx.silent && mp4x_bossrush_harder(true) == 0);
    };
    won(), sSceneName = kFilmSylux.falling.bytes, sScene = true, sStep = 5, Pass(0.05);
    CHECK(gEx.keeps && sFired.size() == 3 && mp4x_bossrush_shows(kFilmSylux.falling.bytes) && !mp4x_bossrush_shows(kRest.bytes));
    sStep = 400, Pass(0.05);
    CHECK(!gEx.covers && !gEx.keeps && gEnd == End::Falls && mp4x_bossrush_pace() == 1 && !port::message::Choosing() && mp4x_bossrush_aura(&aura) && aura.turned == 1 && aura.amount == 0);
    sStep = 970, Pass(0.05);
    CHECK(gEx.veils && gEnd == End::Falls && !gEx.silent);  // its track is heard from the last hit on
    sStep = 990, Pass(0.05);
    CHECK(gEnd == End::Asks && port::message::Choosing() && mp4x_bossrush_pace() == kIdle && !mp4x_bossrush_aura(&aura) && On());
    port::message::Choose("", {}, {}), slowly(0.1);  // another window took its place, and is gone: it opens again
    CHECK(gEnd == End::Asks && port::message::Choosing());
    // the same again: from the start, with the clock at zero, and the short entrance
    sSceneName = nullptr, sScene = false, sStep = 0, gRun.defeats = 2, take(1), slowly(kDims + 0.1), Pass(2);
    CHECK(On() && gVisitsEx && !gRun.won && !gRun.clock && !gRun.defeats && gEnd == End::Shows && kBosses[kEx].room.Is(sTo) && mp4x_bossrush_pace() == 1);
    Arrive(), Pass(3);
    CHECK(Fights() && gEx.brief);
    // the scene does not come: the window all the same; closed, it leads home, where nothing is left to be told
    Pass(kNoScene + 2), mp4x_bossrush_fallen(kBosses[kEx].heart.bytes, nullptr, ~0u), won(), Pass(kComes + 0.2);
    CHECK(gEnd == End::Asks && port::message::Choosing());
    take(1), slowly(kDims + 0.1), Pass(2), Arrive(), Pass(3 + kNoScene + 2);
    // a button leaves it out: its name stays, but the scene runs no more
    mp4x_bossrush_fallen(kBosses[kEx].heart.bytes, nullptr, ~0u), won(), sSceneName = kFilmSylux.falling.bytes, sScene = true, sStep = 400, Pass(0.5);
    CHECK(gEnd == End::Falls && !gEx.covers);
    sStands = true, Pass(0.1), sStands = false, Pass(0.1);  // only a long image
    CHECK(gEnd == End::Falls);
    sStands = true, Pass(0.3), sStands = false;
    CHECK(gEnd == End::Asks && gEx.covers && mp4x_bossrush_shows(kFilmSylux.falling.bytes));
    take(-1), slowly(0.1);
    CHECK(gEnd == End::Leaves && mp4x_bossrush_shows(kFilmSylux.falling.bytes));
    sSceneName = nullptr, sScene = false, sStep = 0, slowly(kDims + 0.1), Pass(2);
    CHECK(!On() && !gVisitsEx);
    CHECK(kCamp.Is(sTo) && gNews.empty());
    CHECK(!mp4x_bossrush_aura(&aura));
    CHECK(mp4x_bossrush_harder(true) == 1 && phase(0) == 0);
    Arrive(), Pass(2);
    CHECK(gNews.empty() && gCamp.visit == Visit::None && sAt[0] == 7);
    // ---- Carvex EX: the second row of the same window. His fight begins after his scene, which is asked for at once; before that no clock
    static u8 sCore[0xE0], sCoreInfo[0x20], sVine[0x100], sVineFigure[0x300], sVineInfo[0x20], sVineModel[0x7C0];
    static u8* sVineModels = sVineModel;
    static u32 sVines[1] = {0x731}, sTypes[2] = {1, (u32)kFigureType}, sParts[2] = {~0u, 0x732};
    other(), take(1), Pass(2);
    CHECK(On() && gVisitsEx && IsCarvex() && !IsSylux() && Name() == "excarvex" && kBosses[kExCarvex].room.Is(sTo));
    part(0x710, sFigure, sFigureInfo, kCarvexFigure), part(0x711, sHeart, sHeartInfo, kBosses[kExCarvex].heart), part(0x730, sCore, sCoreInfo, kCarvexCore), part(0x732, sVineFigure, sVineInfo, kNone);
    At<u8*>(sWorld, 0x570160 + 16 * 0x731) = sVine, At<u32>(sVine, 0x18) = 0x731, At<int>(sVine, kTypeCount) = 2, At<u32*>(sVine, kTypes) = sTypes, At<u32*>(sVine, kComponents) = sParts;
    At<u8**>(sVineFigure, kModel) = &sVineModels, At<u32>(sCore, kCoreHeart) = 0x711, At<int>(sCore, kVineCount) = 1, At<u32*>(sCore, kVines) = sVines;
    At<int>(sPhases, kPhase) = 0, sPhasesHere = sPhases, sHealthNow = 160;
    part(0x720, sRelays[0], sRelayInfo[0], kSecondVines), sFired.clear();
    const auto calls = [&] { return __wrap_Fn_71009F7DA8(sCore, sWorld, 0, 0, 0, 0, 0, 0), sCalled; };
    CHECK(calls() == 1 && At<int>(sPhases, kPhase) == 0);  // already while she comes
    static u8 sBudActor[0x150], sBudInfo[0x20];
    static float sBudBox[6] = {-1355, 60, 1420, -1335, 85, 1440};
    part(0x713, sBudActor, sBudInfo, kFilmCarvex.actor);
    At<u8*>(sBudActor, kActorRenderer) = sLook, At<float*>(sNode, kBox) = sBudBox;
    const int asked = sBegun;
    std::memcpy(sTimerInfo + 0x10, kBosses[kExCarvex].begins.bytes, 16);
    Arrive(), Pass(3);
    CHECK(gRun.there && sBegun == asked + 1 && !Fights() && gRun.clock == 0 && !mp4x_bossrush_aura(&aura) && gEx.covers && mp4x_bossrush_harder(true) == 1);
    CHECK(sFired.empty() && mp4x_bossrush_shows(kFilmCarvex.scene.bytes) && !mp4x_bossrush_shows(kEntrance.bytes));
    // the way to him is left out; the bud opens, seen by a camera of ours, and his aura breaks out, in its own colour and nothing else turned
    gEntered = false, sSceneName = kFilmCarvex.scene.bytes, sScene = true, sStep = 100, Pass(0.05);
    CHECK(gEx.covers && !gEx.brief && mp4x_bossrush_speed() == kAhead && !mp4x_bossrush_eye(sWorld, sEye, &angle));
    sStep = kOpens, Pass(0.05), gEx.sound = -gEx.time / 60, Pass(0.05);
    CHECK(!gEx.covers && mp4x_bossrush_eye(sWorld, sEye, &angle) && sEye[1][3] > kBud.y && sEye[2][3] < kBud.z && mp4x_bossrush_speed() == 1);
    CHECK(mp4x_bossrush_aura(&aura) && aura.amount < 0.6f && aura.turned == 0 && Near(aura.place[0], -1345) && aura.size == kLookCarvex.size);
    sStep = kOpened, Pass(0.05);
    CHECK(mp4x_bossrush_aura(&aura) && Near(aura.amount, 1) && aura.wavy > 0.8f && aura.colour[1] > 0.9f && !Fights());
    CHECK(sFired.empty());
    sStep = kBoth, Pass(0.05), Pass(0.05);
    CHECK(sFired == std::vector<const u8*>{sRelays[0]} && !Fights());  // the second vine grows while he still is to be seen
    for (const Cut& cut : kBudShots) CHECK(cut.from < kCarvexHeard || (cut.pace == 1 && cut.shot != Shot::Hidden));
    sBudInfo[0x10] ^= 0xFF, sSceneName = nullptr, sScene = false, sStep = 0, Pass(2);
    CHECK(sFired == std::vector<const u8*>{sRelays[0]} && !gEx.covers && gEntered);
    At<float>(sModel, kPace) = At<float>(sVineModel, kPace) = 1, At<float>(sCore, kCoreOpen) = gCarvex.open + 1, Pass(0.05);
    CHECK(Fights() && gRun.clock > 0 && mp4x_bossrush_aura(&aura) && aura.turned == 0 && aura.colour[1] > 0.9f && aura.size == kLookCarvex.size && mp4x_bossrush_harder(true) == kHurts);
    CHECK(Near(At<float>(sModel, kPace) * 10, kCarvexPaces[0] * 10) && Near(At<float>(sVineModel, kPace) * 10, kCarvexPaces[0] * 10) && Near(At<float>(sCore, kCoreOpen) * 10, (1 + kCloses[0]) * 10));
    At<int>(sPhases, kPhase) = kCarvexLast, At<float>(sModel, kPace) = At<float>(sVineModel, kPace) = 1, Pass(0.05);
    CHECK(gEx.phase == kCarvexLast && !gEx.fury && calls() == kCarvexLast + 1 && mp4x_bossrush_speed() > kTurns && mp4x_bossrush_speed() < 1 && Near(At<float>(sVineModel, kPace) * 10, kCarvexPaces[kCarvexLast] * 10));
    __wrap_fn_7100317204(sVineModel, sWorld);
    CHECK(sTurned == kCarvexLast + 1 && At<int>(sPhases, kPhase) == kCarvexLast);
    At<int>(sPhases, kPhase) = 0, __wrap_fn_7100317204(sVineModel, sWorld), At<int>(sPhases, kPhase) = kCarvexLast;
    CHECK(sTurned == 0);
    // his slow shots leave nothing when they are hit; a vine does, and another message goes on
    static u8 sLeaves[0x20], sLeavesInfo[0x20], sHit[0x50];
    At<u8*>(sLeaves, 0x10) = sLeavesInfo, At<u32>(sHit, 0x40) = kLeaves;
    const auto left = [&](const Guid& which) { return std::memcpy(sLeavesInfo + 0x10, which.bytes, 16), sGiven = 0, __wrap_Fn_71006560C0(sLeaves, sWorld, sHit), sGiven; };
    for (const Guid& seed : kSeeds) CHECK(left(seed) == 0);
    CHECK(left(Guid("0b1ffc69c96860078e0a85644734e095")) == 1);
    At<u32>(sHit, 0x40) = kFires;
    CHECK(left(kSeeds[0]) == 1);
    // and they fly faster, no other shot does; the curve stays as it was
    static u8 sFlight[0x10], sFlightHas[0x100], sShot[0x30], sShotEntity[0x20], sShotInfo[0x20];
    static Faster::Key sKey{0, 8, {}};
    At<u8*>(sShot, 0x20) = sShotEntity, At<u8*>(sShotEntity, 0x10) = sShotInfo, At<u8*>(sFlight, kFlightProperties) = sFlightHas;
    At<Faster::Key*>(sFlightHas, kFlightSpeed + 0x18) = &sKey, At<int>(sFlightHas, kFlightSpeed + 0x10) = 1;
    const auto flies = [&](const Guid& which) {
        return std::memcpy(sShotInfo + 0x10, which.bytes, 16), __wrap__Z10Init419BB0ffffffffP9Obj419BB0PhS1_(0.1f, 0, 0, 0, 0, 0, 0, 0, sFlight, sShot, sWorld), sSpeed;
    };
    for (const Guid& shot : kSlowShots) CHECK(Near(flies(shot), 8 * kShotPaces[kCarvexLast]) && sKey.y == 8);
    CHECK(flies(kSeeds[0]) == 8);
    // his vines: in the last phases one that lies comes back while the core is open, once
    constexpr int kClosed = 2;
    static u8 sSecond[0x100], sHealths[2][0x100], sHealthInfo[2][0x20], sLefts[2][0x40], sTurns[2][0x140], sTurnsInfo[2][0x20];
    static u32 sTwo[2] = {0x731, 0x733}, sKinds[3] = {(u32)kFigureType, (u32)kVineHealth, (u32)kVineTurns}, sOwn[2][3] = {{0x732, 0x734, 0x736}, {~0u, 0x735, 0x737}};
    for (int i = 0; i < 2; i++) {
        u8* const vine = i ? sSecond : sVine;
        At<u8*>(sWorld, 0x570160 + 16 * sTwo[i]) = vine, At<u32>(vine, 0x18) = sTwo[i], At<int>(vine, kTypeCount) = 3, At<u32*>(vine, kTypes) = sKinds, At<u32*>(vine, kComponents) = sOwn[i];
        part(0x734 + i, sHealths[i], sHealthInfo[i], kNone), part(0x736 + i, sTurns[i], sTurnsInfo[i], kNone);
        At<u8*>(sHealths[i], kPhases) = sLefts[i], At<float>(sLefts[i], kVineLeft) = 15;
    }
    At<size_t>(sWorld, 0x570160 + 16 * 0x1FFFF) = 1;  // behind the end of the list, where the handle of nothing points: must not be read
    At<u32*>(sCore, kVines) = sTwo, At<int>(sCore, kVineCount) = 2, At<int>(sCore, kCoreState) = kClosed, sGrown.clear();
    const auto passes = [&](double seconds) { for (double t = 0; t < seconds; t += 0.25) Pass(0.25); };
    At<float>(sLefts[0], kVineLeft) = At<float>(sLefts[1], kVineLeft) = 0, passes(20);
    CHECK(sGrown.empty());  // while it is closed the story does it
    At<int>(sCore, kCoreState) = kOpen, passes(kJoins[3] - 0.5);
    CHECK(sGrown.empty());
    passes(1), passes(2 * kJoins[3]);
    CHECK(sGrown == std::vector<const u8*>{sTurns[0]});
    At<int>(sCore, kCoreState) = kClosed, Pass(0.1), At<int>(sPhases, kPhase) = 1, At<int>(sCore, kCoreState) = kOpen, passes(10);
    CHECK(sGrown.size() == 1);  // not in the second phase
    At<int>(sCore, kCoreState) = kClosed, At<int>(sPhases, kPhase) = kCarvexLast, At<float>(sLefts[0], kVineLeft) = At<float>(sLefts[1], kVineLeft) = 15, Pass(0.1);
    // and one that begins to aim is lit: a line along its joints, for a moment
    using Rows = float[3][4];
    static u8 sRenderer[0x100], sCharacter[0x20], sVinePose[0x40], sMade[0x10 + kVineJoints * 48];
    static Rows sNow[kVineJoints];
    static float sAtVine[12] = {1, 0, 0, 100, 0, 1, 0, 50, 0, 0, 1, 0};
    for (int j = 0; j < kVineJoints; j++) {
        Rows& to = reinterpret_cast<Rows*>(sMade + 0x10)[j];
        for (int i = 0; i < 3; i++) to[i][i] = 1, sNow[j][i][i] = 1;
        to[1][3] = -(float)j, sNow[j][0][3] = 2;  // made upright, a meter from joint to joint, and now two meters beside that
    }
    At<int16_t>(sMade, kToJoint) = 0x10, At<uint16_t>(sVinePose, kJoints) = kVineJoints, At<Rows*>(sVinePose, kMatrices) = sNow;
    At<uint16_t>(sCharacter, kPoseAt) = 0x18, At<u8*>(sRenderer, kCharacter) = sCharacter;
    const auto posed = [&] { mp4x_bossrush_posed(sCharacter + 0x18, sVinePose, sMade); };
    At<u8*>(sVineFigure, kRenderer) = sRenderer, At<u8*>(sVineFigure, 0x20) = sVine, At<float*>(sVine, 0x38) = sAtVine;
    static port::challenges::Light lit[4];
    constexpr float kHerEye[3] = {102 + 1000, 50 + kFirstLit, 0};
    Pass(0.1), posed();
    CHECK(!mp4x_bossrush_vines(lit, 4, kHerEye));
    At<u8>(sTurns[0], kTurnsNow) = 1, Pass(0.3);
    CHECK(!mp4x_bossrush_vines(lit, 4, kHerEye));  // not posed yet
    mp4x_bossrush_posed(sCharacter, sVinePose, sMade);
    CHECK(!mp4x_bossrush_vines(lit, 4, kHerEye));  // that was another
    posed();
    CHECK(mp4x_bossrush_vines(lit, 4, kHerEye) == 1 && lit[0].count == 24 && Near(lit[0].points[0].at[0], 102 + kThick) && Near(lit[0].points[0].at[1], 50 + kFirstLit) && Near(lit[0].points[23].at[1], 50 + kLastLit));
    CHECK(lit[0].points[0].left > 0.3f && lit[0].rgb >> 16 > (lit[0].rgb & 255));
    Pass(kWarns), Pass(0.1), posed();
    CHECK(!mp4x_bossrush_vines(lit, 4, kHerEye));  // it still aims
    At<u8>(sTurns[0], kTurnsNow) = 0, Pass(0.1), At<u8>(sTurns[0], kTurnsNow + 1) = 1, Pass(0.1), posed();
    CHECK(mp4x_bossrush_vines(lit, 4, kHerEye) == 1);
    At<u8>(sTurns[0], kTurnsNow + 1) = 0, At<int>(sCore, kCoreState) = 0;
    sHealthNow = 50, Pass(2);
    CHECK(gEx.fury && mp4x_bossrush_speed() == 1 && mp4x_bossrush_aura(&aura) && aura.amount == 1 && aura.colour[1] < 0.2f);
    // beaten: the room's scene of his end, without a relay before it; his aura goes out as he falls, and the window comes while all is white
    part(0x721, sRelays[1], sRelayInfo[1], kFilmCarvex.fells), part(0x714, sBudActor, sBudInfo, kFilmCarvex.fallen);
    mp4x_bossrush_fallen(kBosses[kExCarvex].heart.bytes, nullptr, ~0u), sFired.clear();
    for (int i = 0; i < 200 && gEnd == End::Shows; i++) slowly(0.05);
    Pass(0.05);
    CHECK(gEnd == End::Falls && sFired == std::vector<const u8*>{sRelays[1]});
    gEx.bursts = true;  // the picture of the last hit was there: his own figure, which stays, has no aura any more
    sSceneName = kFilmCarvex.falling.bytes, sScene = true, sStep = 30, Pass(0.5);
    CHECK(gEnd == End::Falls && !gEx.covers && !gEx.keeps && mp4x_bossrush_shows(kFilmCarvex.falling.bytes) && mp4x_bossrush_aura(&aura) && Near(aura.amount, 0.8));
    sStep = 300, Pass(0.05);
    CHECK(gEnd == End::Falls && mp4x_bossrush_aura(&aura) && aura.amount == 0 && sFired.size() == 1);
    sStep = (int)kFilmCarvex.ends + 1, Pass(0.05);
    CHECK(gEnd == End::Asks && port::message::Choosing() && gEx.covers && !mp4x_bossrush_aura(&aura));
    sSceneName = nullptr, sScene = false, sStep = 0;
    take(0), slowly(kDims + 0.1), Pass(2);
    CHECK(!On() && !gVisitsEx && kCamp.Is(sTo) && calls() == kCarvexLast);
    std::filesystem::remove_all(folder);
    return Done();
}
