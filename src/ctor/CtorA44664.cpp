// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823820[] __asm__("g_7101823820") __attribute__((aligned(8)));
u64 Fn_7100A44768(void*, void*) __asm__("Fn_7100A44768");

struct ObjA44664 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u64 InitA44664(ObjA44664* self, u8* a1);

// 0x7100A44664
u64 InitA44664(ObjA44664* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 m44;
    if ((v0 != 0x0ull) ? v1 == 0x0ull : 1) {
        u64 r0 = Fn_7100A44768(a1, (u8*)self + 0x8);  // cold
        u64 m22;  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            m22 = r0;  // cold
        } else {
            u64 r1 = Fn_7100A44768(a1, (u8*)self + 0x10);  // cold
            u64 m18;  // cold
            if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                u64 v2 = At<u64>(a1, 0x978);  // cold
                u64 v3 = At<u64>(G_7101823820, 0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                ((void (*)(void*, u64))v4)((u8*)v2 + 0x28, 0xE);  // cold
                u64 v5 = At<u64>(a1, 0x978);  // cold
                u64 v6 = At<u64>((void*)v3, 0x0);  // cold
                u64 r3 = ((u64 (*)(void*, u64))v6)((u8*)v5 + 0x28, 0xD);  // cold
                u64 v7 = self->mUnk18;  // cold
                u64 v8 = At<u64>(a1, 0x978);  // cold
                u64 m14;  // cold
                if (v7 != v8) {  // cold
                    u64 v9 = self->mUnk20;  // cold
                    u32 m1;  // cold
                    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m1 = t1;  // cold
                    u64 m6;  // cold
                    if ((s32)m1 <= (s32)0x0u) {  // cold
                        u64 v10 = self->mUnk20;  // cold
                        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                        u64 r4 = ((u64 (*)(u64))v12)(v10);  // cold
                        m6 = r4;  // cold
                    } else {
                        m6 = r3;  // cold
                    }
                    u64 v13 = At<u64>(a1, 0x978);  // cold
                    self->mUnk18 = v13;  // cold
                    u64 v14 = At<u64>(a1, 0x980);  // cold
                    self->mUnk20 = v14;  // cold
                    __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m14 = m6;  // cold
                } else {
                    m14 = r3;  // cold
                }
                self->mUnk28 = 0x0;  // cold
                m18 = m14;  // cold
            } else {
                m18 = r1;  // cold
            }
            m22 = m18;  // cold
        }
        m44 = m22;  // cold
    } else {
        u64 v15 = At<u64>(a1, 0x978);
        u64 v16 = At<u64>(G_7101823820, 0);
        u64 v17 = At<u64>((void*)v16, 0x0);
        ((void (*)(void*, u64))v17)((u8*)v15 + 0x28, 0xE);
        u64 v18 = At<u64>(a1, 0x978);
        u64 v19 = At<u64>((void*)v16, 0x0);
        u64 r6 = ((u64 (*)(void*, u64))v19)((u8*)v18 + 0x28, 0xD);
        u64 v20 = self->mUnk18;
        u64 v21 = At<u64>(a1, 0x978);
        u64 m40;
        if (v20 != v21) {
            u64 v22 = self->mUnk20;  // cold
            u32 m27;  // cold
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m27 = t9;  // cold
            u64 m32;  // cold
            if ((s32)m27 <= (s32)0x0u) {  // cold
                u64 v23 = self->mUnk20;  // cold
                u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                u64 r7 = ((u64 (*)(u64))v25)(v23);  // cold
                m32 = r7;  // cold
            } else {
                m32 = r6;  // cold
            }
            u64 v26 = At<u64>(a1, 0x978);  // warm 1
            self->mUnk18 = v26;  // warm 1
            u64 v27 = At<u64>(a1, 0x980);  // warm 1
            self->mUnk20 = v27;  // warm 1
            __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m40 = m32;  // warm 1
        } else {
            m40 = r6;
        }
        self->mUnk28 = 0x0;
        m44 = m40;
    }
    return m44;
}
