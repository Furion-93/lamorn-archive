// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_SetEntryFlags995A44(void*, u64, void*, void*) __asm__("_Z19SetEntryFlags995A44P15FlagOwner995A44iPKjS2_");

struct ObjCE1914 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1000];
    u32 mUnk1038;  // 0x1038
    u8 mPad103C[0x40];
    f32 mUnk107C;  // 0x107C
    u8 mPad1080[0x24];
    f32 mUnk10A4;  // 0x10A4
    f32 mUnk10A8;  // 0x10A8
};

void InitCE1914(ObjCE1914* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100CE1914
void InitCE1914(ObjCE1914* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = At<u32>(a3, 0x4);
    u64 m14;
    f32 m10;
    if (v0 > 0x4u) {
        m14 = (u64)(u64)self;
        m10 = f0;
    } else {
        u64 m6;
        f32 m2;
        switch (v0) {
        case 0:
        case 2:
            {
                f32 v1 = At<f32>(a3, 0x8);
                void* m0;
                if (!(v1 >= 0.0f)) {
                    m0 = self;
                } else {
                    if (v0 != 0) {
                        self->mUnk10A4 = v1;
                    } else {
                        self->mUnk10A8 = v1;
                    }
                    m0 = self;
                }
                m6 = (u64)(u64)m0;
                m2 = v1;
            }
            break;
        case 4:
            {
                f32 v2 = At<f32>(a3, 0x8);
                f32 v3 = G_71013BEEAC;
                u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
                f32 t1 = __builtin_fabsf(v2);
                u32 t2 = (u32)((!(t1 < v3)) ? 1 : 0);
                u32 t3 = (u32)(t2 << 1);
                At<u32>(loc8, 0x0) = t3;
                At<u32>(locC, 0x0) = 0x2;
                u64 r0 = Fn_SetEntryFlags995A44(self, t0, (locC + 0x0), (loc8 + 0x0));
                f32 v4 = G_71013BEF24;
                f32 t4 = v2 * v4;
                self->mUnk107C = t4;
                m6 = r0;
                m2 = t4;
            }
            break;
        case 1:
            {
                u64 v5 = self->mUnk30;
                f32 v6 = At<f32>((void*)v5, 0x41C);
                self->mUnk10A8 = v6;
                m6 = (u64)(u64)self;
                m2 = v6;
            }
            break;
        case 3:
            {
                u32 v7 = self->mUnk1038;
                u64 v8 = self->mUnk30;
                u64 t5 = (u64)(((u32)(v7 & 0x1u) == 0) ? 0x418ull : 0x414ull);
                u64 t6 = (u64)((u8*)v8) + t5;
                f32 v9 = At<f32>((void*)t6, 0x0);
                self->mUnk10A4 = v9;
                m6 = (u64)(u64)self;
                m2 = v9;
            }
            break;
        }
        m14 = m6;
        m10 = m2;
    }

}
