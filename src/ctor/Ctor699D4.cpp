// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100069AD0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100069AD0");
void Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_71002C7F78(void*, void*, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(void*, void*, void*) __asm__("Fn_71002C813C");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj699D4;

struct Arg1_699D4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71000699D4(Obj699D4* self, Arg1_699D4* a1, u64 a2, u64 a3, f32 f0, f32 f1) __asm__("Fn_71000699D4");

// 0x71000699D4
u64 Fn_71000699D4(Obj699D4* self, Arg1_699D4* a1, u64 a2, u64 a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x40];
    u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x81C20ull);
    u64 v2 = At<u64>(t0, 0);
    void* m6;
    if (v2 == 0) {
        m6 = self;
    } else {
        Fn_7100069AD0(v2, a1, (u8*)self + 0x2C4, a3, f0, f1);
        m6 = self;
    }
    u8* v3 = At<u8*>(m6, 0x20);
    u32 v4 = At<u32>(m6, 0x18);
    At<u8>(frame, 0x3C) = 1;
    u64 v5 = At<u64>(v3, 0x38);
    At<u32>(frame, 0x8) = v4;
    RawMemcpy(frame + 0xC, v5, 0x30);
    Fn_71000C3ED4((u8*)m6 + 0x1D8, a1, m6, frame + 0x8, f0);
    u32 v6 = At<u8>(m6, 0x1C);
    At<u16>(frame, 0x8) = 1;
    At<u32>(frame, 0xC) = 0;
    u64 m17;
    if ((v6 & 0xF8u) != 0xD8u) {
        u64 r3 = Fn_71002C7F78(m6, a1, 1);
        m17 = r3;
    } else {
        u32 v7 = At<u16>(m6, 0x2D8);
        u64 m11;
        if ((v7 & 0x30u) == 0x20u) {
            At<u16>(m6, 0x2D8) = (u16)(v7 & 0xFFFFFBFFu);  // cold
            u64 r4 = Fn_71002C813C(m6, a1, frame + 0x8);  // cold
            m11 = r4;  // cold
        } else {
            u64 r5 = Fn_71002C7F78(m6, a1, 1);
            m11 = r5;
        }
        m17 = m11;
    }
    return m17;
}
