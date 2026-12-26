// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

u64 Fn_7100129708(u64) __asm__("Fn_7100129708");
u64 Fn_7100129710(u64, void*, f32) __asm__("Fn_7100129710");
u64 Fn_71001297B4(u64, u64, void*, u64, f32) __asm__("Fn_71001297B4");
void Fn_71001BC368(u64, void*) __asm__("Fn_71001BC368");
void Fn_71001BC4E4(u64) __asm__("Fn_71001BC4E4");
Floats2f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
f32 Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");

struct Obj1295FC {
    u8 mPad00[0x36C];
    u32 mUnk36C;  // 0x36C
    u8 mPad370[0x30];
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x4];
    u64 mUnk3A8;  // 0x3A8
};

struct Arg1_1295FC {
    u8 mPad00[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

u64 Fn_71001295FC(Obj1295FC* self, Arg1_1295FC* a1, u64 a2) __asm__("Fn_71001295FC");

// 0x71001295FC
u64 Fn_71001295FC(Obj1295FC* self, Arg1_1295FC* a1, u64 a2) {
    alignas(8) u8 loc8[8];
    alignas(8) u8 loc0[8];
    Fn_71001BC4E4(a2);
    Fn_71001BC368(a2, (u8*)self + 0x378);
    u32 v0 = self->mUnk36C;
    Floats2f r2 = BoxCenter048F28(a1);
    f32 v1 = a1->mUnk0C;
    f32 v2 = a1->mUnk10;
    At<f32>(loc8, 0) = r2.f0;
    At<f32>(loc8, 0x4) = r2.f1;
    At<f32>(loc0, 0) = v1 - r2.f0;
    At<f32>(loc0, 0x4) = v2 - r2.f1;
    f32 r3 = Vec2Length(loc0);
    u64 v3 = (u64)(s32)self->mUnk3A0;
    u32 m7;
    if ((u32)v3 == 0) {
        m7 = v0;
    } else {
        u64 v4 = self->mUnk3A8;
        u32 m2;
        u64 l0 = v4;
        u64 l1 = v3 << 4;
        for (;;) {  // warm
            u64 t4 = l1 - 0x10ull;  // cold
            u64 nl0 = (u64)l0 + 0x10;  // cold
            u64 r4 = Fn_7100129710(At<u64>(l0, 0), loc8, r3);  // cold
            if (((u32)r4 & 0xFFu) != 2) {  // cold
                if (l1 != 0x10ull) {  // cold
                    l0 = nl0;  // cold
                    l1 = t4;  // cold
                    continue;  // cold
                } else {
                    m2 = v0;  // cold
                    break;  // cold
                }
            } else {
                u64 r5 = Fn_7100129708(At<u64>(l0, 0));  // cold
                m2 = (u32)r5;  // cold
                break;  // cold
            }
        }
        m7 = m2;
    }
    u32 v7 = self->mUnk36C;
    u64 m9;
    if ((s32)m7 >= (s32)v7) {
        m9 = 0;
    } else {
        u8* v8 = (u8*)self->mUnk3A8;
        u64 t6 = (u64)((u64)((s64)(u64)((u64)m7 << 32) >> 32) << 4);
        u32 t7 = (m7 < 1) ? 0 : (m7 - 1);
        u64 t8 = (u64)(v8) + t6;
        u64 v9 = At<u64>(t8, 0);
        u64 t9 = (u64)((u64)((s64)(u64)((u64)t7 << 32) >> 32) << 4);
        u64 t10 = (u64)(v8) + t9;
        u64 r6 = Fn_71001297B4(v9, At<u64>(t10, 0), loc8, a2, r3);
        m9 = r6;
    }
    return m9;
}
