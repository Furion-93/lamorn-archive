// Runs the search for the best picture quality (QualityTest.h), once per present. Part of NvnGl.cpp.
std::atomic<bool> gAskQuality{false}, gQualityRuns{false};
void FindQuality() {
    if (gMode != Mode::Sdl || gQualityRuns.exchange(true)) return;
    gAskQuality = true;
    port::settings::Touch();
}
bool FindingQuality() { return gQualityRuns; }

QualityTest gQualityTest;  // the presenting thread's
void TellQuality() {
    using namespace port;
    static const auto start = std::chrono::steady_clock::now();
    static double held = 0;
    static const char* const kNames[] = {"V_Low", "V_Original", "V_High", "V_Ultra"};
    QualityTest& test = gQualityTest;
    if (gAskQuality.exchange(false)) {
        test.Start(settings::Value(settings::FrameRate));
        settings::TryQuality(test.level);
        Log("quality: looking for the best level");
    }
    if (test.level < 0) return;
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    const bool steady = !LoadingScreen() && held == pause::Seconds();
    held = pause::Seconds();
    if (settings::TriedQuality() != test.level) {  // the player changed something meanwhile, or compares
        test.Stop();
        Log("quality: stopped");
    } else if (test.Next(now, steady)) {
        settings::TryQuality(-1);
        settings::SetPosition(settings::Quality, test.best);
        char text[80];
        std::snprintf(text, sizeof(text), " (%.0f FPS)", 1000 / test.ms[test.best]);
        message::Show("R_MsgBest", message::InGameLanguage(kNames[test.best]) + text);
        Log("quality: %.1f, %.1f, %.1f, %.1f ms per image (0: not tried), best level %d", test.ms[0], test.ms[1], test.ms[2], test.ms[3], test.best);
    } else {
        settings::TryQuality(test.level);
        message::Progress("R_MsgMeasure", message::InGameLanguage(kNames[test.level]), test.Percent());
        return;
    }
    gQualityRuns = false;
    settings::Touch();  // the row in the menu
}
