// Runs the search for the best picture quality (QualityTest.h), once per present. Part of NvnGl.cpp.
// Beside it: whether the game reaches its frame rate at all (port/Advice.h).
// It is asked for in a menu, whose picture says nothing about the game (4 ms where the world takes 25), so it waits until the world shows.
std::atomic<bool> gAskQuality{false}, gEndQuality{false}, gQualityRuns{false};
void FindQuality() {
    if (gMode != Mode::Sdl) return;
    (gQualityRuns.exchange(true) ? gEndQuality : gAskQuality) = true;
    port::settings::Touch();
}
bool FindingQuality() { return gQualityRuns; }

QualityTest gQualityTest;  // the presenting thread's
struct CardShare {  // ms the card works per image, over as many as wanted; 0: the driver does not tell, as with OpenGL
    uint64_t from = 0;
    int images = 0;
    void Start() { from = vk::Times().busy, images = 0; }
    double Mean() const { return images ? (double)(vk::Times().busy - from) / 1e6 / images : 0; }
};
void TellQuality() {
    using namespace port;
    static const auto start = std::chrono::steady_clock::now();
    static double held = 0;
    static bool shown = false;  // TryQuality has the level
    static int chosen = 0;      // by the player, before
    static int usual = 60;
    static CardShare share;
    static int measured = -1;  // the level it is of
    static double shares[QualityTest::kLevels] = {};
    static const char* const kNames[] = {"V_HandheldPc", "V_Low", "V_Original", "V_High", "V_Ultra"};
    QualityTest& test = gQualityTest;
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    if (gAskQuality.exchange(false)) {
        usual = settings::UsualFrameRate();
        test.Start(usual);
        shown = false, chosen = settings::Position(settings::Quality), gEndQuality = false;
        Log("quality: looks for the best level once the game shows");
    }
    if (test.level < 0) return;
    const bool ends = gEndQuality.exchange(false), waits = SteadyMs() >= gWorldTill.load(std::memory_order_relaxed);
    const bool asIs = !ends && settings::Position(settings::Quality) == chosen && !settings::Comparing() && (!shown || settings::TriedQuality() == test.level);
    const auto turn = test.Look(now, waits, asIs);
    if (turn == QualityTest::kOver) {
        if (settings::TriedQuality() >= 0) settings::TryQuality(-1);
        Log("quality: stopped");
    } else if (turn == QualityTest::kWait) {
        if (shown) settings::TryQuality(-1), shown = false;  // a menu shows the player's own
        measured = -1;
        return;
    } else {
        const bool steady = !LoadingScreen() && held == pause::Seconds();
        held = pause::Seconds();
        if (measured != test.level || !steady) measured = test.level, share.Start();
        else share.images++;
        shares[measured] = share.Mean();
        if (!test.Next(now, steady)) {
            settings::TryQuality(test.level), shown = true;
            message::Progress("R_MsgMeasure", message::InGameLanguage(kNames[test.level]), test.Percent());
            return;
        }
        settings::TryQuality(-1);
        settings::SetPosition(settings::Quality, test.best);
        // even so too slow for the rate she plays with: a lower one that holds, so that the game keeps its speed
        const double ms = test.ms[test.best], card = shares[test.best];
        const advice::Limit limit = advice::LimitOf(ms, card);
        // it was tried with one step of the game per image, and 40 images have two: what the processor does not do at 60 does not fit there
        const int judged = usual > 30 && usual < 60 && limit == advice::Limit::Processor ? 60 : usual;
        const double smaller = limit == advice::Limit::Card && settings::Value(settings::DynamicScale) ? 0.64 : 1;  // the level has it, the trial went without: 80 % per side
        const int rate = advice::SlowerRate(judged, ms * smaller, card * smaller);
        if (rate) settings::LowerFrameRate(rate);
        char text[80];
        std::snprintf(text, sizeof(text), " (%.0f FPS)", rate ? (double)rate : 1000 / ms);
        message::Show("R_MsgBest", message::InGameLanguage(kNames[test.best]) + text);
        Log("quality: %.1f, %.1f, %.1f, %.1f, %.1f ms per image (0: not tried), best level %d, there the card works %.1f ms", test.ms[0], test.ms[1], test.ms[2], test.ms[3], test.ms[4], test.best,
            shares[test.best]);
        if (rate) Log("quality: %d images per second is too much here, now %d", usual, rate);
    }
    gQualityRuns = false;
    settings::Touch();  // the row in the menu
}

// Every image that she plays in, with nothing else going on
void TellSlow() {
    using namespace port;
    static advice::SlowWatch watch;
    static auto last = std::chrono::steady_clock::now();
    static double held = 0;
    static uint64_t busy = 0;
    static bool counted = false;  // the image before too: else its time has something else in it
    const auto now = std::chrono::steady_clock::now();
    const double ms = std::chrono::duration<double, std::milli>(now - std::exchange(last, now)).count();
    const uint64_t work = vk::Times().busy;
    const double cardMs = (double)(work - std::exchange(busy, work)) / 1e6;
    const double pauses = pause::Seconds();
    const bool stood = std::exchange(held, pauses) != pauses;
    SDL_Window* const window = GetWindow();
    const bool plays = SteadyMs() < gWorldTill.load(std::memory_order_relaxed) && !gMenuOpen && !LoadingScreen() && !gQualityRuns && !stood && !vk::CompilesOpen() &&
                       window && (SDL_GetWindowFlags(window) & SDL_WINDOW_INPUT_FOCUS);
    if (!std::exchange(counted, plays) || !plays) return;
    const int fps = settings::Value(settings::FrameRate);
    static uint32_t generation = 0, state = 0;
    if (const uint32_t g = settings::Generation(); std::exchange(generation, g) != g)
        if (const uint32_t s = advice::State(); std::exchange(state, s) != s) watch.Reset();
    if (const int hz = DisplayRefreshRate(); LimitVsync() && hz > 0 && 1000.0 / hz > advice::Needed(fps) * advice::kLate) return;  // a display of 40 or 50 Hz is the limit
    if (watch.Next(ms, cardMs, fps)) advice::Slow(fps, watch.Ms(), watch.CardMs());
}
