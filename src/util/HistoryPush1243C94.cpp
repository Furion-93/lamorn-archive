// Pushes a sample into a float history and returns its distance from the old average over ten
// samples (work3). Names are guesses.
#include "types.h"

struct History {
    u64 unk00;
    s32 mCount;        // 0x08
    f32 mSamples[1];   // 0x0C
};

f32 HistoryPush(History* h, f32 v) __asm__("_Z18HistoryPush1243C94P14History1243C94f");  // 0x7101243C94

// M: block layout (the empty-history path is placed at the end) and memmove argument order
// 0x7101243C94
[[gnu::cold]] f32 HistoryPush(History* h, f32 v) {
    s64 n = h->mCount;
    f32* samples = h->mSamples;
    f32 sum = 0.0f;
    if (n != 0) {
        const f32* p = samples;
        s64 left = h->mCount * (s32)sizeof(f32);
#pragma clang loop vectorize(disable) unroll(disable)
        do
            sum += *p++;
        while ((left -= 4) != 0);
    }
    f32 avg = sum * 0.1f;
    s64 last = n - 1;
    if ((s32)n >= 2)
        __builtin_memmove(samples, samples + 1, last * 4);
    samples[last] = v;
    return __builtin_fabsf(avg - v);
}
