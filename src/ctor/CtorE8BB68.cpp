// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));

struct ObjE8BB68 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

u64 InitE8BB68(ObjE8BB68* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E8BB68
u64 InitE8BB68(ObjE8BB68* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk38;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    u64 m34;
    if (v2 == 0) {
        m34 = (u64)(u64)self;
    } else {
        u64 v3 = At<u64>(G_7101822E08, 0);
        u64 m27;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = v2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v4 = At<u64>((void*)l11, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            u64 r0 = ((u64 (*)(u64))v5)(l11);
            u64 m0;
            if ((u32)r0 == 0x749749F1u) {
                m0 = (u64)((u64)l11 + 0x18);  // cold
            } else {
                u64 v6 = At<u64>((void*)l11, 0x20);
                u64 t0 = (u64)((v6 == 0x0ull) ? (u64)(u64)(G_71013CE3B0 + 0x10) : (u64)((u64)v6 + 0x18));
                m0 = t0;
            }
            u32 v7 = At<u32>((void*)m0, 0x0);
            u32 v8 = At<u32>(G_71019C7180, 0);
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v9 = At<u32>(G_71019C7168, 0);
            At<u32>(loc8, 0x0) = 0xFFFFFFFF;
            At<u32>(loc8, 0x4) = v7;
            At<u32>(loc8, 0x8) = 0xFFFFFFFF;
            At<u8>(loc8, 0x3C) = 0x0;
            At<u32>(loc8, 0x40) = v8;
            At<u32>(loc8, 0x44) = v9;
            At<u64>(loc8, 0x48) = 0x0;
            At<u64>(loc8, 0x50) = v3;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m6;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m6 = t10;
            if ((s32)m6 <= (s32)0x0u) {
                u64 v10 = At<u64>((void*)v3, 0x0);  // warm 1
                u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
                ((void (*)(u64))v11)(v3);  // warm 1
            }
            u64 v12 = At<u64>(a2, 0x3FF0);
            u64 v13 = At<u64>(a2, 0x4000);
            u64 t13 = (u64)(v12 + (u64)((s64)v13 >> 1));
            u64 v14 = At<u64>(a2, 0x3FF8);
            u64 m13;
            if ((((u32)v13 >> 0) & 1) == 0) {
                m13 = v14;
            } else {
                u64 v15 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v15) + v14;
                u64 v16 = At<u64>((void*)t14, 0x0);
                m13 = v16;
            }
            Pair2 p2 = ((Pair2 (*)(u64, void*))m13)(t13, (loc8 + 0x0));
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            u64 v17 = At<u64>(loc8, 0x50);
            u32 m16;
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m16 = t16;
            u64 m21;
            u64 m22;
            if ((s32)m16 <= (s32)0x0u) {
                u64 v18 = At<u64>(loc8, 0x50);  // warm 1
                u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
                u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
                Pair2 p3 = ((Pair2 (*)(u64))v20)(v18);  // warm 1
                u64 r3 = p3.x;  // warm 1
                u64 y3 = p3.y;  // warm 1
                m21 = r3;  // warm 1
                m22 = y3;  // warm 1
            } else {
                m21 = r2;
                m22 = y2;
            }
            u64 v21 = At<u64>((void*)l11, 0x130);
            if (v21 != 0) {
                u64 nl8 = m21;
                u64 nl9 = m22;
                u64 nl11 = v21;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m27 = m21;
                break;
            }
        }
        m34 = m27;
    }
    return m34;
}
