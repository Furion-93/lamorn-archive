// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
u64 Fn_710003DD2C(u64, void*, u64) __asm__("Fn_710003DD2C");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");

struct Obj687060 {
    u8 mPad0[0x188];
    u64 mUnk188;  // 0x188
};

u64 Init687060(Obj687060* self, u8* a1);

// 0x7100687060
u64 Init687060(Obj687060* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk188;
    u64 m63;
    if (v0 == 0) {
        m63 = (u64)(u64)self;  // warm 1
    } else {
        u32 v1 = At<u32>((void*)v0, 0x6B0);
        u64 m28;
        if ((u32)(v1 + 0x1u) == 0) {
            m28 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m22;
            if (v2 == 0) {
                m22 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m16;
                if (v3 != v1) {
                    m16 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m10;
                    if (t3 != 0x2u) {
                        m10 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m4;
                        if ((u32)r0 != 0x4FE57689u) {
                            m4 = r0;
                        } else {
                            u64 r1 = Fn_710003DD2C(v2, a1, 0x4);
                            m4 = r1;
                        }
                        m10 = m4;
                    }
                    m16 = m10;
                }
                m22 = m16;
            }
            m28 = m22;
        }
        u64 v7 = self->mUnk188;
        u64 m56;
        if (v7 == 0) {
            m56 = m28;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r2 = ((u64 (*)(u64))v9)(v7);
            void* m31;
            if ((u32)r2 == 0x749749F1u) {
                m31 = (u8*)v7 + 0x18;  // cold
            } else {
                u64 v10 = At<u64>((void*)v7, 0x20);
                void* m30;
                if (v10 != 0) {
                    m30 = (u8*)v10 + 0x18;  // warm 1
                } else {
                    m30 = G_71013CE3C0;
                }
                m31 = m30;
            }
            u32 v11 = At<u32>((void*)m31, 0x0);
            u32 v12 = At<u32>(G_71019C7180, 0);
            u64 v13 = At<u64>(G_7101822E08, 0);
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>(loc8, 0x3C) = 0x0;
            u32 v14 = At<u32>(G_71019C7168, 0);
            At<u32>(loc8, 0x0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x4) = v11;
            At<u32>(loc8, 0x8) = 0xFFFFFFFF;
            At<u32>(loc8, 0x40) = v12;
            At<u32>(loc8, 0x44) = v14;
            At<u64>(loc8, 0x48) = 0x0;
            At<u64>(loc8, 0x50) = v13;
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m37;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m37 = t13;
            if ((s32)m37 <= (s32)0x0u) {
                u64 v15 = At<u64>((void*)v13, 0x0);  // warm 1
                u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
                ((void (*)(u64))v16)(v13);  // warm 1
            }
            u64 r4 = Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
            u64 v17 = At<u64>(loc8, 0x50);
            u32 m45;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m45 = t17;
            u64 m50;
            if ((s32)m45 <= (s32)0x0u) {
                u64 v18 = At<u64>(loc8, 0x50);  // warm 1
                u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
                u64 r5 = ((u64 (*)(u64))v20)(v18);  // warm 1
                m50 = r5;  // warm 1
            } else {
                m50 = r4;
            }
            self->mUnk188 = 0x0;
            m56 = m50;
        }
        m63 = m56;
    }
    return m63;
}
