// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100241C80(void*, u64) __asm__("Fn_7100241C80");
void Fn_7100241E54(void*, u64, u64, void*, u64) __asm__("Fn_7100241E54");

struct Obj241B50 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x1C];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x1C];
    u32 mUnk5C;  // 0x5C
};

u64 Fn_7100241B50(Obj241B50* self, u8* a1, u64 a2) __asm__("Fn_7100241B50");

// 0x7100241B50
u64 Fn_7100241B50(Obj241B50* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x110];
    u32 v0 = At<u32>(a1, 0x8);
    u32 m7;
    u64 m5;
    if (v0 == 0x1u) {
        Fn_7100241C80((frame + 0x0), a2);
        u64 v1 = (u64)(s32)self->mUnk3C;
        Fn_7100241E54((u8*)self + 0x20, v1, 0x1, (frame + 0x0), 0x0);
        u64 r2 = Fn_71000C4DC4((frame + 0x38));
        m7 = 0x0;
        m5 = r2;
    } else {
        u32 m1;
        u32 m2;
        if (v0 == 0x3u) {
            m1 = 0x1;
            m2 = 0x0;
        } else {
            u32 m0;
            if (v0 != 0x2u) {
                m0 = 0x0;
            } else {
                m0 = 0x1;
            }
            m1 = 0x0;
            m2 = m0;
        }
        Fn_7100241C80((frame + 0x0), a2);
        u64 v2 = (u64)(s32)self->mUnk1C;
        Fn_7100241E54(self, v2, 0x1, (frame + 0x0), 0x0);
        u64 r5 = Fn_71000C4DC4((frame + 0x38));
        u64 m3;
        if (((m1 >> 0) & 1) != 0) {
            m3 = r5;
        } else {
            Fn_7100241C80((frame + 0x0), a2);
            u64 v3 = (u64)(s32)self->mUnk3C;
            Fn_7100241E54((u8*)self + 0x20, v3, 0x1, (frame + 0x0), 0x0);
            u64 r8 = Fn_71000C4DC4((frame + 0x38));
            m3 = r8;
        }
        m7 = m2;
        m5 = m3;
    }
    u64 m8;
    if (((m7 >> 0) & 1) != 0) {
        m8 = m5;
    } else {
        Fn_7100241C80((frame + 0x0), a2);
        u64 v4 = (u64)(s32)self->mUnk5C;
        Fn_7100241E54((u8*)self + 0x40, v4, 0x1, (frame + 0x0), 0x0);
        u64 r11 = Fn_71000C4DC4((frame + 0x38));
        m8 = r11;
    }
    return m8;
}
