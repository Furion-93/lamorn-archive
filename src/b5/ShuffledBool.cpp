// Random bool with probability p that avoids streaks and too regular patterns: the last 20 results are
// kept, the number of changes and the length of the current run are held within limits from tables
// indexed by the probability in percent. Names are guesses.
#include "types.h"
#include "util/Random.h"

namespace b5 {

extern const s32 kMaxChanges[50];      // 0x71013D0340
extern const s32 kMinChanges[50];      // 0x71013D0408
extern const s32 kMaxRunLikely[50];    // 0x71013D04D0
extern const s32 kMaxRunUnlikely[50];  // 0x71013D0598

bool NextShuffledBool(f32 p, bool* history, u32* seed);  // 0x7100688B00

// 0x7100688B00
bool NextShuffledBool(f32 p, bool* history, u32* seed) {
    __builtin_memmove(history, history + 1, 19);
    if (p <= 0.0f) {
        history[19] = false;
        return false;
    }
    if (p >= 1.0f) {
        history[19] = true;
        return true;
    }
    f32 q = p;
    if (p > 0.5f)
        q = 1.0f - p;  // cold
    s32 percent = (s32)(q * 100.0f + 0.5f);
    u32 index;
    if (percent > 0)
        index = percent - 1;
    else
        index = 0;  // cold
    *seed = StepRandom(*seed);
    f32 prod1 = (f32)(*seed & 0xFFFFFFF) * (1.0f / 268435456.0f);
    bool value = prod1 <= p;
    history[19] = value;

    s32 changes = 0;
    for (s32 i = 0; i < 19; ++i)
        if (history[i] != history[i + 1])
            ++changes;
    if (changes > kMaxChanges[index]) {
        value = history[18];
        history[19] = value;
    } else if (changes < kMinChanges[index]) {
        value = !history[18];
        history[19] = value;
    }

    s32 run = 1;
    for (s32 i = 18; i >= 0 && history[i] == value; --i)
        ++run;
    const s32* maxRun = value == (p > 0.5f) ? kMaxRunLikely : kMaxRunUnlikely;
    if (run > maxRun[index]) {
        value = !value;
        history[19] = value;
    }

    if (p >= 0.4f && p <= 0.6f) {
        if (value == history[15] && history[16] == history[12] && history[17] == history[13] &&
            history[18] == history[14]) {
            value = !value;
            history[19] = value;
        }
        if (history[14] && history[15] && history[16] && !history[17] && !history[18] && !value) {
            value = true;
            history[19] = value;
        } else if (!history[14] && !history[15] && !history[16] && history[17] && history[18] && value) {
            value = false;
            history[19] = value;
        }
    }
    return value;
}

}  // namespace b5
