// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_71009527AC(void*, void*) __asm__("Fn_71009527AC");
u64 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Record708424_C1Ei(void*, u64) __asm__("_ZN12Record708424C1Ei");

struct ObjADCA88 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xE4];
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    u8 mPad114[0x14];
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x74];
    u8 mUnk1B0;  // 0x1B0
};

u64 Fn_7100ADCA88(ObjADCA88* self, u8* a1, u8* a2) __asm__("Fn_7100ADCA88");

// 0x7100ADCA88
u64 Fn_7100ADCA88(ObjADCA88* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u32>(a2, 0x10);
    u64 m13;
    if ((s32)v0 < (s32)0x1u) {
        m13 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 m11;
        if (v2 == 0) {
            m11 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0x90);
            u32 v5 = At<u32>(self, 0x140);
            if (v5 != v0) {
                Fn_Record708424_C1Ei((frame + 0x8), (u64)v0);
                u64 v6 = At<u64>(frame, 0x8);
                At<u64>(self, 0x140) = v6;
                Fn_71009527AC((u8*)self + 0x148, (frame + 0x10));
                u32 v7 = (u32)At<u8>(frame, 0x78);
                self->mUnk1B0 = (u8)v7;
                u64 v8 = At<u64>(frame, 0x68);
                Fn_Free(v8);
            }
            u64 r3 = Fn_7100985BE8((u8*)self + 0x140, v4);
            self->mUnk110 = (u32)r3;
            u64 m8;
            if ((((u32)r3 >> 31) & 1) != 0) {
                m8 = r3;
            } else {
                u64 v9 = At<u64>(a2, 0x18);
                u64 t1 = (u64)(v9 + ((u64)(u32)r3 << 5));
                u32 v10 = At<u32>((void*)t1, 0x10);
                u64 m2;
                if ((s32)v10 < (s32)0x1u) {
                    self->mUnk110 = 0xFFFFFFFF;
                    u64 r4 = Fn_71001CFE90();
                    u32 v11 = At<u32>((void*)r4, 0x10);
                    u64 v12 = At<u64>((void*)r4, 0x0);
                    u64 v13 = At<u64>((void*)r4, 0x8);
                    self->mUnk10C = 0xFFFFFFFF;
                    self->mUnk128 = v12;
                    self->mUnk130 = v13;
                    self->mUnk138 = v11;
                    m2 = r4;
                } else {
                    self->mUnk10C = 0x0;
                    u64 v14 = At<u64>(a2, 0x18);
                    u64 t2 = (u64)(v14 + ((u64)(u32)r3 << 5));
                    u64 v15 = At<u64>((void*)t2, 0x18);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v15, 0x8);
                    u32 v18 = At<u32>((void*)v15, 0x10);
                    self->mUnk138 = v18;
                    self->mUnk128 = v16;
                    self->mUnk130 = v17;
                    m2 = r3;
                }
                m8 = m2;
            }
            m11 = m8;
        }
        m13 = m11;
    }
    return m13;
}
