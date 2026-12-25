#pragma once
// How far the graphics driver is with the programs the game gave us, for the message "Compiling shaders". The game brings them bit
// by bit and never says how many will come. Up to the title they are always the same ones, so there is a percentage; a level has
// hundreds to thousands, and there the number of finished ones shows that something goes on.
#include <algorithm>
#include <cstdint>

namespace port::nvn::gl {

struct ShaderProgress {
    static constexpr int kTitle = 708;     // programs until the title shows (counted 2026-12 with Vulkan; the log says "needed since the start")
    static constexpr int kFew = 12;        // so many new ones are not worth a message
    static constexpr double kSoon = 0.7;   // seconds: nor is a short wait
    static constexpr double kPause = 0.8;  // the next programs of the same load may come this late

    bool visible = false;
    int percent = -1;  // -1: not known, then `count` is what there is to say
    int count = 0;     // finished in this run

    // open: not finished yet; done, made: finished, and those of them (or still open) that no cache had, since the start;
    // loading: behind a black picture
    void Next(double now, int open, uint64_t done, uint64_t made, bool loading) {
        visible = false;
        if (made != lastMade) lastMade = made, madeAt = now;
        if (!running) {
            if (!open && made == madeBefore) return;
            running = true, start = busyAt = now;
            doneBefore = doneAtRest;
            toTitle = doneBefore < (uint64_t)kTitle * 9 / 10;
        }
        if (open || madeAt == now) busyAt = now;
        // a level loaded before the title was finished belongs to the same run: from there on their number, not "99 %" for minutes
        if (toTitle && done > (uint64_t)kTitle * 11 / 10) toTitle = false, doneBefore = kTitle;
        count = (int)(done - doneBefore);
        percent = toTitle ? std::min((int)(100 * done / kTitle), 99) : -1;
        if (now - busyAt > kPause) {
            running = false;
            madeInRun = made - madeBefore, seconds = busyAt - start;
            madeBefore = made, doneAtRest = done;
            return;
        }
        if (made - madeBefore < kFew || now - start < kSoon) return;
        if (open < kFew && !loading && !shows) return;  // a few in the middle of the game
        visible = shows = true;
    }
    // after a run: for the log
    bool Ended(uint64_t* programs, double* took) {
        if (running || !shows) return false;
        shows = false;
        *programs = madeInRun, *took = seconds;
        return true;
    }

private:
    bool running = false, shows = false, toTitle = false;
    double start = 0, busyAt = 0, madeAt = -1, seconds = 0;
    uint64_t lastMade = 0, madeBefore = 0, doneBefore = 0, doneAtRest = 0, madeInRun = 0;
};

}  // namespace port::nvn::gl
