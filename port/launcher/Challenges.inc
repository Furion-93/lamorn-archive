// Challenges on the bike in Sol Valley (port/Challenges.h): what the game gives and gets. Part of FreeGame.cpp, for every kind of game but the boss rush.
// Medals and the highest level of each feat are bits of kHunts, a variable of the save: each is paid once, and one that is not saved is not paid.
// Best times and the ghosts are files beside the save, for each slot: challenges/<slot>.txt and <slot>-<course>.txt.

namespace challenges = port::challenges;
constexpr int kMedalBits = 6, kJumpBits = 16, kDriftBits = 20, kRowBits = 24;  // in kHunts: 2 for each course; 4 for each feat
constexpr int kFlag = 14;                                                       // the mark on the map
constexpr int kMedalPay[] = {40, 60, 100}, kLevelPay = 5;                       // green crystals, for each step
constexpr const char* kCourseNames[challenges::kCourses] = {"Dare_Tower", "Dare_Crater", "Dare_Dunes", "Dare_South", "Dare_North"};

struct {
    challenges::Race race;
    challenges::Feats feats;
    challenges::Row row;
    double time = 0;       // s of the game
    int slot = -1;         // whose records these are
    int marked = 0;        // courses on the map
    i64 looked = 0;
    bool rode = false;
} gDare;
std::mutex gDareLock;  // the picture and the pause menu ask from threads of their own
challenges::Records gRecords;
challenges::Ghost gGhost;  // of the course that runs
challenges::Light gLights[challenges::kLights];
int gLightCount = 0;

// ---- files and texts, in functions of their own as above. Numbers with a fraction stay in the core: GCC 13 for MinGW stops at those beside objects that clean up
std::filesystem::path DareFile(int slot, int course = -1) {
    return port::HostPath(port::GetConfig().savePath) / "challenges" / (std::to_string(slot) + (course < 0 ? "" : "-" + std::to_string(course)) + ".txt");
}
[[gnu::noinline]] void ReadRecords(int slot) {
    challenges::Records r;
    std::ifstream in(DareFile(slot));
    r.Read(in);
    std::lock_guard lock(gDareLock);
    gRecords = r;
}
[[gnu::noinline]] void WriteRecords(int slot) {
    std::error_code ec;
    std::filesystem::create_directories(DareFile(slot).parent_path(), ec);
    std::ofstream out(DareFile(slot));
    gRecords.Write(out);
}
[[gnu::noinline]] void ForgetRecords(int slot) {  // a new game in this slot
    std::error_code ec;
    for (int i = -1; i < challenges::kCourses; i++) std::filesystem::remove(DareFile(slot, i), ec);
    ReadRecords(slot);
}
[[gnu::noinline]] void ReadGhost(int slot, int course) {
    challenges::Ghost ghost;
    std::ifstream in(DareFile(slot, course));
    ghost.Read(in);
    std::lock_guard lock(gDareLock);
    gGhost = std::move(ghost);
}
[[gnu::noinline]] void WriteGhost(int slot, int course, const challenges::Ghost& ghost) {
    std::ofstream out(DareFile(slot, course));
    ghost.Write(out);
}
[[gnu::noinline]] void TellRace(int course) {
    Tell(challenges::StartText(InGameLanguage(kCourseNames[course]), course, gRecords));
}
[[gnu::noinline]] void TellFinish(int course, int medal, bool best, int paid) {
    Tell(challenges::EndText(InGameLanguage(kCourseNames[course]), course, gDare.race, gRecords, medal, best, paid));
}
[[gnu::noinline]] void TellFeat(const char* key, int value, const char* unit, int paid) {
    Tell(With(key, std::to_string(value) + unit) + (paid ? "\n" + With("R_DarePay", std::to_string(paid)) : ""));
}

// ---- rewards
void GAME GiveCrystals(u8* world, int amount) {
    u8* inventory = InventoryOf(world);
    const u8* key = amount > 0 ? Find(inventory, kGreenEnergy).key : nullptr;
    if (key) AddAmount(inventory, key, (float)amount);
}
// raises a number of the save to `level`; the crystals for the steps
int GAME Reach(u8* world, int shift, int bits, int level, const int* pay) {
    int* kept = Variable(world, kHunts);
    if (!kept || *kept < 0 || !Find(InventoryOf(world), kGreenEnergy).key) return 0;
    const int mask = (1 << bits) - 1, now = *kept >> shift & mask;
    if (level <= now) return 0;
    *kept = (*kept & ~(mask << shift)) | level << shift;
    int amount = 0;
    for (int i = now; i < level; i++) amount += pay ? pay[i] : kLevelPay;
    GiveCrystals(world, amount);
    return amount;
}
void GAME Finished(u8* world, int course) {
    const double seconds = gDare.race.Clock(), before = gRecords.best[course];
    const int medal = challenges::Medal(challenges::Courses()[(size_t)course], seconds);
    const int paid = Reach(world, kMedalBits + 2 * course, 2, medal, kMedalPay);
    const bool best = !(before > 0) || seconds < before;
    port::Log("challenge: course %d in %.2f s, medal %d, %d crystals%s", course, seconds, medal, paid, best ? ", the best time" : "");
    if (best) {
        gRecords.best[course] = seconds;
        WriteRecords(gDare.slot), WriteGhost(gDare.slot, course, gDare.race.Ridden());
    }
    TellFinish(course, medal, best, paid);
}
void GAME Did(u8* world, const challenges::Feat& feat) {
    const bool jump = feat.kind == challenges::Feat::Jump;
    float& best = jump ? gRecords.jump : gRecords.drift;
    const int paid = Reach(world, jump ? kJumpBits : kDriftBits, 4, challenges::LevelOf(feat.kind, feat.metres), nullptr);
    if (feat.metres < best + 1 && !paid) return;
    port::Log("challenge: %s of %.0f m, %d crystals", jump ? "a jump" : "a drift", (double)feat.metres, paid);
    if (feat.metres > best) best = feat.metres, WriteRecords(gDare.slot);
    if (gDare.race.Now() < 0) TellFeat(jump ? "R_DareJump" : "R_DareDrift", (int)feat.metres, " m", paid);
}
void GAME RowOver(u8* world, int enemies) {
    if (enemies < 3) return;
    const int paid = Reach(world, kRowBits, 4, challenges::LevelOfRow(enemies), nullptr);
    port::Log("challenge: %d enemies in a row, %d crystals", enemies, paid);
    if (enemies > gRecords.row) gRecords.row = enemies, WriteRecords(gDare.slot);
    TellFeat("R_DareRow", enemies, "", paid);
}
// an enemy fell (the wrap of SetHealth); every hit after its last asks again
void DareFallen(const u8* holder, const u8* world) {
    static u32 before[16];
    static u32 next = 0;
    if (!gDare.rode) return;
    const u32 target = At<u32>(holder, kHandle);
    const u8* entity = At<u8*>(holder, 0x20);
    if (!entity || std::find(std::begin(before), std::end(before), target) != std::end(before) || !IsFoe(world, entity)) return;
    before[next++ % 16] = target;
    gDare.row.Hit(gDare.time);
}

// ---- the map
[[gnu::noinline]] void StartOf(int course, float* at) {
    const challenges::Point& p = challenges::Courses()[(size_t)course].gates[0];
    at[0] = p.x, at[1] = p.y, at[2] = p.z;
}
// once: a mark she takes off stays off until the next start
[[gnu::noinline]] void GAME MarkCourse(u8* maps, u8* map, int course, bool on) {
    int cell[2];
    float corner[2], point[4] = {};
    alignas(8) u8 hexagon[16];
    StartOf(course, point);
    reinterpret_cast<u8*>(point)[12] = 1;  // there is a point
    if (!HexagonAt(maps, point, cell, corner, hexagon)) return;
    const Mark* old = At<int>(map, 0x78) > 0 ? reinterpret_cast<const Mark*>(FindMark(map + 0x78, hexagon)) : nullptr;
    const bool ours = old && old->symbol == kFlag && old->at[0] == point[0] && old->at[2] == point[2];
    gDare.marked = (gDare.marked & ~(1 << course)) | (int)on << course;
    if (ours == on || (on && old && old->symbol != -1)) return;
    Mark mark;
    if (on) mark.symbol = kFlag, std::memcpy(mark.at, point, sizeof mark.at);
    SetMark(map, hexagon, &mark);
    port::Log("challenge: course %d is %s the map", course, on ? "marked on" : "taken off");
}
void GAME MarkCourses(u8* world, bool on) {
    u8 *shared = Shared(world), *maps = shared ? At<u8*>(shared, kMaps) : nullptr;
    u8* map = maps ? ZoneMap(maps, kValley.bytes) : nullptr;
    if (!map) return;
    for (int i = 0; i < challenges::kCourses; i++)
        if ((gDare.marked >> i & 1) != on) MarkCourse(maps, map, i, on);
}

// ---- the picture
[[gnu::noinline]] void Light(bool on, const challenges::Point& her) {
    std::lock_guard lock(gDareLock);
    gLightCount = on ? challenges::LightsFor(gLights, gDare.race, gGhost, gRecords.medal, her) : 0;
}

// ---- each frame of the game
const bool gDareTest = std::getenv("MP4X_DARE") != nullptr;  // logs each step, and no encounters
constexpr float kNoPauseEnds = 1e6f;  // s
bool Racing() { return (gDare.race.Now() >= 0 && !port::settings::Value(port::settings::Horde)) || gDareTest; }
bool DaresOn() { return (port::settings::Value(port::settings::Dares) || freegame::On()) && !mp4x_bossrush_on(); }
void GAME Challenges(u8* world, float seconds) {
    const double* p = Position(world);
    if (!p || PauseOpen(world)) return;
    const int slot = port::slots::Slot();
    const bool on = DaresOn(), here = on && slot >= 0 && Used(world, kValley) && mp4x_outside() && !mp4x_scene_runs();
    const challenges::Point at{(float)p[0], (float)p[1], (float)p[2]};
    if (slot != gDare.slot) gDare.slot = slot, gDare.marked = on ? 0 : -1, slot >= 0 ? ReadRecords(slot) : void();
    if (Ms() - gDare.looked > 1000 && slot >= 0 && Room(world)) {
        gDare.looked = Ms();
        const int kept = std::max(Read(world, kHunts), 0);
        for (int i = 0; i < challenges::kCourses; i++) gRecords.medal[i] = kept >> (kMedalBits + 2 * i) & 3;
        if (gDare.marked != (on ? (1 << challenges::kCourses) - 1 : 0) && Used(world, kValley)) MarkCourses(world, on);
        const auto log = port::bikelog::Now();
        if (log.metres < 50 && log.seconds > 0 && log.seconds < 30 && !kept && (gRecords.best[0] > 0 || gRecords.jump > 0 || gRecords.drift > 0)) ForgetRecords(slot);
    }
    const bool rides = here && port::bikeradio::Rides();
    gDare.rode = rides, gDare.time += seconds;
    if (!here) return gDare.race.Stop(), gDare.feats.Reset(), (void)gDare.row.Over(1e18), Light(false, at);

    const int course = gDare.race.Now();
    const challenges::Event event = gDare.race.Step(at, seconds, rides);
    if (event == challenges::Event::Started) ReadGhost(slot, gDare.race.Now()), TellRace(gDare.race.Now());
    else if (event == challenges::Event::Finished) Finished(world, course);
    else if (event == challenges::Event::Left) Say("R_DareLeft");
    if (gDareTest && event != challenges::Event::None) port::Log("challenge: event %d, course %d, gate %d, %.2f s", (int)event, gDare.race.Now(), gDare.race.Gate(), gDare.race.Clock());
    if (gDare.race.Now() >= 0) port::message::Clock(gDare.race.Clock());

    const u8* self = rides && Room(world) ? PlayerEntity(world) : nullptr;
    if (const u8* place = self ? At<u8*>(self, 0x38) : nullptr) {
        const challenges::Point ahead{At<float>(place, 8), 0, At<float>(place, 0x28)};
        const float length = std::max(std::hypot(ahead.x, ahead.z), 1e-3f), x = ahead.x / length, z = ahead.z / length;
        float ground = at.y - 99;  // the higher one of both sides: a ray from above her would meet the bike itself, and some fall through a seam of the ground
        for (const float side : {-3.0f, 3.0f}) {
            const float from[3] = {at.x + z * side, at.y + 5, at.z - x * side};
            float height = ground;
            if (mp4x_ground(world, from, 100, &height)) ground = std::max(ground, height);
        }
        const challenges::Feat feat = gDare.feats.Step(at, {x, 0, z}, at.y - ground, seconds, true);
        if (feat.kind != challenges::Feat::None) Did(world, feat);
        if (gDareTest) port::Log("challenge: at %.1f %.1f %.1f, %.1f m over the ground, ahead %.2f %.2f, %.3f s", p[0], p[1], p[2], (double)(at.y - ground), (double)ahead.x, (double)ahead.z, (double)seconds);
    } else {
        gDare.feats.Reset();
    }
    if (const int enemies = gDare.row.Over(gDare.time)) RowOver(world, enemies);
    Light(true, at);
}
