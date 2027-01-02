// The entrance of Sylux EX, cut anew out of the story's scene, and what it shares with that of Carvex EX (CarvexIntro.inc). Part of SyluxEx.inc.
// The scene has its actors and its light in place for the shot of the moment only, so it runs on as it is, and only three things are ours: where it is
// seen from, how fast it runs, and what of it is left out (hidden and silent, while it is let run ahead). Shots without a line here are the game's.
// Its music, noises and voices are one track that begins with it and knows nothing of that. Unheard it is taken along (port::SoundGoesTo); once it is
// heard, nothing is left out any more and all runs at pace 1.
enum class Shot { Ours, Theirs, Hidden };
struct Cut {
    float from, to;                      // steps of 1/60 s of the scene
    Shot shot;
    float pace;                          // of the whole game, so also of the flames and the wave
    V3 eye[2] = {}, look[2] = {};        // from, to: degrees around him, meters off, meters over the floor
    float angle[2] = {}, roll = 0;       // of view, vertical; radians
    bool heard = false;                  // of what is hidden: the track plays on
    bool waits = false;                  // it comes after a shot of Samus: with the game's own cut, in the same image. Until then he stands elsewhere
};
constexpr V3 kHisPlace{-350, 523.4f, -175.5f};  // in the arena; he stays there from his landing on
constexpr float kLeaps = 10, kWaits = 30;  // meters by which the game's camera jumps at a cut; steps until a shot comes without one
constexpr float kAhead = 8, kHeardFrom = 590;  // the track plays on from here: he has landed
constexpr Cut kShots[] = {
    {0, 20, Shot::Hidden, 1},  // until its track plays
    {20, kHeardFrom, Shot::Hidden, kAhead},  // the rift, his landing
    // he gets up, already burning: low, from in front of him
    {kHeardFrom, 700, Shot::Ours, 1, {{200, 10, 0.35f}, {195, 6.5f, 0.5f}}, {{180, -4, 1.5f}, {180, 0, 2.2f}}, {0.9f, 0.75f}, 0.05f},
    // Samus gets up. Then "Just you and me, Samus": his fist
    {865, 1036, Shot::Ours, 1, {{230, 6, 0.5f}, {195, 3.8f, 1.2f}}, {{0, 0, 2.4f}, {0, 0, 2.9f}}, {0.75f, 0.7f}, -0.05f, false, true},
    // the blow, and a quarter round him
    {1036, 1124, Shot::Ours, 1, {{150, 9.5f, 0.4f}, {240, 12, 1.4f}}, {{0, 0, 2.4f}, {0, 0, 2.2f}}, {0.9f, 0.85f}},
    // the ring of fire, and Samus takes aim. Then "Come on! Let's end this"
    {1422, 1572, Shot::Ours, 1, {{165, 10, 0.5f}, {182, 5.2f, 1.6f}}, {{0, 0, 2.8f}, {0, 0, 3.9f}}, {0.7f, 0.65f}, 0.03f, false, true},
};
constexpr float kSaid = 1596;  // his words end. What is left of the scene runs at pace 1: at its end the game brings back her displays, which a fast one misses
// Once it has been seen: only its last two seconds, face to face, which lead into the fight without a cut
constexpr Cut kBrief[] = {
    {0, 20, Shot::Hidden, 1},
    {20, kSaid, Shot::Hidden, kAhead},  // his words, also below the picture
};
// His end, as the story has it: first he is not there yet, and it is left before its last steps
constexpr Cut kFall[] = {
    {.from = 0, .to = 12, .shot = Shot::Hidden, .pace = 1, .heard = true},
    {.from = 985, .to = 99999, .shot = Shot::Hidden, .pace = 1, .heard = true},
};
// What a boss has of the story's scenes: that of his coming, he in it, the place our cameras look at, and its steps (1/60 s)
struct Film {
    Guid scene, actor;
    V3 place;
    int shows, gathers, strikes, calms;  // he is to be seen; his aura begins to stir; it breaks out, with a wave; it is as in the fight
    float heard, said, burns;            // from here on the picture follows the track, until there; the aura is seen from here on
    std::span<const Cut> whole, brief, fall;
    Guid falling, fallen;                // the scene of his end, and he in it
    Guid stays, fells, maySkip;          // relays for it: what has to be asleep before; that begins it; that allows the button. kNone: there is none
    float ends;                          // of the picture of it: the window comes
    float out[2];                        // his aura goes out in it; the same: there is none
    bool parts;                          // he is not there in all shots of his coming
};
const Film& TheFilm();
constexpr float kVeils = 0.5f;  // seconds before a hidden part after he was seen: the picture gets dark
constexpr float kBurnsFrom = 500, kGathers = 0.45f;  // his aura is seen from here on; how much of it before his fist
constexpr float kOff = 6, kOn = 2, kCatches = 6;         // steps: how far picture and track may be apart; until they are together again; how soon
// The pace by which the picture stays with its track, whatever the images take. It holds for a whole image, which can have more steps than one
[[gnu::noinline]] void Follows(Ex* ex) {
    const float heard = (float)((port::SoundSeconds() - ex->sound) * 60), apart = ex->time - heard;
    ex->apart = std::fabs(apart) > (ex->apart ? kOn : kOff);
    ex->pace = ex->apart ? std::clamp(1 - apart / kCatches, 0.7f, 3.5f) : 1;
}
// The scene counts its steps, however long they are; we need its time
[[gnu::noinline]] void IntroStep(Ex* ex, float seconds, int step) {
    if (step < ex->counted || !ex->counted) ex->sound = port::SoundSeconds() - step / 60.0;
    if (step < ex->counted || step > ex->counted + 8) ex->time = (float)step;
    else if (step != ex->counted) ex->time += seconds * 60;  // it stands at its end
    ex->counted = step, ex->step = (int)ex->time, ex->cut = nullptr;
    const Cut* next = nullptr;
    const Film& film = TheFilm();
    for (const Cut& cut : ex->falls ? film.fall : ex->brief ? film.brief : film.whole) {
        if (ex->time >= cut.from && ex->time < cut.to) ex->cut = &cut;
        if (!next && cut.from > ex->time && cut.shot == Shot::Hidden) next = &cut;
    }
    static const bool log = std::getenv("MP4X_EX_LOG") != nullptr;
    if (log && ex->step / 6 != ex->told6) ex->told6 = ex->step / 6, port::Log("ex scene: %.0f, track %+.0f", ex->time, ex->time - (port::SoundSeconds() - ex->sound) * 60);
    ex->pace = ex->cut ? ex->cut->pace : 1;
    if (!ex->falls && !ex->brief && ex->time >= film.heard && ex->time < film.said) Follows(ex);
    ex->veils = next && ex->time > film.burns && ex->time >= next->from - kVeils * 60 * ex->pace && !(ex->cut && ex->cut->shot == Shot::Hidden);
    // also in the first step after a hidden part, before Cover lets go: that one was still a long one
    if (ex->silent || (ex->cut && ex->cut->shot == Shot::Hidden && !ex->cut->heard)) port::SoundGoesTo(ex->sound + ex->time / 60);
}
V3 Around(V3 c) { return TheFilm().place + V3{std::cos(c.x * 0.0174533f) * c.y, c.z, std::sin(c.x * 0.0174533f) * c.y}; }
[[gnu::noinline]] bool IntroEye(Ex& ex, float (*matrix)[4], float* angle) {
    const V3 theirs{matrix[0][3], matrix[1][3], matrix[2][3]}, way = theirs - ex.theirs;  // where the game sees it from
    if (Dot(way, way) > kLeaps * kLeaps) ex.leapt = ex.time;
    ex.theirs = theirs;
    const Cut* const cut = ex.cut;
    if (!cut || cut->shot != Shot::Ours || (cut->waits && ex.leapt < cut->from && ex.time < cut->from + kWaits)) return false;
    const float at = Ease((ex.time - cut->from) / (cut->to - cut->from));
    const V3 eye = Around(Mix(cut->eye[0], cut->eye[1], at));
    Put(matrix, eye, Around(Mix(cut->look[0], cut->look[1], at)) - eye, cut->roll);
    *angle = cut->angle[0] + (cut->angle[1] - cut->angle[0]) * at;
    return true;
}
