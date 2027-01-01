// The setting Horde: riders and grievers of Sol Valley keep coming, up to that many at once. Part of FreeGame.cpp, for every kind of game.
// An encounter of the director has a room of its own with a spawner (component DE522669) for its enemy. While the encounter runs, that
// spawner gets more to do: the game's own call for it, with a place on the ground around her. What it makes belongs to the room, so it
// counts for the encounter, falls, pays and goes with it like the game's own ones.
// by encounter; none: flyers that wait on the ground, and broodlings without a body of their own
constexpr struct { int encounter; Guid spawner; } kHordes[] = {
    {3, "a02fc85ef2762d00b204cfc8ecb464ce"}, {4, "7ddbc2be1267b700a600fc1bd8c80c73"}, {4, "8b5c31c6d784450fa509ada2d45f6dfe"},
    {5, "5c71dee471e7d203bc0e7221db63a580"}, {5, "782ef5f16d10f70e8c09542eb6f1b97e"}, {6, "4d51f623a8270a04a5068f786f9e7679"},
    {7, "c24bbcea9ff4d205bf01aa11378aa204"}, {8, "cd6bd9c19a86cc0c9b009dcca1f13b90"}, {9, "84e21d60976cce0d8807212c1b4a0a2e"},
    {10, "00a638a617b7b800b0023e3f34ad00c0"}, {11, "cefc532541ee5c06ad093f154d6862af"}};
constexpr float kHordeStep = 0.25f, kWave = 150, kWaveEnd = 90, kThin = 10;  // s of the game: between two enemies; one kind keeps coming; the rest of it may stay; left behind
constexpr float kHordeNear = 300, kHordePause = 3;                      // m; s between two encounters, also until the director looks for one again
constexpr int kPack = 25;                                          // grievers at once: they stay on the walkable ground their encounter brings, some 15 m wide
constexpr int kSpare = 8;                                          // so many more may be left behind
constexpr int kRoomFor = kComponentCount - 12000;                  // of the world's components; an enemy with all it brings has 340 to 400
constexpr float kSlow = 0.045f;                                    // s for a frame: no more enemies until it is faster again

struct HordeState {
    u8* director = nullptr;
    int encounter = -1, areas[12] = {};
    u32 weights[12] = {};
    double time = 1, since = 0, step = 0, thin = 0;  // s of the game
    i64 frame = 0;
    float pause = -1, mean = 0, last[3] = {}, speed = 0;
    int slow = 0, sent = 0, most = 0;
    bool held = false;  // the room has said that its own ones have fallen
    u32 random = 1;
};
HordeState gHorde;
float HordeRandom() {  // 0..1
    gHorde.random = gHorde.random * 1664525u + 1013904223u;
    return (float)(gHorde.random >> 8) / 16777216.0f;
}

// where the next one comes, in the game's form {id, 3 x 4 matrix, it counts}: false: no ground there
struct HordePlace {
    u32 id = ~0u;
    float m[3][4] = {};
    u8 valid = 1;
};
bool GAME PlaceAround(u8* world, const float* her, const float* ahead, bool onFoot, HordePlace* place) {
    const float turn = 2 * HordeRandom() - 1, view = std::atan2(ahead[0], ahead[1]);
    float angle, away;
    if (gHorde.speed > 25) angle = view + turn * 0.9f, away = 170 + 60 * HordeRandom();  // she rides fast: far ahead, else they never reach her
    else angle = view + (turn < 0 ? -1 : 1) * (1.0f + 2.1f * std::fabs(turn)), away = onFoot ? 25 + 20 * HordeRandom() : 70 + 40 * HordeRandom();  // not before her eyes
    const float x = std::sin(angle), z = std::cos(angle);
    const float from[3] = {her[0] + x * away, her[1] + 60, her[2] + z * away};
    float ground;
    if (!mp4x_ground(world, from, 140, &ground)) return false;
    // it looks at her
    place->m[0][0] = -z, place->m[0][2] = -x, place->m[0][3] = from[0];
    place->m[1][1] = 1, place->m[1][3] = ground + (onFoot ? 0.2f : 1.5f);
    place->m[2][0] = x, place->m[2][2] = -z, place->m[2][3] = from[2];
    return true;
}

// a fallen one lies there for a while
bool GAME Lives(u8* holder, u8* world) {
    u8* health = At<u8*>(holder, 0x88);
    return health && reinterpret_cast<float(GAME*)(u8*, u8*)>(At<void*>(At<u8*>(health, 0), 0x78))(health, world) > 0.001f;
}

bool HasHorde(int encounter) {
    if (encounter == port::pirates::kEncounter && port::pirates::Built()) return false;  // its room has another spawner now
    return std::any_of(std::begin(kHordes), std::end(kHordes), [&](const auto& x) { return x.encounter == encounter; });
}

void HordeOff(u8* director) {  // the director as the game has it
    if (gHorde.director != director) return;
    if (gHorde.pause >= 0 && At<float>(director, 0x238) == kHordePause) At<float>(director, 0x238) = gHorde.pause;
    if (u8* list = At<u8*>(director, 0xB0))
        for (int i = 0; i < 12; i++)
            if (u8* e = At<u8*>(list, 0x28 * (size_t)i)) {
                if (kEncounters[i].kind == kGriever) At<int>(e, 0x48) = gHorde.areas[i];
                At<u32>(e, 0x70) = gHorde.weights[i];
            }
    for (int k = 0; gHorde.held && k < std::min(2, At<int>(director, 0xC8)); k++)
        if (u8* s = director + 0xCC + 0x68 * (size_t)k; At<u32>(s, 0) == 4 && At<int>(s, 8) == gHorde.encounter) At<u8>(s, 0x61) = 1;
    gHorde = {};
    port::Log("horde: off");
}

void GAME RunHorde(u8* director, u8* world, float seconds) {
    int most = port::settings::Value(port::settings::Horde);
    HordeState& h = gHorde;
    u8* list = At<u8*>(director, 0xB0);
    if (!most || !list || At<int>(director, 0xA8) != 26) return HordeOff(director);
    const u8* self = PlayerEntity(world);
    if (!self || !At<u8*>(self, 0x38) || PauseOpen(world)) return void(h.frame = 0);
    const i64 ms = Ms();
    if (h.director != director) {
        h = {}, h.director = director, h.random = (u32)ms | 1;
        for (int i = 0; i < 12; i++)
            if (u8* e = At<u8*>(list, 0x28 * (size_t)i)) h.areas[i] = At<int>(e, 0x48), h.weights[i] = At<u32>(e, 0x70);
        port::Log("horde: up to %d enemies at once in Sol Valley", most);
    }
    // how long a frame takes, over the last second or so
    if (h.frame && ms - h.frame < 500) h.mean += ((float)(ms - h.frame) * 0.001f - h.mean) * 0.03f;
    h.frame = ms;
    const double now = h.time += seconds;
    // the next encounter comes soon, grievers anywhere, the kinds without a horde seldom
    if (At<float>(director, 0x238) != kHordePause) h.pause = At<float>(director, 0x238), At<float>(director, 0x238) = kHordePause;
    for (int i = 0; i < 12; i++) {
        u8* e = At<u8*>(list, 0x28 * (size_t)i);
        if (!e) continue;
        if (kEncounters[i].kind == kGriever) At<int>(e, 0x48) = 0;
        At<u32>(e, 0x70) = HasHorde(i) ? 1000 : 1;
    }
    u8* slot = nullptr;
    for (int k = 0; k < std::min(2, At<int>(director, 0xC8)); k++) {
        u8* s = director + 0xCC + 0x68 * (size_t)k;
        if (At<u32>(s, 0) == 4 && At<u32>(s, 8) < 12) slot = s;
        if (At<u32>(s, 0) == 7) At<float>(s, 0xC) = std::min(At<float>(s, 0xC), kHordePause);
    }
    // the room says when its own ones have fallen (+ 0x60, then it ends after + 0x50 s) and would take the others with it: it ends below
    if (slot && gHunt < 0 && HasHorde(At<int>(slot, 8)) && At<u8>(slot, 0x60)) At<u8>(slot, 0x60) = 0, At<float>(slot, 0x50) = 0, h.held = true;
    if (now - h.step < kHordeStep) return;
    const float* her = &At<float>(At<u8*>(self, 0x38), 0x3C);
    if (h.step) h.speed = std::hypot(her[0] - h.last[0], her[2] - h.last[2]) / (float)(now - h.step);
    std::memcpy(h.last, her, sizeof h.last), h.step = now;
    if (!mp4x_outside()) return;

    const int encounter = slot ? At<int>(slot, 8) : -1;
    if (encounter != h.encounter) {
        if (h.sent) port::Log("horde: encounter %d is over, %d enemies more, %d at once", h.encounter, h.sent, h.most);
        h.held = h.held && h.encounter < 0, h.encounter = encounter, h.since = h.thin = now, h.sent = h.most = 0;
    }
    if (slot && gHunt >= 0 && h.held) At<u8>(slot, 0x61) = 1, h.held = false;  // near a bounty Free Roam has its own fight
    if (!slot || gHunt >= 0) return;
    if (kEncounters[encounter].kind == kGriever) most = std::min(most, kPack);
    const u8* guid = At<u8*>(list, 0x28 * (size_t)encounter);
    u8* spawners[2] = {};
    int count = 0, near = 0, all = 0, used = 0;
    for (size_t i = 0; i < kComponentCount; i++) {
        u8* c = At<u8*>(world, kComponents + 16 * i);
        if (!c || (At<u32>(c, kHandle) & 0x1FFFF) != i) continue;
        used++;
        const u8* entity = At<u8*>(c, 0x20);
        const u8* room = entity ? At<u8*>(entity, 0x90) : nullptr;
        if (!room || std::memcmp(guid, room + kRoomGuid, 16)) continue;
        if (ComponentOf(world, entity, kHealth) == c && At<u8*>(entity, 0x38) && IsFoe(world, entity) && Lives(c, world)) {
            const float* at = &At<float>(At<u8*>(entity, 0x38), 0x3C);
            all++, near += std::hypot(at[0] - her[0], at[1] - her[1], at[2] - her[2]) < kHordeNear;
        }
        for (const auto& x : kHordes)
            if (const u8* info = At<u8*>(c, 0x10); x.encounter == encounter && count < 2 && info && x.spawner.Is(info + 0x10) && (At<u8>(c, kState) & 0xF8) == 0xD8)
                spawners[count++] = c;
    }
    h.most = std::max(h.most, near);
    // one kind for a while, then the next: at its end nothing new comes, and what is left of it goes when nobody fights it
    const bool ends = now - h.since > kWave || !count;
    const bool fits = encounter < 9 || At<u8>(director, 0x1D8);  // she rides away from grievers
    if (fits && (near >= most / 3 || all < most + kSpare)) h.thin = now;
    if ((ends && h.held && !all) || now - h.thin > kThin || (ends && now - h.since > (count ? kWave + kWaveEnd : kWaveEnd))) {
        At<u8>(slot, 0x61) = 1, h.thin = h.since = now;  // the game's own way out
        return port::Log("horde: encounter %d ends, %d near, %d in all", encounter, near, all);
    }
    if (ends || near >= most || all >= most + kSpare || used > kRoomFor) return;
    static const bool always = std::getenv("MP4_HORDE") != nullptr;  // tests on slow computers
    if (h.mean > kSlow && !always) {
        if (!h.slow++) port::Log("horde: %d enemies, a frame takes %.0f ms: no more until it is faster", near, h.mean * 1000);
        return;
    }
    const float ahead[2] = {At<float>(At<u8*>(self, 0x38), 8), At<float>(At<u8*>(self, 0x38), 0x28)};
    HordePlace place;
    if (!PlaceAround(world, her, ahead, At<u8>(director, 0x1D8), &place)) return;
    u8* spawner = spawners[count > 1 && HordeRandom() < 0.5f];
    if (u8* config = At<u8*>(spawner, 0x30)) At<int>(config, 0x98) = std::max(At<int>(config, 0x98), 100);  // so many of it may live
    struct { u64 count = 0; void* list = nullptr; } made;
    SpawnHere(spawner, world, &place, &made, ~0u);
    if (made.list) FreeGameMemory(made.list);
    h.sent++;
}
