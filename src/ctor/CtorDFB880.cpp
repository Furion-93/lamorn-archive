// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDFB880 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDFB880(ObjDFB880* self, u8* a1, u32 a2, u8* a3) __asm__("_Z10InitDFB880P9ObjDFB880PhmS1_");

// 0x7100DFB880
u32 InitDFB880(ObjDFB880* self, u8* a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 value60 = At<u8>(a1, 0x60);
    bool made = ((a2 == 0) && (value60 != 0));
    if (a2 == 0 && value60 != 0) {
        u64 field18 = self->mUnk18;
        At<u32>(locC, 0) = 0;
        At<u32>(loc8, 0) = 0;
        u64 method = At<u64>(At<u64>(field18, 0), 0x20);
        ((void (*)(u64, void*, u32, void*))method)(field18, a1, 0, locC);
        u64 field20 = self->mUnk20;
        u64 method2 = At<u64>(At<u64>(field20, 0), 0x20);
        ((void (*)(u64, void*, u32, void*))method2)(field20, a1, 0, loc8);
        u32 first = At<u32>(locC, 0);
        u32 first2 = At<u32>(loc8, 0);
        u64 third = At<u64>(a1, 0x10);
        u32 inner = 1 + (first2 - first);
        u32 inner2 = 0x3039 + At<u32>(third, 0) * 0x41C64E6D;
        At<u32>(third, 0) = inner2;
        u32 made4 = inner2 >> 16;
        u32 made5 = made4 / inner;
        u64 made6 = made4 - made5 * inner;
        At<u32>(a3, 0) = first + made6;
    }
    return made;
}
