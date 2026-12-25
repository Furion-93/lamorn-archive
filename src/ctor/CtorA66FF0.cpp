// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjA66FF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xFC];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
};

u32 Fn_7100A66FF0(ObjA66FF0* self, u64 a1) __asm__("Fn_7100A66FF0");

// 0x7100A66FF0
u32 Fn_7100A66FF0(ObjA66FF0* self, u64 a1) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = self->mUnk1E0;
    u32 m50;
    u64 m40;
    if (v0 != 0) {
        u32 t0 = (u32)(v0 - 0x1u);
        u64 v1 = self->mUnk390;
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x28u);
        u64 t2 = (u64)((u8*)v1) + t1;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u32 m27;
        u64 m19;
        if (v2 == 0) {
            m27 = 0x1;
            m19 = 0x0;
        } else {
            u32 v3 = self->mUnkE0;
            u64 t3 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;
            u64 v4 = At<u64>((void*)t5, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            ((void (*)(u64))v6)(v4);
            u64 r1 = Fn_FindLinkedKind5ADAFC(v4, a1);
            u32 m0;
            if (r1 != 0) {
                At<u8>(loc8, 0x88) = 0x0;
                At<void*>(loc8, 0x48) = G_71017BF900;
                At<u64>(loc8, 0x50) = r1;
                m0 = 0x1;
            } else {
                m0 = 0x0;
            }
            u64 v7 = self->mUnk20;
            At<u8>(loc8, 0x90) = (u8)m0;
            At<u8>(loc8, 0x40) = 0x0;
            At<void*>(loc8, 0x0) = G_71017F3AB0;
            At<u64>(loc8, 0x8) = v7;
            u64 v8 = At<u64>((void*)v2, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x38);
            u64 r2 = ((u64 (*)(u64, u64, void*, void*))v9)(v2, a1, (loc8 + 0x0), (loc8 + 0x48));
            u32 v10 = (u32)At<u8>(loc8, 0x90);
            if (!(v10 == 0)) {
                u64 v11 = At<u64>(loc8, 0x48);
                u64 v12 = At<u64>((void*)v11, 0x0);
                ((void (*)(void*))v12)((loc8 + 0x48));
            }
            m27 = 0x0;
            m19 = (u64)(u32)r2;
        }
        m50 = m27;
        m40 = m19;
    } else {
        m50 = 0x1;
        m40 = 0x0;
    }
    u32 t6 = (u32)(m50 | (u32)m40);
    u32 t7 = (u32)(t6 & 0x1u);
    return t7;
}
