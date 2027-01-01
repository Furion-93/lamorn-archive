// Asks what include/port/Advice.h suggests, in the window of port/Message.h
#include "port/Advice.h"

#include <SDL.h>

#include <atomic>
#include <chrono>
#include <cmath>
#include <mutex>

#include "port/Message.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port::advice {
namespace {

using message::InGameLanguage;

std::mutex gLock;
Computer gComputer;
struct {
    int fps = 0, rate = 0;
    uint32_t state = 0;
    double ms = 0;
    Limit limit = Limit::Unknown;
} gSlow;  // rate 0: nothing to ask
std::atomic<bool> gKnown{false}, gPlayed{false}, gPaused{false};
std::atomic<int64_t> gPlaysAt{-100000}, gPausedSince{0}, gListsSince{0}, gListAt{-100000};

constexpr int64_t kSettles = 700;  // ms a menu is there before a window comes over it

int64_t Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

bool OfPicture(settings::Id id) { return settings::QualityValue(id, 0) != -1000 || id == settings::FrameRate || id == settings::DynamicScale; }
bool NothingChosen() {
    using namespace settings;
    for (int i = 0; i < kIds; i++) {
        const Id id = (Id)i;
        if (OfPicture(id) && (Stored(id) || Value(id) != Of(id).standard)) return false;
    }
    return true;
}

void Ask(const std::string& title, const std::vector<message::Row>& rows, const std::vector<message::Fact>& facts, void (*taken)(int)) {
    message::Choose(title, rows, {{quick::ButtonName(1), InGameLanguage("R_AdviceKeep")}, {quick::ButtonName(0), InGameLanguage("R_ChoiceTake")}}, facts, taken);
}

int gLevel = kNoLevel;  // that the window suggests
void LevelTaken(int answer) {
    Log("advice: picture quality %d %s", gLevel, answer == 0 ? "taken" : "declined");
    if (answer == 0) settings::SetPosition(settings::Quality, gLevel);
    settings::Touch();
}
void AskLevel() {
    settings::SetPosition(settings::LevelAdvice, 1);  // also if the program ends before an answer
    const Computer c = [] { std::lock_guard lock(gLock); return gComputer; }();
    gLevel = LevelFor(c);
    std::vector<message::Fact> facts;
    if (!c.cardName.empty()) facts.push_back({InGameLanguage("R_AdviceCard"), c.cardName.size() > 34 ? c.cardName.substr(0, 33) + "…" : c.cardName});
    if (c.card == Card::Discrete) facts.push_back({InGameLanguage("R_AdviceMemory"), std::to_string((int)std::lround((double)c.videoMemory / (1 << 30))) + " GB"});
    Ask(InGameLanguage("R_AdviceQuality"),
        {{InGameLanguage("Quality") + ": " + InGameLanguage(gLevel ? "V_Low" : "V_HandheldPc"), InGameLanguage(gLevel ? "R_AdviceLowAbout" : "R_AdviceHandheldAbout")},
         {InGameLanguage("R_AdviceKeep"), InGameLanguage("R_AdviceOriginalAbout")}},
        facts, LevelTaken);
}

int gRates[2] = {};
void RateTaken(int answer) {
    const int rate = answer >= 0 && answer < 2 ? gRates[answer] : 0;
    Log(rate ? "advice: %d images per second taken" : "advice: a lower frame rate declined", rate);
    if (rate) settings::SetValue(settings::FrameRate, rate);
    settings::Touch();
}
void AskRate(int fps, int rate, double ms, Limit limit) {
    settings::SetPosition(settings::RateAdvice, fps > 0 && fps < 60 ? 2 : 1);
    const int goal = (int)std::lround(1000 / Needed(fps));
    std::vector<message::Fact> facts = {{InGameLanguage("R_AdviceReached"), std::to_string((int)std::lround(1000 / ms)) + " / " + std::to_string(goal), -1}};
    if (limit != Limit::Unknown) facts.push_back({InGameLanguage("R_AdviceLimit"), InGameLanguage(limit == Limit::Card ? "R_AdviceCard" : "R_AdviceProcessor")});
    std::vector<message::Row> rows;
    gRates[0] = rate, gRates[1] = 0;
    if (goal == 60) gRates[1] = rate == 40 ? 30 : 40;  // the suggested one first
    for (const int r : gRates)
        if (r) rows.push_back({InGameLanguage("FrameRate") + ": " + std::to_string(r), InGameLanguage(r == rate ? ms > Needed(rate) * kLate ? "R_AdviceBestAbout" : "R_AdviceRateAbout" : r == 30 ? "R_AdviceCalmAbout" : "R_AdviceFastAbout")});
    rows.push_back({InGameLanguage("R_AdviceKeep"), InGameLanguage(goal == 60 ? "R_AdviceSlowAbout" : "R_AdviceUnevenAbout")});
    std::string title = InGameLanguage("R_AdviceRate");
    if (const size_t at = title.find('%'); at != title.npos) title.replace(at, 1, std::to_string(goal));
    Ask(title, rows, facts, RateTaken);
}

}  // namespace

uint32_t State() {
    uint32_t state = 2166136261u;
    for (int i = 0; i < settings::kIds; i++)
        if (const auto id = (settings::Id)i; OfPicture(id) || id == settings::RateAdvice) state = (state ^ (uint32_t)settings::Value(id)) * 16777619u;
    return state;
}

void Know(const Computer& computer) {
    std::lock_guard lock(gLock);
    gComputer = computer, gKnown = true;
    static const char* const kNames[] = {"unknown kind", "a card of its own", "part of the processor", "drawn by the processor"};
    const int level = LevelFor(computer);
    Log("advice: %s, %s, %llu MiB: %s", computer.cardName.c_str(), kNames[(int)computer.card], (unsigned long long)(computer.videoMemory >> 20),
        level == kNoLevel ? "the standard quality" : level == kLowLevel ? "low quality" : "quality for a handheld PC");
}

void Slow(int fps, double ms, double cardMs) {
    const int rate = SlowerRate(fps, ms, cardMs);
    const Limit limit = LimitOf(ms, cardMs);
    const bool told = settings::Value(settings::RateAdvice) >= (fps > 0 && fps < 60 ? 2 : 1);
    Log("advice: %.1f ms per image, the card works %.1f of them: %s is the limit; suggests %d images per second%s", ms, cardMs,
        limit == Limit::Card ? "the card" : limit == Limit::Processor ? "the processor" : "something", rate, told ? ", said before" : "");
    if (!rate || told) return;
    {
        std::lock_guard lock(gLock);
        gSlow = {fps, rate, State(), ms, limit};
    }
    message::Show("R_AdviceNote");
}

void Plays(bool paused) {
    const int64_t now = Ms();
    if (!paused || !gPaused || now - gPlaysAt > 1000) gPausedSince = now;
    gPaused = paused, gPlaysAt = now, gPlayed = true;
}

void ListRuns() {
    const int64_t now = Ms();
    if (now - gListAt.exchange(now) > 1000) gListsSince = now;
    if (message::Choosing()) return;
    if (!gPlayed) {  // the title's menu, before any game
        if (gKnown && now - gListsSince > kSettles && !settings::Value(settings::LevelAdvice) && LevelFor([] { std::lock_guard lock(gLock); return gComputer; }()) != kNoLevel &&
            NothingChosen())
            AskLevel();
        return;
    }
    if (!gPaused || now - gPlaysAt > 1000 || now - gPausedSince < kSettles) return;
    std::unique_lock lock(gLock);
    const auto slow = gSlow;
    gSlow = {};
    lock.unlock();
    if (slow.rate && State() == slow.state) AskRate(slow.fps, slow.rate, slow.ms, slow.limit);
}

}  // namespace port::advice
