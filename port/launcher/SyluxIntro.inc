// The entrance of Sylux EX, cut anew out of the story's scene. Part of SyluxEx.inc.
// The scene has its actors and its light in place for the shot of the moment only, so it runs on as it is, and only three things are ours: where it is
// seen from, how fast it runs, and what of it is left out (hidden and silent, while it is let run ahead). Shots without a line here are the game's.
// Its music, noises and voices are one track that begins with it and knows nothing of that. Once it is heard it plays on without a break: what is left
// out is made up by the slow shot before it, so that his words come when he says them (Cut::sound). Unheard it is taken along (port::SoundGoesTo).
enum class Shot { Ours, Theirs, Hidden };
struct Cut {
    float from, to;                      // steps of 1/60 s of the scene
    Shot shot;
    float pace;                          // of the whole game, so also of the flames and the wave
    V3 eye[2] = {}, look[2] = {};        // from, to: degrees around him, meters off, meters over the floor
    float angle[2] = {}, roll = 0;       // of view, vertical; radians
    float sound = 0;                     // the step its track has reached when the shot ends: the pace is made for that, `pace` is only the first guess
    bool heard = false;                  // of what is hidden: the track plays on
};
constexpr V3 kHisPlace{-350, 523.4f, -175.5f};  // in the arena; he stays there from his landing on
constexpr float kAhead = 8, kSlowly = 0.5f, kSlowest = 0.25f, kQuickest = 2;
constexpr Cut kShots[] = {
    {0, 20, Shot::Hidden, 1},  // until its track plays
    {20, 545, Shot::Hidden, kAhead},  // the rift, his landing
    // he gets up, already burning: low, from in front of him, slowly
    {545, 700, Shot::Ours, 0.48f, {{200, 10, 0.35f}, {195, 6.5f, 0.5f}}, {{180, -4, 1.5f}, {180, 0, 2.2f}}, {0.9f, 0.75f}, 0.05f, 890 - 190 / kAhead},
    {.from = 700, .to = 890, .shot = Shot::Hidden, .pace = kAhead, .heard = true},  // Samus
    // "Just you and me, Samus": his fist
    {890, 1036, Shot::Ours, 1, {{230, 6, 0.5f}, {195, 3.8f, 1.2f}}, {{0, 0, 2.4f}, {0, 0, 2.9f}}, {0.75f, 0.7f}, -0.05f},
    // the blow, slowly, and once around him
    {1036, 1124, Shot::Ours, kSlowly, {{150, 9.5f, 0.4f}, {340, 12, 1.8f}}, {{0, 0, 2.4f}, {0, 0, 2.2f}}, {0.9f, 0.85f}, 0, 1214},
    {.from = 1124, .to = 1262, .shot = Shot::Theirs, .pace = 0.62f, .sound = 1460 - 198 / kAhead},  // the ring of fire, as the game shows it
    {.from = 1262, .to = 1460, .shot = Shot::Hidden, .pace = kAhead, .heard = true},  // Samus again
    // "Come on! Let's end this"
    {1460, 1572, Shot::Ours, 1, {{165, 10, 0.5f}, {182, 5.2f, 1.6f}}, {{0, 0, 2.8f}, {0, 0, 3.9f}}, {0.7f, 0.65f}, 0.03f},
};
// Once it has been seen: only his blow, from close in front of him, on the way off
constexpr Cut kBrief[] = {
    {0, 20, Shot::Hidden, 1},
    {20, 1036, Shot::Hidden, kAhead},
    {1036, 1124, Shot::Ours, 0.7f, {{174, 5, 0.9f}, {192, 10, 1.7f}}, {{0, 0, 2.9f}, {0, 0, 2.5f}}, {0.8f, 0.9f}, 0.04f},
    {1124, 99999, Shot::Hidden, kAhead},
};
// His end, as the story has it: first he is not there yet, and it is left before its last steps
constexpr Cut kFall[] = {
    {.from = 0, .to = 12, .shot = Shot::Hidden, .pace = 1, .heard = true},
    {.from = 985, .to = 99999, .shot = Shot::Hidden, .pace = 1, .heard = true},
};
// What is left out goes by behind the colour of his aura: the picture turns to it before, and comes back out of it. The first part is black, as the loading before it
constexpr uint32_t kVeil = 0x4A12A0;
constexpr float kVeils = 0.5f;  // seconds before it
constexpr float kBurnsFrom = 500, kGathers = 0.45f;  // his aura is seen from here on; how much of it before his fist
constexpr float kHeardFrom = 545, kQuickly = 16;         // the track plays on from here
constexpr float kOff = 6, kOn = 2, kCatches = 6;         // steps: how far picture and track may be apart while he speaks; until they are together again; how soon
// The pace by which the picture stays with its track, whatever the images take. It holds for a whole image, which can have more steps than one
[[gnu::noinline]] void Follows(Ex* ex) {
    const float heard = (float)((port::SoundSeconds() - ex->sound) * 60), apart = ex->time - heard;
    if (const Cut* const cut = ex->cut; cut && cut->heard) {  // not beyond its end
        const float left = cut->to - ex->time;
        ex->pace = std::min(std::clamp(left / std::max(cut->to - heard, 1.0f), 1.0f, kQuickly), left / (port::GameStep() * 60 * (float)port::GameSteps()));
    } else if (cut && cut->sound > 0) {
        const float left = cut->to - ex->time;
        if (left > 12 || ex->slow <= 0) ex->slow = std::clamp(left / std::max(cut->sound - heard, 1.0f), kSlowest, kQuickest);
        ex->pace = ex->slow;
    } else {
        ex->apart = std::fabs(apart) > (ex->apart ? kOn : kOff);
        ex->pace = ex->apart ? std::clamp(1 - apart / kCatches, 0.7f, 3.5f) : 1;
    }
}
// The scene counts its steps, however long they are; we need its time
[[gnu::noinline]] void IntroStep(Ex* ex, float seconds, int step) {
    if (step < ex->counted || !ex->counted) ex->sound = port::SoundSeconds() - step / 60.0;
    if (step < ex->counted || step > ex->counted + 8) ex->time = (float)step;
    else if (step != ex->counted) ex->time += seconds * 60;  // it stands at its end
    const Cut* const was = ex->cut;
    ex->counted = step, ex->step = (int)ex->time, ex->cut = nullptr;
    const Cut* next = nullptr;
    const Cut* const first = ex->falls ? kFall : ex->brief ? kBrief : kShots;
    for (const Cut* cut = first; cut < first + (ex->falls ? std::size(kFall) : ex->brief ? std::size(kBrief) : std::size(kShots)); cut++) {
        if (ex->time >= cut->from && ex->time < cut->to) ex->cut = cut;
        if (!next && cut->from > ex->time && cut->shot == Shot::Hidden) next = cut;
    }
    if (ex->cut != was) ex->slow = 0;
    ex->pace = ex->cut ? ex->cut->pace : 1;
    if (!ex->falls && !ex->brief && ex->time >= kHeardFrom) Follows(ex);
    ex->veils = next && ex->time > kBurnsFrom && ex->time >= next->from - kVeils * 60 * ex->pace && !(ex->cut && ex->cut->shot == Shot::Hidden);
    // also in the first step after a hidden part, before Cover lets go: that one was still a long one
    if (ex->silent || (ex->cut && ex->cut->shot == Shot::Hidden && !ex->cut->heard)) port::SoundGoesTo(ex->sound + ex->time / 60);
}
V3 Around(V3 c) { return kHisPlace + V3{std::cos(c.x * 0.0174533f) * c.y, c.z, std::sin(c.x * 0.0174533f) * c.y}; }
[[gnu::noinline]] bool IntroEye(const Ex& ex, float (*matrix)[4], float* angle) {
    const Cut* const cut = ex.cut;
    if (!cut || cut->shot != Shot::Ours) return false;
    const float at = Ease((ex.time - cut->from) / (cut->to - cut->from));
    const V3 eye = Around(Mix(cut->eye[0], cut->eye[1], at));
    Put(matrix, eye, Around(Mix(cut->look[0], cut->look[1], at)) - eye, cut->roll);
    *angle = cut->angle[0] + (cut->angle[1] - cut->angle[0]) * at;
    return true;
}
