// The setting VarmisGuest (work in progress): Varmis, beaten in the story, comes back to Sol Valley as a rare guest. Part of FreeGame.cpp.
// The zone loads him (a unit of 500 components) only with a stage of the story, cb192e4d, of 5 or less, and at its end that is 6. StoryStart.cpp
// shows the zone a 5 for its units alone, and his director reads a 1 when it is switched on: the variable itself stays 6, so nothing of the hunt gets into a save. He then sleeps in the desert, and
// his own places for waking him are not heard. After some time on the bike he is seen somewhere: a mark on the map, a storm over the place. Who
// rides there has the hunt as in the story, three hits; who rides away is left alone.
// His director is the component A1C91362: Ctor135E82C.cpp (its steps), SetStateA42738.cpp.
constexpr Guid kVarmisStage("cb192e4d5c490b48aa55d9e978761999"), kVarmisCell("7a0ea697eee5774ba39ddd51095ed3b0"),
    kVarmisDirector("2c11b92d2294494284698c996aa05c52");
// Relays of his room: they tell the display to show the bar of a boss (9F6F663B) or to hide it (830032AD). The story shows it by a timer of his, 48 s
// after he woke; a guest is met in the open, where it says at once who came
constexpr Guid kVarmisShows("2c4d860dc38f0c01b20f6a67656dda4b"), kVarmisHides("db0a6b16a3547d02bb09a7ffbb024360");
// A herald, before the story knows him (stage below 1) and the Great Mines are done: he shows himself, far off at first, and after the key of the Flare Pool
// or the Ice Belt he hunts her for a while (that of Volt Forge comes with the bike). He takes no harm then, has no bar and leaves nothing in the save.
constexpr Guid kVarmisRoom("82b2079854d1c44cb89e10b8408fa877"), kVarmisBody("d805b9bc92ca2a0bbd0263a8e30c7e57");  // of his body, and a component on it
constexpr float kFirstTrace = 240, kTraceAgain = 1200, kChaseFor = 45, kTraceFor = 12;  // s on the bike; s he hunts her, or is only seen
constexpr float kTraceNear = 450, kTraceFar = 900, kChaseNear = 200, kChaseFar = 420;  // m from her
constexpr float kUnseen = 300, kUnseenClear = 500;                               // m from her: he is taken away there, in the storm or under a clear sky
constexpr size_t kVarmisTimer = 0x278;                                           // of his director: 10 s from his waking until his room loads
constexpr int kVarmisGone = 6, kVarmisBeaten = 4, kVarmisLoads = 5;             // stages
constexpr size_t kVarmisPlace = 0x254, kVarmisZone = 0x28C, kVarmisPhase = 0x290, kVarmisState = 0x2A1;  // zone: -1 she is away, 1 at his place, 0 in the hunt
constexpr int kWaits = 1, kStirs = 2, kHuntsNow = 7, kGoes = 11, kGone = 12;                  // of his states; 2 to 6: he comes
constexpr float kFirstSeen = 480, kSeenAgain = 3000, kSeenFor = 600;             // s on the bike until he is seen; how long he stays there
constexpr float kVarmisNear = 260, kVarmisStays = 700;                           // m: he wakes; he does not go while she is so close
constexpr float kSpotStep = 200, kSpotFar = 3200;                                // m: his places are on a grid, by which their marks are known again
constexpr int kWinBits = 28, kVarmisPay = 250, kVarmisFirst = 250;               // in kHunts, two of them: how often he was beaten, up to 3; crystals, more for the first time

struct VarmisState {
    enum Step { Sleeps, Seen, Hunts, Over } step = Sleeps;
    const u8* director = nullptr;
    u32 handle = 0;
    float rode = 0, due = 0, time = 0;
    float at[3] = {}, arena[3] = {};
    bool marked = false, cleaned = false, bar = false;
    bool early = false, chases = false, struck = false, up = false;  // a herald; he hunts her; he or she was hit; he came up
    float late = 0;  // s since he was to go
    u32 random = 1;
    int tries = 0, count = 0;
    u32 pieces[256] = {};  // of his arena
};
VarmisState gVarmis;
float VarmisRandom() {  // 0..1
    gVarmis.random = gVarmis.random * 1664525u + 1013904223u;
    return (float)(gVarmis.random >> 8) / 16777216.0f;
}
bool VarmisHunts() { return gVarmis.step == VarmisState::Hunts; }
float VarmisTest() {  // MP4X_VARMIS=<s>: seen after so many seconds
    static const float s = [] { const char* v = std::getenv("MP4X_VARMIS"); return v ? (float)std::atof(v) : 0.0f; }();
    return s;
}

// open sand, level enough for him: the ground around the place, asked from above, so that a rock, a roof or a wall is a step in it
bool GAME VarmisClear(u8* world, float x, float z, float* ground) {
    constexpr float kTop = 400, kDeep = 800;
    const float from[3] = {x, kTop, z};
    if (!mp4x_ground(world, from, kDeep, ground)) return false;
    for (int k = 0; k < 12; k++) {
        const float a = (float)k * 0.5235988f;
        float before = *ground;
        for (const float r : {40.0f, 80.0f, 120.0f, 160.0f, 200.0f}) {
            const float p[3] = {x + std::sin(a) * r, kTop, z + std::cos(a) * r};
            float h;
            if (!mp4x_ground(world, p, kDeep, &h) || std::fabs(h - before) > 9 || std::fabs(h - *ground) > 22) return false;
            before = h;
        }
        for (const float r : {484.0f, 726.0f}) {  // where he swims: no cliffs, and nothing beyond the edge
            const float p[3] = {x + std::sin(a) * r, kTop, z + std::cos(a) * r};
            float h;
            if (!mp4x_ground(world, p, kDeep, &h) || std::fabs(h - *ground) > 70) return false;
        }
    }
    return true;
}

// ---- the mark
void GAME MarkVarmis(u8* world, const float* at, bool on) {
    u8 *shared = Shared(world), *maps = shared ? At<u8*>(shared, kMaps) : nullptr;
    u8* map = maps ? ZoneMap(maps, kValley.bytes) : nullptr;
    int cell[2];
    float corner[2], point[4] = {at[0], at[1], at[2], 0};
    alignas(8) u8 hexagon[16];
    reinterpret_cast<u8*>(point)[12] = 1;  // there is a point
    if (!map || !HexagonAt(maps, point, cell, corner, hexagon)) return;
    const Mark* old = At<int>(map, 0x78) > 0 ? reinterpret_cast<const Mark*>(FindMark(map + 0x78, hexagon)) : nullptr;
    const bool free = !old || old->symbol == -1, ours = !free && old->symbol == kSkull && old->at[0] == at[0] && old->at[2] == at[2];
    if (on ? !free : !ours) return;
    Mark mark;
    if (on) mark.symbol = kSkull, std::memcpy(mark.at, at, sizeof mark.at);
    SetMark(map, hexagon, &mark);
}
void GAME CleanVarmis(u8* world) {  // a save may have been made while he was marked
    for (float x = -kSpotFar; x <= kSpotFar; x += kSpotStep)
        for (float z = -kSpotFar; z <= kSpotFar; z += kSpotStep) {
            const float at[3] = {x, 0, z};
            MarkVarmis(world, at, false);
        }
}

// ---- his arena: a few dozen objects of the zone at one point, and rings of 80 points around it up to 726 m, along which he swims. The hunt
// looks for them, so they come along; the points keep their height over the ground
constexpr u32 kSwimPoint = 0x42332AE9, kSwimRing = 0xD898656D;  // components nothing else near the arena has
bool GAME Swims(const u8* entity) {
    const int n = At<int>(entity, 0xE8);
    const u32* types = At<u32*>(entity, 0xF0);
    return n > 0 && n < 4 && types && (types[0] == kSwimPoint || types[0] == kSwimRing);
}
// They are looked for once, at the old place: at a later one something of the desert may lie among them
void GAME FindArena(const u8* world) {
    VarmisState& v = gVarmis;
    const u8* seen[std::size(v.pieces)];
    for (size_t i = 0; i < kComponentCount && v.count < (int)std::size(v.pieces); i++) {
        const u8* c = At<u8*>(world, kComponents + 16 * i);
        const u8* entity = c && (At<u32>(c, kHandle) & 0x1FFFF) == i ? At<u8*>(c, 0x20) : nullptr;
        const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
        const float* m = room && kValley.Is(room + kRoomGuid) ? At<float*>(entity, 0x38) : nullptr;
        const float d = m ? std::hypot(m[3] - v.arena[0], m[11] - v.arena[2]) : 1e9f;
        if ((d > 60 && !(d < 800 && Swims(entity))) || std::find(seen, seen + v.count, entity) != seen + v.count) continue;
        seen[v.count] = entity, v.pieces[v.count++] = At<u32>(c, kHandle);
    }
}
void GAME MoveVarmis(u8* director, u8* world, const float* to) {
    float* const from = gVarmis.arena;
    if (!gVarmis.count) FindArena(world);
    int count = 0;
    for (int i = 0; i < gVarmis.count; i++) {
        const u8* c = At<u8*>(world, kComponents + 16 * (size_t)(gVarmis.pieces[i] & 0x1FFFF));
        const u8* entity = c && At<u32>(c, kHandle) == gVarmis.pieces[i] ? At<u8*>(c, 0x20) : nullptr;
        float* m = entity ? At<float*>(entity, 0x38) : nullptr;
        if (!m) continue;
        count++;
        const float old[3] = {m[3], 400, m[11]}, now[3] = {m[3] + to[0] - from[0], 400, m[11] + to[2] - from[2]};
        float before, after, up = to[1] - from[1];
        if (Swims(entity) && mp4x_ground(world, old, 800, &before) && mp4x_ground(world, now, 800, &after)) up = after - before;
        m[3] = now[0], m[7] += up, m[11] = now[2];
    }
    std::memcpy(from, to, 12);
    std::memcpy(&At<float>(director, kVarmisPlace), to, 12);
    port::Log("varmis: his arena, %d objects, is at %.0f %.0f %.0f", count, (double)to[0], (double)to[1], (double)to[2]);
}

[[gnu::noinline]] void TellVarmis(int amount, bool first) { Tell(With("R_VarmisPay", std::to_string(amount)) + (first ? "\n" + InGameLanguage("R_VarmisPaint") : "")); }
void GAME VarmisWon(u8* world) {
    int* kept = Variable(world, kHunts);
    const int wins = kept && *kept >= 0 ? *kept >> kWinBits & 3 : 3;
    if (wins < 3) *kept += 1 << kWinBits;
    const int amount = kVarmisPay + (wins ? 0 : kVarmisFirst);
    GiveCrystals(world, amount);
    const bool paint = !port::settings::Value(port::settings::VarmisWon);
    port::settings::SetPosition(port::settings::VarmisWon, 1);
    port::Log("varmis: beaten, %d crystals", amount);
    TellVarmis(amount, paint);
}
// the damage to her in his hunt: a quarter more for each time he was beaten
float VarmisHarder(const u8* world, const u8* entity) {
    if (!VarmisHunts() || !entity || entity != PlayerEntity(world)) return 1;
    if (gVarmis.early) return 0.25f;
    return 1 + 0.25f * (float)(std::max(Read(world, kHunts), 0) >> kWinBits & 3);
}

void GAME VarmisBar(u8* world, bool on) {
    if (gVarmis.bar == on) return;
    gVarmis.bar = on;
    u8* relay = ComponentNamed(world, on ? kVarmisShows : kVarmisHides);
    if (relay) _ZN16CEntityComponent9SendStateEjP12StateContext(relay, 0xB4A0C8C1, world);
    port::Log("varmis: his bar is %s%s", on ? "shown" : "hidden", relay ? "" : ": no relay");
}
// His own timer shows the bar as well: not that of a herald. The relay has no links then
void GAME MuteBar(const u8* world, bool mute) {
    static int links = 0;
    const u8* relay = ComponentNamed(world, kVarmisShows);
    u8* info = relay ? At<u8*>(relay, 0x10) : nullptr;
    if (!info) return;
    int& count = At<int>(info, 0x30);
    if (mute && count) links = count, count = 0;
    if (!mute && !count) count = links;
}
void GAME VarmisEnds(u8* world, VarmisState::Step step, float due) {
    VarmisState& v = gVarmis;
    if (step == VarmisState::Over) v.bar = false;  // beaten: the game hides it itself
    VarmisBar(world, false);
    if (v.marked) MarkVarmis(world, v.at, false);
    port::weather::Guest(false, 0, 0);
    if (v.early) MuteBar(world, false);
    v.struck = v.up = false, v.late = 0;
    v.step = step, v.marked = false, v.rode = v.time = 0, v.due = VarmisTest() > 0 ? VarmisTest() : due;
}
void GAME VarmisSets(u8* director, u8* world, int phase, int zone) {
    At<int>(director, kVarmisPhase) = phase;
    At<int>(director, kVarmisZone) = zone;
    if (zone < 0) Fn_7100A42738(director, world, kWaits);
}

// ---- the herald
bool VarmisHeralds(const int* stage, const int* mine) {
    return port::settings::Value(port::settings::VarmisGuest) && !mp4x_bossrush_on() && stage && *stage < 1 && !(mine && *mine >= 1);
}
bool GAME VarmisOf(const u8* entity) {
    const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
    return room && kVarmisRoom.Is(room + kRoomGuid);
}
// a hit, while he is a herald: false if it does no harm
bool GAME VarmisTakes(const u8* component, const u8* world, const u8* source) {
    const u8* entity = At<u8*>(component, 0x20);
    if (VarmisOf(entity)) return gVarmis.struck |= gVarmis.chases, false;
    const u32 from = At<u32>(source, 0);
    const u8* by = (from & 0x1FFFF) < kComponentCount ? At<u8*>(world, kComponents + 16 * (size_t)(from & 0x1FFFF)) : nullptr;
    if (by && At<u32>(by, kHandle) == from && entity && entity == PlayerEntity(world) && VarmisOf(At<u8*>(by, 0x20))) gVarmis.struck = true;
    return true;
}
// a place for him near her; one a step is tried
bool GAME HeraldPlace(u8* director, u8* world, const double* at) {
    VarmisState& v = gVarmis;
    const float reach = v.chases ? kChaseFar : kTraceFar;
    const float x = at[0] + (2 * VarmisRandom() - 1) * reach, z = at[2] + (2 * VarmisRandom() - 1) * reach, far = (float)std::hypot(at[0] - x, at[2] - z);
    float ground;
    if (far < (v.chases ? kChaseNear : kTraceNear) || far > reach || std::fabs(x) > kSpotFar || std::fabs(z) > kSpotFar) return false;
    v.tries++;
    if (!VarmisClear(world, x, z, &ground)) return false;
    port::Log("varmis: a herald at %.0f %.0f, %.0f m from her, the place no. %d: %s", (double)x, (double)z, (double)far, v.tries, v.chases ? "he hunts her" : "a trace");
    v.at[0] = x, v.at[1] = ground, v.at[2] = z, v.tries = 0;
    MoveVarmis(director, world, v.at);
    port::weather::Guest(!v.chases, x, z);  // the hunt is under a clear sky, where she sees him come
    return true;
}
void GAME RunHerald(u8* director, u8* world, float seconds, const double* at, float away, bool busy) {
    VarmisState& v = gVarmis;
    int& zone = At<int>(director, kVarmisZone);
    const int state = At<u8>(director, kVarmisState);
    if (v.step == VarmisState::Sleeps) {
        zone = -1;
        if (busy || !port::bikeradio::Rides() || (v.rode += seconds) < v.due || !Quiet()) return;
        v.chases = Read(world, kIceKey) == 1 || Read(world, kFlareKey) == 1;
        if (!HeraldPlace(director, world, at)) return;
        VarmisSets(director, world, 1, 1);
        v.step = VarmisState::Hunts, v.time = 0, v.struck = v.up = false;
        return Say("R_VarmisTrace");
    }
    if (v.step != VarmisState::Hunts) return;
    v.time += seconds;
    MuteBar(world, true);
    // she rides on while he wakes: he comes after her under the sand
    if (state == kStirs && At<float>(director, kVarmisTimer) < 6 && away > (v.chases ? kChaseFar : kTraceFar) + 50) HeraldPlace(director, world, at);
    if (state == kHuntsNow && !v.up) v.up = true, v.time = 0;
    const float over = v.struck || busy ? 0 : v.chases ? kChaseFor : kTraceFor;
    if (state == kHuntsNow) {
        zone = 0;
        // he leaves by himself only where she is far from his place. Here his rooms are taken away, but not under her eyes
        if (v.time >= over) {
            v.late += seconds;
            const u8* body = ComponentNamed(world, kVarmisBody);
            const float* m = body && At<u8*>(body, 0x20) ? At<float*>(At<u8*>(body, 0x20), 0x38) : nullptr;
            if (!m || v.late > 30 || std::hypot(m[3] - at[0], m[11] - at[2]) > (v.chases ? kUnseenClear : kUnseen)) return Fn_7100A42738(director, world, kGoes), (void)0;
        }
    }
    if (state == kGoes || state == kGone || (v.time > 5 && state == kWaits) || v.time > 120) {
        port::Log("varmis: the herald leaves after %.0f s, %.0f m from her%s", (double)v.time, (double)away, v.struck ? ", after a hit" : "");
        if (v.chases) Say("R_VarmisTraceEnds");
        VarmisEnds(world, VarmisState::Sleeps, kTraceAgain * (0.8f + 0.4f * VarmisRandom()));
    }
}

// before a step of his
void GAME RunVarmis(u8* director, u8* world, float seconds) {
    VarmisState& v = gVarmis;
    int& zone = At<int>(director, kVarmisZone);
    if (v.director != director || v.handle != At<u32>(director, kHandle)) {  // the desert was loaded: he sleeps
        const float rode = v.rode;
        const bool early = VarmisHeralds(Variable(world, kVarmisStage, kValley), Variable(world, kMineKey));
        if (v.random == 1) v.random = (u32)Ms() | 1;
        const float due = v.director && v.step == VarmisState::Sleeps ? v.due : (early ? kFirstTrace : kFirstSeen) * (0.7f + 0.8f * VarmisRandom());
        v.marked = false, VarmisEnds(world, VarmisState::Sleeps, due), v.rode = rode;
        v.director = director, v.handle = At<u32>(director, kHandle);
        port::Log("varmis: he sleeps in the desert (phase %d, state %d), to be seen after %.0f s on the bike", At<int>(director, kVarmisPhase), At<u8>(director, kVarmisState), (double)v.due);
        const float* arena = reinterpret_cast<const float*>(_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld(director, world));
        for (int k = 0; k < 3; k++) v.arena[k] = arena[4 * k + 3];
        v.count = 0, v.early = early;
        VarmisSets(director, world, 1, -1);
    }
    const double* at = Position(world);
    if (!at || !Room(world) || PauseOpen(world)) return;
    const float away = (float)std::hypot(at[0] - v.at[0], at[2] - v.at[2]);
    const int state = At<u8>(director, kVarmisState);
    const bool busy = Racing() || gHunt >= 0 || mp4x_scene_runs() || !mp4x_outside();
    if (v.early) return RunHerald(director, world, seconds, at, away, busy);
    switch (v.step) {
    case VarmisState::Sleeps: {
        zone = -1;
        if (busy || !port::bikeradio::Rides() || (v.rode += seconds) < v.due || !Quiet()) return;
        // one place a step, until one is good
        const float x = std::round((2 * VarmisRandom() - 1) * kSpotFar / kSpotStep) * kSpotStep, z = std::round((2 * VarmisRandom() - 1) * kSpotFar / kSpotStep) * kSpotStep;
        const float far = (float)std::hypot(at[0] - x, at[2] - z);
        float ground;
        if (far < 700 || far > 2400) return;
        v.tries++;
        if (!VarmisClear(world, x, z, &ground)) return;
        port::Log("varmis: seen at %.0f %.0f, %.0f m from her, the place no. %d", (double)x, (double)z, (double)far, v.tries);
        v.at[0] = x, v.at[1] = ground, v.at[2] = z, v.tries = 0;
        MoveVarmis(director, world, v.at);
        MarkVarmis(world, v.at, true), v.marked = true;
        port::weather::Guest(true, x, z);
        v.step = VarmisState::Seen, v.time = 0;
        return Say("R_VarmisSeen");
    }
    case VarmisState::Seen:
        zone = -1;
        if (away < kVarmisNear && !busy) {
            VarmisSets(director, world, 1, 1);
            v.step = VarmisState::Hunts, v.time = 0;
            port::Log("varmis: he wakes");
            return Say("R_VarmisNear");
        }
        if ((v.time += seconds) > kSeenFor && away > kVarmisStays) port::Log("varmis: nobody came"), VarmisEnds(world, VarmisState::Sleeps, kSeenAgain * (0.6f + 0.5f * VarmisRandom()));
        return;
    case VarmisState::Hunts:
        v.time += seconds;
        if (At<int>(director, kVarmisPhase) >= kVarmisBeaten) {
            VarmisEnds(world, VarmisState::Over, 0);
            return VarmisWon(world);
        }
        if (state == kHuntsNow) zone = 0, VarmisBar(world, true);
        if (state == kGoes || state == kGone || (v.time > 5 && state == kWaits)) {
            port::Log("varmis: she rode away, he leaves");
            VarmisEnds(world, VarmisState::Sleeps, kSeenAgain * (0.8f + 0.4f * VarmisRandom()));
            Say("R_VarmisLeft");
        }
        return;
    case VarmisState::Over:  // until the desert is loaded again
        return;
    }
}

// Is he ours? table: of the variables; also asked before the zone chooses its units
bool VarmisOurs(const int* stage, const int* cell) {
    return port::settings::Value(port::settings::VarmisGuest) && !mp4x_bossrush_on() && stage && cell && *cell == 1 && *stage == kVarmisGone;
}
bool GAME VarmisHere(const u8* world) {
    const int* stage = Variable(world, kVarmisStage, kValley);
    return VarmisOurs(stage, Variable(world, kVarmisCell)) || VarmisHeralds(stage, Variable(world, kMineKey));
}
void GAME VarmisFrame(u8* world) {
    int* stage = Variable(world, kVarmisStage, kValley);
    if (!Used(world, kValley)) {
        if (gVarmis.director) VarmisBar(world, false), port::weather::Guest(false, 0, 0), gVarmis.cleaned = gVarmis.early = false, gVarmis.handle = 0, gVarmis.step = VarmisState::Sleeps;
        return;
    }
    if (!gVarmis.cleaned && stage && *stage == kVarmisGone && Room(world) && !PauseOpen(world) && !gVarmis.marked) gVarmis.cleaned = true, CleanVarmis(world);
    // his death writes 4 there, as in the story
    if (gVarmis.early) {  // the story has its own way with him from here on
        if (stage && *stage >= 1) port::weather::Guest(false, 0, 0), gVarmis = {};
        return;
    }
    if (gVarmis.handle && stage && *stage >= 1 && *stage < kVarmisGone) *stage = kVarmisGone;
}
