// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn_710021043C(void*, u64) __asm__("Fn_710021043C");
u64 Fn_71002C7F78(void*, u64, u32) __asm__("Fn_71002C7F78");

struct ObjCC91E4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x228];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1C];
    u16 mUnk2D8;  // 0x2D8
};

u64 GetCC91E4(ObjCC91E4* self, u64 a1);

// 0x7100CC91E4
u64 GetCC91E4(ObjCC91E4* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u64 v3 = self->mUnk30;
        u32 v4 = (u32)At<u8>((void*)v3, 0x7D);
        u64 v5 = At<u64>((void*)v2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        ((void (*)(u64, void*, u32))v6)(v2, (u8*)self + 0x40, (u64)v4);
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x90);
    u64 r2 = Fn_71001C2404((u8*)v8 + 0xEC0, (u8*)self + 0x80);
    u64 v9 = self->mUnk88;
    if (v9 == 0) {
        return r2;
    } else {
        f32 v10 = self->mUnk2B8;
        u64 r3 = Fn_710021043C(self, a1);
        u32 v11 = (u32)self->mUnk2D8;
        u32 m8;
        if (((v11 >> 9) & 1) != 0) {
            u32 m7;  // cold
            if (((v11 >> 4) & 1) != 0) {  // cold
                m7 = 0x0;  // cold
            } else {
                u32 v12 = (u32)self->mUnk1C;  // cold
                u32 t0 = (u32)(v12 & 0xF8u);  // cold
                u32 m6;  // cold
                if (t0 != 0xD8u) {  // cold
                    m6 = 0x0;  // cold
                } else {
                    u32 t1 = (u32)((v11 >> 5) & 0x1);  // cold
                    m6 = t1;  // cold
                }
                m7 = m6;  // cold
            }
            m8 = m7;  // cold
        } else {
            m8 = 0x0;
        }
        u32 m9;
        if (v10 > 0.0f) {
            m9 = 0x1;  // cold
        } else {
            u32 t2 = (u32)((u32)r3 | m8);
            m9 = t2;
        }
        u64 v13 = self->mUnk88;
        u32 m12;
        u64 m10;
        if (v13 == 0) {
            m12 = v11;
            m10 = v13;
        } else {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u32 t3 = (u32)(m9 & 0x1u);
            u64 v15 = At<u64>((void*)v14, 0x10);
            u64 r4 = ((u64 (*)(u64, void*, u32))v15)(v13, (u8*)self + 0x80, (u64)t3);
            u32 v16 = (u32)self->mUnk2D8;
            m12 = v16;
            m10 = r4;
        }
        u32 t4 = (u32)(((u32)(m12 & 0x400u) == 0) ? 1 : 0);
        u32 t5 = (u32)((u32)r3 | t4);
        if (((t5 >> 0) & 1) == 0) {
            return Fn_71002C7F78(self, a1, 0x0);  // warm 1
        } else {
            return m10;
        }
    }
}
