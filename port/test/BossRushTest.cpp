// port/launcher/BossRush.cpp: a whole run with stand-ins for the game: the way to each boss, wins, a defeat, the clock, the best time.
#include "../launcher/BossRush.cpp"
#include "Check.h"

namespace {
u8 sWorld[0x6F0400], sGame[16], sState[0x7F600], sSession[0x600];
Guid sRoom("11111111111111111111111111111111");
float sEnergy = 99;
int sBeaten[kCount], sWays = 0, sFilled = 0, sAmmo = 0, sBegun = 0;
u8 sTimer[0x20], sTimerInfo[0x20];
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
void _ZN6CWorld11RequestSaveEjPK12SaveLocation(u8*, u32 flags, const u8*) { CHECK(flags == 5); }
bool mp4x_paused(const u8*) { return sPaused; }
bool mp4x_scene_runs() { return sScene; }
const u8* mp4x_story_room(const u8*) { return sInRoom ? sRoom.bytes : nullptr; }
int* mp4x_story_variable(u8*, const u8* variable) {
    for (int i = 0; i < kCount; i++)
        if (kBosses[i].beaten.Is(variable)) return &sBeaten[i];
    return nullptr;
}
float mp4x_story_amount(const u8*, u32 item) { return item == kEnergy ? sEnergy : -1; }
bool mp4x_story_equipped(const u8*) { return true; }
void mp4x_story_set(u8*, u32, int, bool add) { (add ? sFilled : sAmmo)++; }

u64 _ZN16CEntityComponent9SendStateEjP12StateContext(u8* component, u32 state, u8*) {
    CHECK(component == sTimer && state == 0x8B072938);
    return sBegun++, 0;
}

int main() {
    namespace settings = port::settings;
    CHECK(Bosses("ice,volt,ice,nobody") == (std::vector<int>{2, 1}) && Bosses(nullptr).size() == kCount && Bosses("nobody").size() == kCount);
    CHECK(Time(0) == "0:00.0" && Time(59.96) == "1:00.0" && Time(125.34) == "2:05.3");

    const std::filesystem::path folder = std::filesystem::temp_directory_path() / "mp4_bossrush_test";
    std::filesystem::remove_all(folder);
    port::Config config = port::GetConfig();
    config.savePath = port::Utf8Path(folder / "save"), config.settingsPath = "", config.video = config.audio = false;
    mp4x_bossrush_frame(sWorld, 5);
    CHECK(!sWays);  // off
    settings::StartValue(settings::BossRush, 1), settings::StartValue(settings::Randomizer, 1), settings::StartValue(settings::RandoSeed, 5);
    CHECK(port::Initialize(config));
    CHECK(settings::StoryStarts() && !settings::Value(settings::Randomizer));  // one of them at a time
    CHECK(port::HostPath(port::GetConfig().savePath) == folder / "save_bossrush");
    settings::SetPosition(settings::FreeGame, 1);
    CHECK(!settings::Value(settings::BossRush) && settings::Pending(settings::BossRush));
    settings::SetPosition(settings::BossRush, 1);
    CHECK(settings::Value(settings::BossRush) && !settings::Value(settings::FreeGame));

    At<u8*>(sWorld, kGame) = sGame, At<u8*>(sGame, kState) = sState, At<u8*>(sState, kSession) = sSession, At<int>(sSession, kAgain) = -1;
    At<u8*>(sWorld, 0x570160 + 16 * 0x123) = sTimer, At<u32>(sTimer, 0x18) = 0x123, sTimer[0x1C] = 0xDB, At<u8*>(sTimer, 0x10) = sTimerInfo;
    for (const auto& boss : kBosses)
        if (boss.state) std::memcpy(sTimerInfo + 0x10, boss.begins.bytes, 16);
    const auto run = [&](double each, bool defeat) {
        std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
        mp4x_bossrush_loaded(true);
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
            sBeaten[i] = kBosses[i].value, Pass(0.05);
            CHECK(gRun.won && gRun.now == i);
        }
        Pass(kTells + 0.2);
        CHECK(gRun.now == kCount);
        const int ways = sWays;
        Pass(30);
        CHECK(sWays == ways && Near(gRun.clock, each * kCount + (defeat ? kPenalty : 0)));
        return gRun.clock;
    };
    CHECK(Best() == 0);
    const double slow = run(20, true);
    CHECK(Near(Best(), slow));
    const double fast = run(10, false);
    CHECK(Near(Best(), fast));
    run(15, false);
    CHECK(Near(Best(), fast));  // a slower one does not count

    // the way led nowhere: another try after a while; elsewhere than with her boss: back to him, that is no defeat
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true);
    std::memset(sRoom.bytes, 0x11, 16);
    int ways = sWays;
    Pass(3), At<int>(sSession, kAgain) = -1, Pass(10);
    CHECK(sWays == ways + 1);
    Pass(15);
    CHECK(sWays == ways + 2);
    Arrive(), Pass(3), std::memset(sRoom.bytes, 0x22, 16), Pass(1);
    CHECK(sWays == ways + 3 && !gRun.defeats);
    Arrive(), Pass(3);
    CHECK(!gRun.defeats);
    mp4x_bossrush_loaded(false), std::memset(sRoom.bytes, 0x22, 16), Pass(3), Arrive(), Pass(3);  // a defeat, and then the last save instead of the checkpoint
    CHECK(gRun.defeats == 1);

    // a boss that has to be called: not while the component sleeps, and again after a defeat
    int core = 0;
    while (!kBosses[core].state) core++;
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    mp4x_bossrush_loaded(true), gRun.now = core, sRoom = kBosses[core].room, sTimer[0x1C] = 0;
    int begun = sBegun;
    Pass(3);
    CHECK(sBegun == begun);
    sTimer[0x1C] = 0xDB, Pass(3);
    CHECK(sBegun == begun + 1);
    sEnergy = 0, Pass(3), sEnergy = 99, mp4x_bossrush_loaded(false), Pass(3);
    CHECK(sBegun == begun + 2 && gRun.defeats == 1);

    // the choice in the menu: read with a new game; none is all; another choice has another best time
    for (const auto& boss : kBosses) settings::SetPosition(boss.chosen, 0);
    CHECK(Order().size() == kCount && settings::Enabled(settings::RushFinale));  // not in the middle of a run
    mp4x_bossrush_loaded(true);
    CHECK(Order().size() == kCount);
    settings::SetPosition(settings::RushFinale, 1), settings::SetPosition(settings::RushPhenoros, 1);
    mp4x_bossrush_loaded(true);
    CHECK(Order().size() == 2 && Name() == "pool,finale" && Best() == 0);
    std::fill(std::begin(sBeaten), std::end(sBeaten), 0);
    std::memset(sRoom.bytes, 0x11, 16), Pass(3), Arrive(), Pass(4);
    // a fight that goes on in the next room, and a win in a scene that leads out of there
    ways = sWays, sRoom = kBosses[Order()[0]].next, Pass(4);
    CHECK(sWays == ways && Near(gRun.clock, 8));
    sScene = true, Pass(1), sBeaten[Order()[0]] = 1, Pass(1), std::memset(sRoom.bytes, 0x22, 16), sScene = false;
    CHECK(gRun.won && !gRun.told && sWays == ways);
    Pass(kGoes + 2);
    CHECK(sWays == ways + 1 && gRun.now == 1 && Near(gRun.clock, 8));
    // the last boss: the time is kept at once, there may be no way back into the game
    Arrive(), Pass(2), sBeaten[Order()[1]] = 4, sScene = true, Pass(0.05);
    CHECK(Near(Best(), 10) && gRun.now == 1);
    sScene = false, Pass(2);
    CHECK(gRun.now == 2);
    std::filesystem::remove_all(folder);
    return Done();
}
