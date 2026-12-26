// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100903680(u64, void*) __asm__("Fn_7100903680");

struct Obj9035C8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
};

struct Ret9035C8 {
    u8 mPad0[0x18];
};

struct Arg1_9035C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret9035C8 Fn_71009035C8(Obj9035C8* self, Arg1_9035C8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                        f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009035C8");

// 0x71009035C8
Ret9035C8 Fn_71009035C8(Obj9035C8* self, Arg1_9035C8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0,
                        f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    Ret9035C8 ret;
    void* m14;
    if ((u32)a2 != 1) {
        m14 = self;  // cold
    } else {
        u64 v0 = self->mUnk570;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l10 = self->mUnk568;
        for (;;) {
            if (l10 == v0) {
                break;
            }
            u64 v2 = a1->mUnk00;  // cold
            u64 v3 = a1->mUnk08;  // cold
            u64 v4 = a1->mUnk10;  // cold
            u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));  // cold
            u64 m0;  // cold
            if ((((u32)v4 >> 0) & 1) == 0) {  // cold
                m0 = v3;  // cold
            } else {
                u64 t1 = (u64)((u8*)At<u64>(t0, 0)) + v3;  // cold
                m0 = At<u64>(t1, 0);  // cold
            }
            Floats4f r0 = ((Floats4f (*)(u64, u64))m0)(t0, At<u64>(l10, 0x10));  // cold
            u64 nl10 = At<u64>(l10, 0x8);  // cold
            l0 = r0.f0;  // cold
            l1 = r0.f1;  // cold
            l2 = r0.f2;  // cold
            l3 = r0.f3;  // cold
            l8 = 0;  // cold
            l10 = nl10;  // cold
        }
        u64 v10 = self->mUnk38;
        f32 l16 = l0;
        f32 l17 = l1;
        f32 l18 = l2;
        f32 l19 = l3;
        f32 l20 = l4;
        f32 l21 = l5;
        f32 l22 = l6;
        f32 l23 = l7;
        u64 l24 = l8;
        u64 l25 = a2;
        u64 l26 = self->mUnk30;
        u64 l27 = a3;
        u64 l28 = a4;
        u64 l29 = a5;
        u64 l30 = a6;
        u64 l31 = a7;
        for (;;) {
            if (l26 == v10) {
                break;
            }
            u64 v11 = a1->mUnk00;
            u64 v12 = a1->mUnk08;
            u64 v13 = a1->mUnk10;
            u64 t2 = (u64)(v11 + (u64)((s64)v13 >> 1));
            u64 m2;
            if ((((u32)v13 >> 0) & 1) == 0) {
                m2 = v12;
            } else {
                u64 t3 = (u64)((u8*)At<u64>(t2, 0)) + v12;
                m2 = At<u64>(t3, 0);
            }
            Floats4f r1 = ((Floats4f (*)(u64, u64))m2)(t2, At<u64>(l26, 0x10));
            u64 nl26 = At<u64>(l26, 0x8);
            l16 = r1.f0;
            l17 = r1.f1;
            l18 = r1.f2;
            l19 = r1.f3;
            l24 = 0;
            l26 = nl26;
        }
        m14 = self;
    }
    new (&ret) Result(Fn_7100903680((u64)m14 + 0x1098ull, a1));
    return ret;
}
