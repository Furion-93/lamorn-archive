// Adds up the values of one property (0x79AE3474) in a property block of a stream; every property is skipped by its
// size. Names are guesses.
#include "game/PropertyStream.h"

static constexpr u32 kSummedProperty = 0x79AE3474;

struct SumResult {
    bool mOk;    // x0
    u64 mTotal;  // x1
};

// ReadLongSwapLoaded's peek (mode 1): the position stays
inline u32 PeekLongSwapLoaded(CInputStream& in) {
    u32 value = 0;
    u32 result;
    if (!in.mInMemory)
        goto read;
    value = *(const u32*)(in.mData + in.mPos);
loaded:
    result = value;
    if (in.mNativeOrder == 0)
        goto swap;
done:
    return result;
swap:
    result = (result >> 24) | ((result >> 8) & 0xFF00) | ((result << 8) & 0xFF0000) | (result << 24);  // inline-cold
    goto done;  // inline-cold
read:
    in.Read(&value, 4, 1);  // inline-cold
    goto loaded;  // inline-cold
}

SumResult SumProperty(CInputStream& in) __asm__("_Z18PeekProperty770014R12CInputStream");

// W: equiv on tools/synth/PeekProperty770014.py: 89 %/95 % covered, 0 different, inconclusive only on the
// bytes next to the Read buffers (the frames differ); the original keeps everything in caller-saved
// registers and spills around the cold Read calls
// 0x7100770014
SumResult SumProperty(CInputStream& in) {
    u64 total = 0;  // hot 100000
    u32 count = ReadShortInline(in);
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongSwapLoaded(in);  // inline ReadLongSwapLoaded
        u16 size = ReadShortInline(in);
        if (id == kSummedProperty) {
            u32 value = PeekLongSwapLoaded(in);  // inline PeekLongSwapLoaded
            if (value != 0)
                total += value;
        }
        SkipInline(in, size);
    }
    return {true, total};
}
