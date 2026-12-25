// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));

struct ObjEC96F0 {
    u8 mPad0[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u32 InitEC96F0(ObjEC96F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EC96F0
u32 InitEC96F0(ObjEC96F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = (u64)(s32)self->mUnkA8;
    u64 m59;
    if ((u32)v0 == 0) {
        m59 = 0x0;  // cold
    } else {
        u64 v1 = self->mUnkB0;
        u64 v2 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v1 + (v0 << 2));
        u64 m52;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = 0x0;
        u64 l12 = v1;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l12, 0x0);
            u64 m41;
            u64 m42;
            u64 m44;
            if ((u32)(v3 + 0x1u) == 0) {
                m41 = l8;
                m42 = l9;
                m44 = l11;
            } else {
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v4 = At<u64>((void*)t3, 0x0);
                u64 m33;
                u64 m34;
                u64 m36;
                if (v4 == 0) {
                    m33 = l8;
                    m34 = l9;
                    m36 = l11;
                } else {
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m25;
                    u64 m26;
                    u64 m28;
                    if (v5 != v3) {
                        m25 = l8;
                        m26 = l9;
                        m28 = l11;
                    } else {
                        u32 v6 = At<u32>(a2, 0x18);
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u32>(frame, 0x8) = v6;
                        At<u32>(frame, 0xC) = v3;
                        At<u32>(frame, 0x10) = v6;
                        At<u8>(frame, 0x44) = 0x0;
                        At<u64>(frame, 0x58) = v2;
                        At<u64>(frame, 0x48) = 0x41434D50;
                        At<u64>(frame, 0x50) = 0x0;
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m5;
                        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m5 = t13;
                        if ((s32)m5 <= (s32)0x0u) {
                            u64 v7 = At<u64>((void*)v2, 0x0);  // cold
                            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                            ((void (*)(u64))v8)(v2);  // cold
                        }
                        u64 v9 = At<u64>((void*)v4, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x30);
                        ((void (*)(u64, void*, void*))v10)(v4, a1, (frame + 0x8));
                        u64 v11 = At<u64>((void*)v4, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x50);
                        Pair2 p2 = ((Pair2 (*)(u64, void*, void*))v12)(v4, a1, a2);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 m12;
                        if ((u32)r2 != 0) {
                            m12 = 0x2;  // cold
                        } else {
                            m12 = l11;
                        }
                        u64 v13 = At<u64>(frame, 0x58);
                        u32 m14;
                        u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m14 = t17;
                        u64 m19;
                        u64 m20;
                        if ((s32)m14 <= (s32)0x0u) {
                            u64 v14 = At<u64>(frame, 0x58);  // cold
                            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                            Pair2 p3 = ((Pair2 (*)(u64))v16)(v14);  // cold
                            u64 r3 = p3.x;  // cold
                            u64 y3 = p3.y;  // cold
                            m19 = r3;  // cold
                            m20 = y3;  // cold
                        } else {
                            m19 = r2;
                            m20 = y2;
                        }
                        m25 = m19;
                        m26 = m20;
                        m28 = m12;
                    }
                    m33 = m25;
                    m34 = m26;
                    m36 = m28;
                }
                m41 = m33;
                m42 = m34;
                m44 = m36;
            }
            if ((u8*)((u64)l12 + 0x4) != (u8*)t0) {
                u64 nl8 = m41;
                u64 nl9 = m42;
                u64 nl11 = m44;
                u64 nl12 = (u64)((u64)l12 + 0x4);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m52 = m44;
                break;
            }
        }
        m59 = m52;
    }
    return (u32)m59;
}
