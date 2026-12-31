// Runs the search for the best picture quality (QualityTest.h), once per present. Part of NvnGl.cpp.
// It is asked for in a menu, whose picture says nothing about the game (4 ms where the world takes 25), so it waits until the world shows.
std::atomic<bool> gAskQuality{false}, gEndQuality{false}, gQualityRuns{false};
void FindQuality() {
    if (gMode != Mode::Sdl) return;
    (gQualityRuns.exchange(true) ? gEndQuality : gAskQuality) = true;
    port::settings::Touch();
}
bool FindingQuality() { return gQualityRuns; }

QualityTest gQualityTest;  // the presenting thread's
void TellQuality() {
    using namespace port;
    static const auto start = std::chrono::steady_clock::now();
    static double held = 0;
    static bool shown = false;  // TryQuality has the level
    static int chosen = 0;      // by the player, before
    static const char* const kNames[] = {"V_HandheldPc", "V_Low", "V_Original", "V_High", "V_Ultra"};
    QualityTest& test = gQualityTest;
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    if (gAskQuality.exchange(false)) {
        test.Start(settings::UsualFrameRate());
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
        return;
    } else {
        const bool steady = !LoadingScreen() && held == pause::Seconds();
        held = pause::Seconds();
        if (!test.Next(now, steady)) {
            settings::TryQuality(test.level), shown = true;
            message::Progress("R_MsgMeasure", message::InGameLanguage(kNames[test.level]), test.Percent());
            return;
        }
        settings::TryQuality(-1);
        settings::SetPosition(settings::Quality, test.best);
        char text[80];
        std::snprintf(text, sizeof(text), " (%.0f FPS)", 1000 / test.ms[test.best]);
        message::Show("R_MsgBest", message::InGameLanguage(kNames[test.best]) + text);
        Log("quality: %.1f, %.1f, %.1f, %.1f, %.1f ms per image (0: not tried), best level %d", test.ms[0], test.ms[1], test.ms[2], test.ms[3], test.ms[4], test.best);
    }
    gQualityRuns = false;
    settings::Touch();  // the row in the menu
}
