// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71002BDE00(void*, void*, void*) __asm__("Fn_71002BDE00");
Floats3f FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct ObjA0D404;

struct Arg1_A0D404 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
};

Floats3f Fn_7100A0D404(ObjA0D404* self, Arg1_A0D404* a1) __asm__("Fn_7100A0D404");

// 0x7100A0D404
Floats3f Fn_7100A0D404(ObjA0D404* self, Arg1_A0D404* a1) {
    alignas(8) u8 loc18[8];
    u64 kind = Fn_71002BDE00(self, a1, loc18);
    u64 v0 = a1->mUnkA8;
    if ((u32)kind == 0)
        return LocalPoint2BAD3C_WorldPoint(v0 + (u64)((s64)At<s32>(loc18, 0) * 0x58) + 0x20);
    if ((u32)kind == 1) {  // cold
        u64 v6 = At<u64>(v0, 0x8);  // cold
        if (v6 != 0)  // cold
            return FramePoint2C14F0_WorldPoint(v6 + (u64)((s64)At<s32>(loc18, 0) * 0x28) + 0x18);  // cold
    }
    u64 frame = At<u64>(a1->mUnk20, 0x38);  // cold
    return At<Floats3f>(frame, 0x3C);
}
