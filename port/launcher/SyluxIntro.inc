// The entrance of Sylux EX, cut anew out of the story's scene. Part of SyluxEx.inc.
// The scene has its actors and its light in place for the shot of the moment only, so it runs on as it is, and only three things are ours: where it is
// seen from, how fast it runs, and what of it is left out (hidden and silent, while it is let run ahead). Shots without a line here are the game's.
// Its music, noises and voices are one track that begins with it and knows nothing of that: it has to be taken along (port::SoundGoesTo, SoundPace).
enum class Shot { Ours, Hidden };
struct Cut {
    float from, to;                      // steps of 1/60 s of the scene
    Shot shot;
    float pace;                          // of the whole game, so also of the flames and the wave
    V3 eye[2] = {}, look[2] = {};        // from, to: degrees around him, meters off, meters over the floor
    float angle[2] = {}, roll = 0;       // of view, vertical; radians
};
constexpr V3 kHisPlace{-350, 523.4f, -175.5f};  // in the arena; he stays there from his landing on
constexpr float kAhead = 8, kSlowly = 0.4f;
constexpr Cut kShots[] = {
    {0, 20, Shot::Hidden, 1},  // until its track plays
    {20, 545, Shot::Hidden, kAhead},  // the rift, his landing
    // he gets up, already burning: low, from in front of him
    {545, 700, Shot::Ours, 1, {{200, 10, 0.35f}, {195, 6.5f, 0.5f}}, {{180, -4, 1.5f}, {180, 0, 2.2f}}, {0.9f, 0.75f}, 0.05f},
    {700, 890, Shot::Hidden, kAhead},  // Samus
    // "Just you and me, Samus": his fist
    {890, 1036, Shot::Ours, 1, {{230, 6, 0.5f}, {195, 3.8f, 1.2f}}, {{0, 0, 2.4f}, {0, 0, 2.9f}}, {0.75f, 0.7f}, -0.05f},
    // the blow, slowly, and once around him
    {1036, 1124, Shot::Ours, kSlowly, {{150, 9.5f, 0.4f}, {340, 12, 1.8f}}, {{0, 0, 2.4f}, {0, 0, 2.2f}}, {0.9f, 0.85f}},
    {1262, 1460, Shot::Hidden, kAhead},  // Samus again
    // "Come on! Let's end this"
    {1460, 1572, Shot::Ours, 1, {{165, 10, 0.5f}, {182, 5.2f, 1.6f}}, {{0, 0, 2.8f}, {0, 0, 3.9f}}, {0.7f, 0.65f}, 0.03f},
};
constexpr float kBurnsFrom = 500, kGathers = 0.45f;  // his aura is seen from here on; how much of it before his fist
// The scene counts its steps, however long they are; we need its time
[[gnu::noinline]] void IntroStep(Ex* ex, float seconds, int step) {
    if (step < ex->counted || !ex->counted) ex->sound = port::SoundSeconds() - step / 60.0;
    if (step < ex->counted || step > ex->counted + 8) ex->time = (float)step;
    else if (step != ex->counted) ex->time += seconds * 60;  // it stands at its end
    ex->counted = step, ex->step = (int)ex->time, ex->cut = nullptr;
    for (const Cut& cut : kShots)
        if (ex->time >= cut.from && ex->time < cut.to) ex->cut = &cut;
    ex->pace = ex->cut ? ex->cut->pace : 1;
    // also in the first step after a hidden part, before Cover lets go: that one was still a long one
    if (ex->covers || (ex->cut && ex->cut->shot == Shot::Hidden)) port::SoundGoesTo(ex->sound + ex->time / 60);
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
