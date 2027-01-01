#pragma once
// Suggestions for slow computers. The port never changes a choice of the player by itself: it asks, once.
// At the first title menu: a picture quality for a weak graphics card, if nothing about the picture has been chosen yet.
// In a game that does not reach its frame rate: a note, and in the next pause menu a lower rate, which gives back the speed of the game.
// The rules are here, without a renderer and a clock; src/pcmenu/Advice.cpp asks, nvn/QualityPass.inc measures.
#include <algorithm>
#include <cstdint>
#include <string>

namespace port::advice {

enum class Card { Unknown, Discrete, Integrated, Software };
struct Computer {
    Card card = Card::Unknown;
    uint64_t videoMemory = 0;  // bytes of its own, 0: not known
    int memoryMib = 0, threads = 0;
    std::string cardName;
};

constexpr int kNoLevel = -1, kHandheldLevel = 0, kLowLevel = 1;  // of settings::Quality
// The level to suggest, kNoLevel: the standard one is fine, or nothing is known. Room for error: what it misses, SlowWatch finds
inline int LevelFor(const Computer& c) {
    const bool smallPc = (c.memoryMib > 0 && c.memoryMib < 7000) || (c.threads > 0 && c.threads <= 4);  // "8 GB" less what its graphics take
    switch (c.card) {
    case Card::Software: return kHandheldLevel;
    case Card::Integrated: return smallPc ? kHandheldLevel : kLowLevel;
    case Card::Discrete: return c.videoMemory && c.videoMemory < 3584ull << 20 ? kLowLevel : kNoLevel;  // cards of 2 and 3 GB
    default: return kNoLevel;
    }
}

// What sets the speed: work of the card per image against the image's time; cardMs 0: not known
enum class Limit { Unknown, Processor, Card };
inline Limit LimitOf(double ms, double cardMs) { return cardMs <= 0 || ms <= 0 ? Limit::Unknown : cardMs >= ms * 0.85 ? Limit::Card : Limit::Processor; }

// The frame rate that is right for a player whose images take ms at the rate `fps` (0: no limit); 0: this one holds, or none is lower.
// 40 images are 80 steps of the game per second, 30 are 60: what a processor cannot do at 60, it cannot do at 40 either
inline double Needed(int fps) { return 1000.0 / (fps > 0 && fps < 60 ? fps : 60); }  // above 60 the game keeps its speed down to 60
constexpr double kLate = 1.08;
inline int SlowerRate(int fps, double ms, double cardMs) {
    if ((fps > 0 && fps <= 30) || ms <= Needed(fps) * kLate) return 0;
    if (fps > 0 && fps <= 40) return 30;
    const Limit limit = LimitOf(ms, cardMs);
    return (limit == Limit::Card && ms * 1.05 <= 25) || (limit == Limit::Unknown && ms <= 20) ? 40 : 30;
}

// Is the game too slow for good? Fed with each image that she plays in. Parts of ten seconds, and most of a minute has to be slow: a fight, a new
// room or shaders that come for the first time are no reason
class SlowWatch {
public:
    static constexpr double kPart = 10, kFirst = 60, kLongest = 0.25;  // seconds; an image longer than the last one is a hitch
    static constexpr int kParts = 6, kSlow = 5;
    // true: now it is known, once until Reset. ms: of the image, cardMs: work of the card for it
    bool Next(double ms, double cardMs, int fps) {
        if (fps != mFps) Reset(), mFps = fps;
        if (mDone || ms <= 0 || ms > kLongest * 1000) return false;
        if (mPlayed < kFirst) return mPlayed += ms / 1000, false;
        mMs += ms, mCard += cardMs, mImages++;
        if (mMs < kPart * 1000) return false;
        Part& p = mPart[mCount++ % kParts];
        p = {mMs / mImages, mCard / mImages};
        mMs = mCard = 0, mImages = 0;
        if (mCount < kParts) return false;
        int slow = 0;
        double ms2 = 0, card = 0;
        for (const Part& q : mPart)
            if (q.ms > Needed(fps) * kLate) slow++, ms2 += q.ms, card += q.card;
        if (slow < kSlow || p.ms <= Needed(fps) * kLate) return false;
        mAverage = ms2 / slow, mAverageCard = card / slow;
        return mDone = true;
    }
    double Ms() const { return mAverage; }
    double CardMs() const { return mAverageCard; }
    void Reset() { *this = {}; }

private:
    struct Part {
        double ms = 0, card = 0;
    };
    Part mPart[kParts];
    double mPlayed = 0, mMs = 0, mCard = 0, mAverage = 0, mAverageCard = 0;
    int mImages = 0, mCount = 0, mFps = -1;
    bool mDone = false;
};

uint32_t State();  // another one as soon as something is set that the speed depends on: what was measured before is void
void Know(const Computer& computer);  // the renderer, once it runs
void Slow(int fps, double ms, double cardMs);  // the presenting thread: SlowWatch says so
void Plays(bool paused);              // the game, in every image of a world that is played
void ListRuns();                      // a list of the game's menus takes input: the time to ask

}  // namespace port::advice
