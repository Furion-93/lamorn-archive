// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
void MoveEntry(void*, u64) __asm__("Fn_7100241C80");
void Fn_7100241E54(void*, u64, u64, void*, u64) __asm__("Fn_7100241E54");

struct Obj241B50 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x1C];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x1C];
    u32 mUnk5C;  // 0x5C
};

struct Arg1_241B50 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u64 Fn_7100241B50(Obj241B50* self, Arg1_241B50* a1, u64 a2) __asm__("Fn_7100241B50");

// 0x7100241B50
u64 Fn_7100241B50(Obj241B50* self, Arg1_241B50* a1, u64 a2) {
    alignas(16) u8 frame[0x110];
    u32 v0 = a1->mUnk08;
    u32 m7;
    u64 m5;
    if (v0 == 1) {
        MoveEntry(frame, a2);
        u64 v1 = (u64)(s32)self->mUnk3C;
        Fn_7100241E54((u8*)self + 0x20, v1, 1, frame, 0);
        u64 r2 = DestroyEventCF(frame + 0x38);
        m7 = 0;
        m5 = r2;
    } else {
        u32 m1;
        u32 m2;
        if (v0 == 3) {
            m1 = 1;
            m2 = 0;
        } else {
            u32 m0;
            if (v0 != 2) {
                m0 = 0;
            } else {
                m0 = 1;
            }
            m1 = 0;
            m2 = m0;
        }
        MoveEntry(frame, a2);
        u64 v2 = (u64)(s32)self->mUnk1C;
        Fn_7100241E54(self, v2, 1, frame, 0);
        u64 r5 = DestroyEventCF(frame + 0x38);
        u64 m3;
        if (((m1 >> 0) & 1) != 0) {
            m3 = r5;
        } else {
            MoveEntry(frame, a2);
            u64 v3 = (u64)(s32)self->mUnk3C;
            Fn_7100241E54((u8*)self + 0x20, v3, 1, frame, 0);
            u64 r8 = DestroyEventCF(frame + 0x38);
            m3 = r8;
        }
        m7 = m2;
        m5 = m3;
    }
    u64 m8;
    if (((m7 >> 0) & 1) != 0) {
        m8 = m5;
    } else {
        MoveEntry(frame, a2);
        u64 v4 = (u64)(s32)self->mUnk5C;
        Fn_7100241E54((u8*)self + 0x40, v4, 1, frame, 0);
        u64 r11 = DestroyEventCF(frame + 0x38);
        m8 = r11;
    }
    return m8;
}
