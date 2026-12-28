// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD65A00 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

u64 InitD65A00(ObjD65A00* self, u32 a1);

// 0x7100D65A00
[[gnu::cold]] u64 InitD65A00(ObjD65A00* self, u32 a1) {
    alignas(1) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = (u64)(self->mUnk10);
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t3 = ((u64)((u8*)((u64)(frame)) + (u64)(((t0 >> 3) & 0x1FFFFFFFFFFFFFF8ull))));
    u64 t4 = At<u64>(t3, 0) >> (t0 & 63);
    if ((((u32)t4 >> 0) & 1) == 0) {
        return 0;
    }
    u8* first = (u8*)self + ((u64)self->mUnk20 & 0x7FFF);
    u64 count = self->mUnk22;
    struct Entry { u16 mKey, mOffset; };
    Entry* end = (Entry*)first + count;
    Entry* it = (Entry*)first;
    if (count != 0) {
        u64 n = count;
        for (;;) {
            u64 half = n >> 1;
            Entry* mid = it + half;
            u32 key = mid->mKey;
            u64 rest = n + (~half);
            u64 nextN = (s32)key < (s32)a1 ? rest : half;
            Entry* nextIt = (s32)key < (s32)a1 ? mid + 1 : it;
            n = nextN;
            it = nextIt;
            if ((s64)nextN > 0) {
                continue;
            }
            break;
        }
    }
    if (it == end || it->mKey > (s32)a1) {  // cold
        it = end;  // cold
        asm("" : "+r"(it));  // cold
    }
    return (u64)((u8*)self + (it->mOffset & 0x3FFF));
}
