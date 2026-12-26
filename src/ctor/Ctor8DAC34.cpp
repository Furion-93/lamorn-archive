// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gFrameStepTimes[] __asm__("g_71013BF400");
extern u32 G_7101826D70 __asm__("g_7101826D70");
bool Fn_710075255C(u64, u64, f32) __asm__("Fn_710075255C");
u64 Fn_71008DACE0(u64) __asm__("Fn_71008DACE0");

struct Obj8DAC34 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) __asm__("Fn_71008DAC34");

// 0x71008DAC34
u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71008DACE0(a2);
    bool m15;
    if (r0 == 0) {
        m15 = 0;  // cold
    } else {
        u64 v1 = At<u64>(self->mUnk00, 0x8);
        u64 v2 = At<u64>(v1, 0x8);
        u32 v3 = At<u16>(v2, 0x3C);
        u32 m3;
        if ((u64)v3 == 0) {
            m3 = 0xFFFFFFFF;
        } else {
            u32 v4 = At<u32>(r0, 0xC);
            u8* v5 = At<u8*>(v2, 0xE0);
            u32 m0;
            u64 l0 = 0;
            for (;;) {
                u64 t0 = (u64)(v5) + (l0 << 2);
                if (At<u32>(t0, 0) == v4) {
                    m0 = (u32)l0;
                    break;
                }
                if ((u64)v3 != (u64)((u8*)l0 + 0x1)) {
                    l0 = (u64)l0 + 0x1;
                    continue;
                }
                m0 = 0xFFFFFFFF;
                break;
            }
            m3 = m0;
        }
        u32 t1 = G_7101826D70 == 0;
        u64 t2 = (u64)&((f32*)(gFrameStepTimes))[(u64)(u32)t1];
        bool r1 = Fn_710075255C(v1, (u64)m3, At<f32>(t2, 0));
        m15 = !r1;
    }
    bool t5 = (r0 != 0) & m15;
    return t5;
}
