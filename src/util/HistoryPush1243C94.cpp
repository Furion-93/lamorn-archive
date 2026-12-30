// Pushes a sample into a float history and returns its distance from the old average over ten
// samples (work3). Names are guesses.
#include "math/Abs.h"
#include "types.h"

struct History {
    u64 unk00;
    s32 mCount;        // 0x08
    f32 mSamples[1];   // 0x0C
};

f32 HistoryPush(History* h, f32 v) __asm__("_Z18HistoryPush1243C94P14History1243C94f");  // 0x7101243C94

// 0x7101243C94
f32 HistoryPush(History* h, f32 v) {  // hot 1
    s32 n = h->mCount;  // count 1000
    f32* samples = h->mSamples;  // count 1000
    f32 sum = 0.0f;  // count 1000
    if (n != 0) {
        const f32* p = samples;  // count 5
        s64 left = h->mCount * (s32)sizeof(f32);  // count 5
#pragma clang loop vectorize(disable) unroll(disable)  // count 5
        do  // count 1000
            sum += *p++;  // count 5
        while ((left -= 4) != 0);  // count 20
    }
    f32 avg = sum * 0.1f;  // count 1
    s64 last = n - 1;  // count 1
    if ((s32)n >= 2)  // count 10000
        __builtin_memmove(samples, samples + 1, last * 4);  // count 20
    samples[last] = v;  // count 20
    return Abs(avg - v);  // count 500
}
