// The span of 8-byte items (data +0x48) that the groups [first, last) cover: +0xC0 holds the running
// end offset of every group (count +0xA0), indices clamped to the last group. Names are guesses.
#include "types.h"

struct SpanE66518 {
    u64* mData;
    u32 mCount;
};

struct Groups {
    u8 unk00[0x48];
    u64* mItems;    // 0x48
    u8 unk50[0xA0 - 0x50];
    s32 mCount;     // 0xA0
    u8 unkA4[0xC0 - 0xA4];
    u32* mEnds;     // 0xC0

    SpanE66518 Span(u32 first, u32 last) const __asm__("_ZNK12GroupsE665184SpanEjj");  // 0x7100E66518
};

// 0x7100E66518
SpanE66518 Groups::Span(u32 first, u32 last) const {  // hot
    s32 count = mCount;
    const u32* ends = mEnds;
    u32 begin;
    if (first != 0) {
        u32 i = first - 1;
        begin = ends[i < (u32)count ? (u64)i : (u64)(s64)count - 1];
    } else {
        begin = 0;  // cold
    }
    u32 end = ends[(u32)count > last ? (u64)last : (u64)(s64)count - 1];
    return {mItems + begin, end - begin};
}
