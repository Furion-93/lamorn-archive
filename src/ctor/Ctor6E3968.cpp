// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj6E3968 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void* Fn_71006E3968(Obj6E3968* self, u64 a1, u64 a2) __asm__("Fn_71006E3968");

// 0x71006E3968
void* Fn_71006E3968(Obj6E3968* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk28;
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)a2 - v0;
    u64 t2 = (s64)((u64)a1 - v0) >> 2;
    u64 t3 = (s64)t1 >> 2;
    self->mUnk00 = v1 + ((u32)t2 - (u32)t3);
    if (self->mUnk04 != 0) {
        u64 v3 = self->mUnk20;
        u64 m14;
        if ((u8*)t2 == (u8*)t3) {
            m14 = v3;
        } else {
            u8* v4 = (u8*)((u64)(s32)self->mUnk18);
            u64 m7;
            u64 m8;
            if ((u8*)t3 == v4) {
                m7 = t2;
                m8 = v3;
            } else {
                u64 m0;
                u64 l0 = t3 << 2;
                u64 l1 = t2;
                for (;;) {
                    u64 t7 = (u64)((u8*)v3) + l0;
                    u32 v5 = At<u32>(t7, 0);
                    u8* t8 = (u8*)((u64)(v3 + (u64)((u8*)l0 + 0x4)));
                    u64 t9 = (u64)&((f32*)(v3))[l1];
                    At<u32>(t9, 0) = v5;
                    u64 v6 = self->mUnk20;
                    u64 v7 = (u64)(s32)self->mUnk18;
                    if (t8 != ((u8*)(v6 + (v7 << 2)))) {
                        l0 = (u64)l0 + 0x4;
                        l1 = (u64)l1 + 0x1;
                        continue;
                    }
                    m0 = v6;
                    break;
                }
                m7 = (u64)l1 + 0x1;
                m8 = m0;
            }
            self->mUnk18 = (u32)m7;
            m14 = m8;
        }
        self->mUnk28 = m14;
        return self;
    }
    if (!((u8*)t2 == (u8*)t3)) {
        u8* v8 = (u8*)((u64)(s32)self->mUnk08);
        u64 m18;
        if ((u8*)t3 != v8) {
            u64 t11 = (u64)((u64)((u8*)self + 0xC) + (t3 << 2));
            u64 l2 = t11;
            u64 l3 = t2;
            for (;;) {
                u32 v9 = At<u32>(l2, 0);
                u64 t12 = (u64)((u8*)self + 0xC) + (l3 << 2);
                At<u32>(t12, 0) = v9;
                u64 v10 = (u64)(s32)self->mUnk08;
                u8* t13 = (u8*)((u64)((u64)((u8*)self + 0xC) + (v10 << 2)));
                if ((u8*)((u8*)l2 + 0x4) == t13) {
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = (u64)l3 + 0x1;
            }
            m18 = (u64)l3 + 0x1;
        } else {
            m18 = t2;
        }
        self->mUnk08 = (u32)m18;
    }
    return self;
}
